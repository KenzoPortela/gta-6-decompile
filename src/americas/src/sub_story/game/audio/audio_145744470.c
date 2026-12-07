#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744470.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_1457444d0.h"

void sub_145744470(struct class_146330040 *a1)
{
    uint32_t v1, v2;

    sub_144ecf9d0(a1);
    a1->f0x231_8 = a1->f0x231_8 & 0xfb;
    v1 = a1->f0xd0_32;
    if (v1 > 0x1ffffff) {
        v2 = v1;
    } else {
        sub_141220930(a1->f0x10_64);
        v2 = a1->f0xd0_32;
    }
    if ((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(v2 << 7) >> 25), 0, 1) == 0) {
        sub_1457444d0(a1);
    }
    sub_144ecf9b0(); return;
}
