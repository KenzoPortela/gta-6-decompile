#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6dba0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_141b68710.h"

void sub_145e6dba0(struct class_146673230 *a1)
{
    uint32_t v1;

    if ((a1->f0x178_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_141b68710(a1) != 0) {
        v1 = a1->f0x178_32;
        if (((uint8_t)v1 & 0x20) == 0) {
            a1->f0x178_32 = v1 | 0x20;
        }
        a1->f0x780_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
}
