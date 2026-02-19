# ESP32 ILI9341 Display Test

The program performs a color cycle (Red, Green, Blue) and then displays some textual information on the screen, including the pin configuration used.

## Features
- ILI9341 display initialization.
- Color fill cycle for pixel testing.
- Text and resolution display.
- Configuration via PlatformIO.

## Hardware Requirements
- **Microcontroller:** ESP32 (e.g., ESP32 DevKit V1).
- **Display:** TFT LCD ILI9341 (240x320) with SPI interface.

## Pin Connections (Wiring)

The pins are configured via hardware SPI as follows:

| TFT Pin | ESP32 GPIO | Description |
| :--- | :--- | :--- |
| **VCC** | 3.3V | Power Supply |
| **GND** | GND | Ground |
| **CS** | 5 | Chip Select |
| **RESET** | 4 | Reset |
| **DC/RS** | 27 | Data/Command |
| **SDI (MOSI)**| 23 | Master Out Slave In |
| **SCK** | 18 | Clock |
| **LED** | 3.3V | Backlight (Always on) |
| **SDO (MISO)**| 19 | Not strictly required for this test |

## Installation and Compilation

The project uses **PlatformIO**. To compile it:

1. Install [Visual Studio Code](https://code.visualstudio.com/).
2. Install the **PlatformIO IDE** extension.
3. Clone or download this repository.
4. Open the project folder in VS Code.
5. PlatformIO will automatically download the necessary libraries (`TFT_eSPI`).
6. Click on the arrow icon (Upload) in the bottom bar of VS Code to compile and upload the code to the ESP32.

## Guide to Uploading to GitHub

If you want to upload this project to your GitHub profile, follow these steps from the terminal in the project folder:

1. **Initialize the git repository:**
   ```bash
   git init
   ```

2. **Add the files:**
   ```bash
   git add .
   ```

3. **Make the first commit:**
   ```bash
   git commit -m "Initial commit: ESP32 ILI9341 Test Project"
   ```

4. **Create a new repository on GitHub** (without initializing it with a README or license).

5. **Link the local repository to the remote one:**
   *(Replace the URL with your new repository's URL)*
   ```bash
   git remote add origin https://github.com/your-username/repo-name.git
   ```

6. **Rename the main branch (optional but recommended):**
   ```bash
   git branch -M main
   ```

7. **Upload the files:**
   ```bash
   git push -u origin main
   ```

## Software Configuration
The display configuration is managed in `platformio.ini` via `build_flags`, eliminating the need to manually modify the `User_Setup.h` file of the `TFT_eSPI` library.
