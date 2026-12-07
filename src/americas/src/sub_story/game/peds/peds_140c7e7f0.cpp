#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7e7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"

void class_1463cd830::sub_140c7e7f0(uint8_t a2)
{
    uint8_t v1;

    v1 = this->f0x494_8;
    if ((v1 & 1) != a2) {
        this->f0x494_8 = (v1 & 0xfe) | a2;
    }
    return;
}
