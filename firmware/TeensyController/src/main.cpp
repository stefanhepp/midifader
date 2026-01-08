/**
 * @author Stefan Hepp (stefan@stefant.org)
 * 
 * Main program of the central MIDI controller.
 */

#include <Arduino.h>

#ifdef TEENSY_DEBUG
  #include "TeensyDebug.h"
#endif

void setup()
{
#ifdef TEENSY_DEBUG
    debug.begin(SerialUSB1);

    // stop on startup; if not, Teensy keeps running and you
    // have to set a breakpoint or use Ctrl-C.
    halt_cpu(); 
#endif

}

void loop() {

}

