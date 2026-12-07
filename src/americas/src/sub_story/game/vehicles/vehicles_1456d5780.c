#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5780.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f8e70.h"

void sub_1456d5780(struct class_146673230 *a1)
{
    uint32_t v1;
    int8_t v2;

    v1 = a1->f0x788_32;
    if (v1 != 0) {
        sub_14199eac0(v1);
        v2 = a1->f0x78c_8;
        if (v2 != -1) {
            sub_1440f8e70((uint32_t)v2);
            sub_14199e930(a1->f0x78c_8);
            a1->f0x78c_8 = 255;
        }
    }
    return;
}
