#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130dd90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/peds/peds_14130ddd0.h"

void sub_14130dd90(struct class_1463fc300 *a1)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0xb74_8;
    if ((v1 & 2) != 0) {
        v2 = sub_141173190(a1);
        if ((uint8_t)v2 == 0) {
            ((void (*)(FD_ANYARGS))sub_14130ddd0)(a1->f0x10_64,   &v2);
        }
        v3 = a1->f0xb74_8 & 0xfd;
    } else {
        v3 = v1;
    }
    a1->f0xb74_8 = v3 & 0xfb;
    return;
}
