import serial
import time

arduino = serial.Serial('COM3', 9600)
time.sleep(2)

while True:
    led = input("Enter LED Number (1-5): ")

    arduino.write(led.encode())

    print("LED", led, "ON")