# 📍🗺️ GEOpath Finder
<img src="./Assets/GEOpath Finder Logo.png" height="auto" width="auto"><br>
<b>This is a device that can show you offline maps you feed into it using an SD card.</b>

# Purpose 

Offline maps access for naviagting in the middle of any remote area.
Whether you are on the mountain, in the middle of the ocean you just need to download a map and put it inside it and you will never loose navigation. 


# How to use it.

The device itself is very simple to use.<br> It has a touch display, a slide power on switch, a wake up button. 
You just need-
1. An SD card
2. A device that has internet access and SD card Slot.

# Build

![alt text](image.png)

It uses a ESP32-S3-WROOM-1 as its brain, NEO-M8N GPS module, ICM-20948 Compass module.
<br> It has a 5000 Mah Li-ion battery which is greater than what some phones have.
<br>It took me 23 days to design.
<img src="./Screenshot 2026-11-22 003233.png"/>
<img src="./Screenshot 2026-11-22 003256.png"/>
<img src="./Screenshot 2026-11-22 004606.png"/>

# BOM
Checkout <a href="./Production/BOM-PARTS.csv">BOM-PARTS.csv</b></a> for all the parts and <a href="./Production/BOM-TOOLS.csv">BOM-Tools.csv</b></a> for all the Tools.<br>
<a href="./Production/BOM.csv"><b>BOM.csv</b></a> contains the Grand Total of the project. 
<br>! Prices in <b>₹</b> $\color{#ff3419}{\textsf{\textbf{I}}}$  $\color{#ffffff}{\textsf{\textbf{N}}}$ $\color{#006622}{\textsf{\textbf{R}}}$ $\textbf{}$ and <b>\$</b> $\color{#3b82f6}{\textsf{\textbf{U}}}$ $\color{#ff2626}{\textsf{\textbf{S}}}$ $\color{#ffffff}{\textsf{\textbf{D}}}$ .
<!DOCTYPE html>


<table cellspacing="0" border>
	<colgroup width="209"></colgroup>
	<colgroup width="886"></colgroup>
	<colgroup width="155"></colgroup>
	<colgroup width="114"></colgroup>
	<colgroup width="851"></colgroup>
	<colgroup width="255"></colgroup>
	<colgroup width="80"></colgroup>
	<colgroup width="87"></colgroup>
	<colgroup width="130"></colgroup>
	<colgroup width="136"></colgroup>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;NAME&quot;}">NAME</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;DESCRIPTION&quot;}">DESCRIPTION</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;MANUFACTURER&quot;}">MANUFACTURER</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;SOURCE NAME&quot;}">SOURCE NAME</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;SOURCE URL&quot;}">SOURCE URL</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;SOURCE MINIMUM&quot;}">SOURCE MINIMUM</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;QUANTITY&quot;}">QUANTITY</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;PRICE\/UNIT&quot;}">PRICE/UNIT</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;PRICE IN RUPEES&quot;}">PRICE IN RUPEES</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;PRICE IN DOLLARS&quot;}">PRICE IN DOLLARS</td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;NEO-M8N-0&quot;}">NEO-M8N-0</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;GNSS \/ GPS Modules u-blox M8 GNSS module Flash TCXO, SAW, LNA LCC, 12x16 mm, 250 pcs\/reel&quot;}">GNSS / GPS Modules u-blox M8 GNSS module Flash TCXO, SAW, LNA LCC, 12x16 mm, 250 pcs/reel</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;u-blox&quot;}">u-blox</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Digikey&quot;}">Digikey</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.digikey.in\/en\/products\/detail\/u-blox\/NEO-M8N-0\/6150641&quot;}">https://www.digikey.in/en/products/detail/u-blox/NEO-M8N-0/6150641</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  3,180.72 &quot;}"> ₹  3,180.72 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  3,180.72 &quot;}"> ₹  3,180.72 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 34.05 &quot;}"> $ 34.05 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;TS02-66-130-BK-260-SCR-D&quot;}">TS02-66-130-BK-260-SCR-D</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Tactile Switches 6 x 6 mm, 13 mm Act Height, 260 gf, Black, Short Crimped, Through Hole, SPST,&quot;}">Tactile Switches 6 x 6 mm, 13 mm Act Height, 260 gf, Black, Short Crimped, Through Hole, SPST,</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Same Sky&quot;}">Same Sky</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mouser&quot;}">Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.mouser.in\/en\/ProductDetail\/Same-Sky\/TS02-66-130-BK-260-SCR-D?qs=A6eO%252BMLsxmSeCGbVHr%252BH%2Fg%3D%3D&quot;}">https://www.mouser.in/en/ProductDetail/Same-Sky/TS02-66-130-BK-260-SCR-D?qs=A6eO%252BMLsxmSeCGbVHr%252BH%2Fg%3D%3D</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="4" sdnum="1033;">4</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  12.42 &quot;}"> ₹  12.42 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  49.68 &quot;}"> ₹  49.68 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 0.53 &quot;}"> $ 0.53 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;USB4085-GF-A&quot;}">USB4085-GF-A</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;USB Connectors USB Type C, 2.0,  Rec, TH , G\/F, RA , Top Mnt, T &amp; R&quot;}">USB Connectors USB Type C, 2.0,  Rec, TH , G/F, RA , Top Mnt, T &amp; R</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;GCT&quot;}">GCT</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mouser&quot;}">Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.mouser.in\/en\/ProductDetail\/GCT\/USB4085-GF-A?qs=KUoIvG%2F9Ilba1bQOahfWjw%3D%3D&quot;}">https://www.mouser.in/en/ProductDetail/GCT/USB4085-GF-A?qs=KUoIvG%2F9Ilba1bQOahfWjw%3D%3D</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="2" sdnum="1033;">2</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  86.94 &quot;}"> ₹  86.94 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  173.88 &quot;}"> ₹  173.88 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 1.86 &quot;}"> $ 1.86 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;DM3AT-SF-PEJM5(41)&quot;}">DM3AT-SF-PEJM5(41)</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Memory Card Connectors SD R\/A PUSH-PUSH SMD CONN MICRO&quot;}">Memory Card Connectors SD R/A PUSH-PUSH SMD CONN MICRO</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Hirose Electric&quot;}">Hirose Electric</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mouser&quot;}">Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.mouser.in\/en\/ProductDetail\/Hirose-Electric\/DM3AT-SF-PEJM541?qs=iyLo5FA4poAlFf1J7h9Amg%3D%3D&quot;}">https://www.mouser.in/en/ProductDetail/Hirose-Electric/DM3AT-SF-PEJM541?qs=iyLo5FA4poAlFf1J7h9Amg%3D%3D</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  404.13 &quot;}"> ₹  404.13 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  404.13 &quot;}"> ₹  404.13 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 4.33 &quot;}"> $ 4.33 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;OS102011MA1QN1&quot;}">OS102011MA1QN1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Slide Switches SPDT On-On&quot;}">Slide Switches SPDT On-On</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;C&amp;K Switches&quot;}">C&amp;K Switches</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mouser&quot;}">Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.mouser.in\/en\/ProductDetail\/CK-Switches\/OS102011MA1QN1?qs=WtljUlYws5R6MUgHcLkz4w%3D%3D&quot;}">https://www.mouser.in/en/ProductDetail/CK-Switches/OS102011MA1QN1?qs=WtljUlYws5R6MUgHcLkz4w%3D%3D</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="2" sdnum="1033;">2</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  68.79 &quot;}"> ₹  68.79 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  137.58 &quot;}"> ₹  137.58 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 1.47 &quot;}"> $ 1.47 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;CON-SMA-EDGE-S&quot;}">CON-SMA-EDGE-S</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;RF Connectors \/ Coaxial Connectors SMA Female PCB Edge Mount&quot;}">RF Connectors / Coaxial Connectors SMA Female PCB Edge Mount</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;RF Solutions&quot;}">RF Solutions</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mouser&quot;}">Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.mouser.in\/en\/ProductDetail\/RF-Solutions\/CON-SMA-EDGE-S?qs=UkDUCjYnTB3a941HfsgOOA%3D%3D&quot;}">https://www.mouser.in/en/ProductDetail/RF-Solutions/CON-SMA-EDGE-S?qs=UkDUCjYnTB3a941HfsgOOA%3D%3D</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="2" sdnum="1033;">2</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  255.09 &quot;}"> ₹  255.09 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  510.18 &quot;}"> ₹  510.18 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 5.46 &quot;}"> $ 5.46 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;ER-TFT040-5 + 40 Pin ZIF&quot;}">ER-TFT040-5 + 40 Pin ZIF</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;4 inch TFT LCD Display 320x480 ILI9488 with OPTL Touch Panel Screen&quot;}">4 inch TFT LCD Display 320x480 ILI9488 with OPTL Touch Panel Screen</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Eastrising Technology&quot;}">Eastrising Technology</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;BuyDisplay&quot;}">BuyDisplay</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.buydisplay.com\/4-inch-tft-lcd-display-320x480-ili9488-with-optl-touch-panel-screen&quot;}">https://www.buydisplay.com/4-inch-tft-lcd-display-320x480-ili9488-with-optl-touch-panel-screen</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,510.92 &quot;}"> ₹  1,510.92 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,510.92 &quot;}"> ₹  1,510.92 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 16.17 &quot;}"> $ 16.17 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;ESP32-S3-WROOM-1-N16R8&quot;}">ESP32-S3-WROOM-1-N16R8</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Espressif ESP32-S3-WROOM-1-N16R8 Module&quot;}">Espressif ESP32-S3-WROOM-1-N16R8 Module</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Espressif&quot;}">Espressif</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/espressif-esp32-s3-wroom-1-n16r8-module\/&quot;}">https://robu.in/product/espressif-esp32-s3-wroom-1-n16r8-module/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  569.00 &quot;}"> ₹  569.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  569.00 &quot;}"> ₹  569.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 6.09 &quot;}"> $ 6.09 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;ICM-20948&quot;}">ICM-20948</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;TDK InvenSense ICM-20948 QFN-24 9-Axis Accelerometer Gyro Sensor ROHS&quot;}">TDK InvenSense ICM-20948 QFN-24 9-Axis Accelerometer Gyro Sensor ROHS</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;InvenSense&quot;}">InvenSense</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/icm-20948-tdk-invensense\/&quot;}">https://robu.in/product/icm-20948-tdk-invensense/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  2,286.00 &quot;}"> ₹  2,286.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  2,286.00 &quot;}"> ₹  2,286.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 24.46 &quot;}"> $ 24.46 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;455-S2B-EH-ND&quot;}">455-S2B-EH-ND</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;CONN HEADER R\/A 2POS 2.5MM&quot;}">CONN HEADER R/A 2POS 2.5MM</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;JST Sales America Inc.&quot;}">JST Sales America Inc.</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Digikey&quot;}">Digikey</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.digikey.in\/en\/products\/detail\/jst-sales-america-inc\/S2B-EH\/926533&quot;}">https://www.digikey.in/en/products/detail/jst-sales-america-inc/S2B-EH/926533</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="10" sdnum="1033;">10</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  8.97 &quot;}"> ₹  8.97 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  89.70 &quot;}"> ₹  89.70 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 0.96 &quot;}"> $ 0.96 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;XPT2046&quot;}">XPT2046</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;touch-screen controller XPT2046 2046 TSSOP16&quot;}">touch-screen controller XPT2046 2046 TSSOP16</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;XPT&quot;}">XPT</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;InkOcean&quot;}">InkOcean</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/inkocean.in\/products\/touch-screen-controller-xpt2046-2046-tssop16?variant=20118778413174&quot;}">https://inkocean.in/products/touch-screen-controller-xpt2046-2046-tssop16?variant=20118778413174</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Checkout price greater than 400rs or 42$&quot;}">Checkout price greater than 400rs or 42$</td>
		<td align="right" sdval="20" sdnum="1033;">20</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  22.00 &quot;}"> ₹  22.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  440.00 &quot;}"> ₹  440.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 4.71 &quot;}"> $ 4.71 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;EHR-2-JST&quot;}">EHR-2-JST</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;EHR-2-JST-Connector Housing 2 Position 2.5mm Pitch Single Row EH Series PA66 -25℃~+85℃&quot;}">EHR-2-JST-Connector Housing 2 Position 2.5mm Pitch Single Row EH Series PA66 -25℃~+85℃</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;JST Sales America Inc.&quot;}">JST Sales America Inc.</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/EHR-2-JST\/&quot;}">https://robu.in/product/EHR-2-JST/</td>
		<td align="right" sdval="10" sdnum="1033;">10</td>
		<td align="right" sdval="10" sdnum="1033;">10</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  4.21 &quot;}"> ₹  4.21 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  42.10 &quot;}"> ₹  42.10 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 0.45 &quot;}"> $ 0.45 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Battey &quot;}">Battey </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;3.7v 50000&quot;}">3.7v 50000</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;NaN&quot;}">NaN</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;ComponentsTree&quot;}">ComponentsTree</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/componentstree.com\/product\/3-7v-5000mah-li-po-rechargeable-battery-kp-955465-lithium-polymer-cell\/&quot;}">https://componentstree.com/product/3-7v-5000mah-li-po-rechargeable-battery-kp-955465-lithium-polymer-cell/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  349.00 &quot;}"> ₹  349.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  349.00 &quot;}"> ₹  349.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 3.74 &quot;}"> $ 3.74 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;SKRTLAE010&quot;}">SKRTLAE010</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Horizontal button&quot;}">Horizontal button</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Alps Alpine&quot;}">Alps Alpine</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mouser&quot;}">Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.mouser.in\/en\/ProductDetail\/Alps-Alpine\/SKRTLAE010?qs=4nKZKRgDHlm3FhoHNgWQ9A%3D%3D&quot;}">https://www.mouser.in/en/ProductDetail/Alps-Alpine/SKRTLAE010?qs=4nKZKRgDHlm3FhoHNgWQ9A%3D%3D</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="10" sdnum="1033;">10</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  27.80 &quot;}"> ₹  27.80 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  278.00 &quot;}"> ₹  278.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 3.00 &quot;}"> $ 3.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Antenna&quot;}">Antenna</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;2.4GHz 3.2dBi RP-SMA male Omni Antenna for WiFi&quot;}">2.4GHz 3.2dBi RP-SMA male Omni Antenna for WiFi</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Lambdoid&quot;}">Lambdoid</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/2-4ghz-3-2dbi-rp-sma-omni-antenna-for-wifi\/&quot;}">https://robu.in/product/2-4ghz-3-2dbi-rp-sma-omni-antenna-for-wifi/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  261.00 &quot;}"> ₹  261.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  261.00 &quot;}"> ₹  261.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 2.82 &quot;}"> $ 2.82 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;PCBA 50%&quot;}">PCBA 50%</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;PCB Assembeled 50% &quot;}">PCB Assembeled 50% </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;JLCPCB&quot;}">JLCPCB</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;JLCPCB&quot;}">JLCPCB</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/jlcpcb\/&quot;}">https://jlcpcb/</td>
		<td align="right" sdval="5" sdnum="1033;">5</td>
		<td align="right" sdval="5" sdnum="1033;">5</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  3,317.96 &quot;}"> ₹  3,317.96 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  16,589.80 &quot;}"> ₹  16,589.80 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 179.77 &quot;}"> $ 179.77 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Body 3d printed&quot;}">Body 3d printed</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Body of the device&quot;}">Body of the device</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Print Legion&quot;}">Print Legion</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Print Legion&quot;}">Print Legion</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/app.slack.com\/client\/E09V59WQY1E\/C083P4FJM46?cdn_fallback=1&quot;}">https://app.slack.com/client/E09V59WQY1E/C083P4FJM46?cdn_fallback=1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  800.00 &quot;}"> ₹  800.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  800.00 &quot;}"> ₹  800.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 8.63 &quot;}"> $ 8.63 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;SD CARD&quot;}">SD CARD</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;SanDisk Ultra 64GB microSDXC UHS-I, 140MB\/s R, Memory Card, 10 Y Warranty, for Smartphones&quot;}">SanDisk Ultra 64GB microSDXC UHS-I, 140MB/s R, Memory Card, 10 Y Warranty, for Smartphones</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Sandisk&quot;}">Sandisk</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Amazon India&quot;}">Amazon India</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.amazon.in\/SanDisk-Ultra%C2%AE-microSDXCTM-Warranty-Smartphones\/dp\/B0BDRVFDKP&quot;}">https://www.amazon.in/SanDisk-Ultra%C2%AE-microSDXCTM-Warranty-Smartphones/dp/B0BDRVFDKP</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,595.00 &quot;}"> ₹  1,595.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,595.00 &quot;}"> ₹  1,595.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 17.21 &quot;}"> $ 17.21 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Soldering Station&quot;}">Soldering Station</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;YIHUA 926 upgrade version soldering iron temperature adjustable soldering station&quot;}">YIHUA 926 upgrade version soldering iron temperature adjustable soldering station</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;YIHUA&quot;}">YIHUA</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/yihua-926-upgrade-version-soldering-iron-station\/&quot;}">https://robu.in/product/yihua-926-upgrade-version-soldering-iron-station/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,510.00 &quot;}"> ₹  1,510.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,510.00 &quot;}"> ₹  1,510.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 16.30 &quot;}"> $ 16.30 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Heat Blower&quot;}">Heat Blower</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;YIHUA 8786D-I SE 2 in 1 ESD Hot Air 750W Digital Soldering and Desoldering Rework Station&quot;}">YIHUA 8786D-I SE 2 in 1 ESD Hot Air 750W Digital Soldering and Desoldering Rework Station</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;YIHUA&quot;}">YIHUA</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/yihua-8786d-i-se-2-in-1-esd-hot-air-750w-digital\/&quot;}">https://robu.in/product/yihua-8786d-i-se-2-in-1-esd-hot-air-750w-digital/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  3,799.00 &quot;}"> ₹  3,799.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  3,799.00 &quot;}"> ₹  3,799.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 41.00 &quot;}"> $ 41.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Tweezers&quot;}">Tweezers</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Anti-Static ESD 6pcs Multifunction Portable Tweezer Set&quot;}">Anti-Static ESD 6pcs Multifunction Portable Tweezer Set</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/anti-static-tweezers-6pcs-set-vetus-bga-esd\/&quot;}">https://robu.in/product/anti-static-tweezers-6pcs-set-vetus-bga-esd/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  200.00 &quot;}"> ₹  200.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  200.00 &quot;}"> ₹  200.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 2.20 &quot;}"> $ 2.20 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Flux&quot;}">Flux</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Noel FLUX soldering paste-10g-1Pc&quot;}">Noel FLUX soldering paste-10g-1Pc</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Noel&quot;}">Noel</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/noel-flux-soldering-paste-10g\/&quot;}">https://robu.in/product/noel-flux-soldering-paste-10g/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  50.00 &quot;}"> ₹  50.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  50.00 &quot;}"> ₹  50.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 1.00 &quot;}"> $ 1.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Solder paste&quot;}">Solder paste</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mechanic XG-50 Tin Solder Paste, Sn63\/Pb37 No-Clean Soldering Paste for SMD, BGA, PCB Rework, Mobile Repair &amp; Electronics Soldering, 35g&quot;}">Mechanic XG-50 Tin Solder Paste, Sn63/Pb37 No-Clean Soldering Paste for SMD, BGA, PCB Rework, Mobile Repair &amp; Electronics Soldering, 35g</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Mechanic&quot;}">Mechanic</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Amazon India&quot;}">Amazon India</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.amazon.in\/gp\/product\/B0H6BVGVZ8\/ref=ewc_pr_img_1?smid=A3C7Z4RVM9A3G1&amp;psc=1&quot;}">https://www.amazon.in/gp/product/B0H6BVGVZ8/ref=ewc_pr_img_1?smid=A3C7Z4RVM9A3G1&amp;psc=1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  230.00 &quot;}"> ₹  230.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  230.00 &quot;}"> ₹  230.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 2.50 &quot;}"> $ 2.50 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Solder Wire&quot;}">Solder Wire</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Solder Wire 0.5mm 50g B Type 35% Tin Content for Electronics&quot;}">Solder Wire 0.5mm 50g B Type 35% Tin Content for Electronics</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Naina&quot;}">Naina</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/solder-wire-0-5mm-50g-b-type-35-tin-content\/&quot;}">https://robu.in/product/solder-wire-0-5mm-50g-b-type-35-tin-content/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  290.00 &quot;}"> ₹  290.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  290.00 &quot;}"> ₹  290.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 3.13 &quot;}"> $ 3.13 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Helping hands&quot;}">Helping hands</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Soldering Station Helping Hand with Magnifying Glass Third Hand Solder Tool&quot;}">Soldering Station Helping Hand with Magnifying Glass Third Hand Solder Tool</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;IQITOY&quot;}">IQITOY</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Amazon India&quot;}">Amazon India</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/www.amazon.in\/Helping-Hand-Soldering-Third-Holder\/dp\/B0D59KWLJH&quot;}">https://www.amazon.in/Helping-Hand-Soldering-Third-Holder/dp/B0D59KWLJH</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  5,660.00 &quot;}"> ₹  5,660.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  5,660.00 &quot;}"> ₹  5,660.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 61.07 &quot;}"> $ 61.07 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Desoldering Wick&quot;}">Desoldering Wick</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Noel Desoldering Wick&quot;}">Noel Desoldering Wick</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Noel&quot;}">Noel</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Robu&quot;}">Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;https:\/\/robu.in\/product\/noel-desoldering-wick\/&quot;}">https://robu.in/product/noel-desoldering-wick/</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="right" sdval="1" sdnum="1033;">1</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  34.00 &quot;}"> ₹  34.00 </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  34.00 &quot;}"> ₹  34.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 0.37 &quot;}"> $ 0.37 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Delivery Charge JLCPCB&quot;}">Delivery Charge JLCPCB</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  2,503.00 &quot;}"> ₹  2,503.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 27.00 &quot;}"> $ 27.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Delivery Charge Mouser&quot;}">Delivery Charge Mouser</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  1,200.00 &quot;}"> ₹  1,200.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 13.00 &quot;}"> $ 13.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Delivery Charge Digikey&quot;}">Delivery Charge Digikey</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  2,596.00 &quot;}"> ₹  2,596.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 28.00 &quot;}"> $ 28.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Delivery Charge Buy Display&quot;}">Delivery Charge Buy Display</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  2,596.00 &quot;}"> ₹  2,596.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 28.00 &quot;}"> $ 28.00 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Delivery Charge Robu&quot;}">Delivery Charge Robu</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  -   &quot;}"> ₹  -   </td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ -   &quot;}"> $ -   </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;Delivery Charge Component Tree&quot;}">Delivery Charge Component Tree</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  80.00 &quot;}"> ₹  80.00 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 0.90 &quot;}"> $ 0.90 </td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
	</tr>
	<tr>
		<td height="17" align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;GRAND TOTAL&quot;}">GRAND TOTAL</td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot;&quot;}"><br></td>
		<td align="left" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; ₹  50,014.69 &quot;}"> ₹  50,014.69 </td>
		<td align="left" sdnum="1033;0;@" data-sheets-value="{ &quot;1&quot;: 2, &quot;2&quot;: &quot; $ 540.18 &quot;}"> $ 540.18 </td>
	</tr>
</table>

# Assembly and Demo Product
 !!! Project Currently in Design Phase. Assembly and Demo coming soon. !!!
