# ergo_rick

![ergo_rick](imgur.com image replace me!)

_A short description of the keyboard/project_

- Keyboard Maintainer: [twichai](https://github.com/twichai)
- Hardware Supported: _The PCBs, controllers supported_
- Hardware Availability: _Links to where you can find this hardware_

Make example for this keyboard (after setting up your build environment):

    make ergo_rick:default

Flashing example for this keyboard:

    make ergo_rick:default:flash

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

- **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
- **Physical reset button**: Briefly press the button on the back of the PCB - some may have pads you must short instead
- **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available

[{w:1.25},"0,0","0,1","0,2","0,3","0,4","0,5",{x:4.5},"6,0","6,1","6,2","6,3","6,4",{w:1.25},"6,5"],
[{w:1.25},"1,0","1,1","1,2","1,3","1,4","1,5",{x:4.5},"7,0","7,1","7,2","7,3","7,4",{w:1.25},"7,5"],
[{w:1.25},"2,0","2,1","2,2","2,3","2,4","2,5",{x:4.5},"8,0","8,1","8,2","8,3","8,4",{w:1.25},"8,5"],
[{w:1.25},"3,0","3,1","3,2","3,3","3,4","3,5",{x:4.5},"9,0","9,1","9,2","9,3","9,4",{w:1.25},"9,5"],
[{x:1.25},"4,1","4,2","4,3",{x:8.5},"10,2","10,3","10,4"],
[{r:15,rx:7.5,y:5,x:-0.5},"5,0","5,3"],
[{x:-1.5,h:2},"4,5",{h:2},"4,0","5,2"],
[{y:-0.75,x:-2.5,h:1.25},"4,4"],
[{y:-0.25,x:0.5},"5,1"],
[{r:-15,rx:0,y:7.25,x:7},"11,3","11,5"],
[{x:7},"11,4",{h:2},"10,5",{h:2},"10,0"],
[{y:-0.75,x:10,h:1.25},"10,1"],
[{y:-0.25,x:7},"11,5"]
