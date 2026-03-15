# Wifi Password Generator - FH_ Converter

This project is a **C program** that converts a Wi-Fi name after `FH_` into a secure password automatically, adding the prefix `wlan` as in the example.  

It works with **all Idoom Fibre and Fibre Home models**, making it compatible with most routers from these providers.

---

## 📌 Features

- Converts any string after `FH_` into a password according to a predefined mapping.  
- Supports any length of input.  
- Can be used as a **C library** for reuse in other projects.  
- Can be compiled and run directly from the `src/` folder.  
- Compatible with **all Idoom Fibre and Fibre Home routers**.

---

## 🗂️ Project Structure

├─ src/
│ ├─ passwordFH.c # Main program
│ └─ lib.c # Conversion functions
├─ include/
│ └─ lib.h # Header file
└─ README.md


---

## ⚙️ Compilation and Running

### Quick method (Compile + Run directly)

```bash
gcc src/*.c - -o wifi_program && ./wifi_program
