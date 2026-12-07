#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144549980.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_144549980(struct class_14662b830 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = (uint32_t)sub_144e66270((uint32_t)a2);
    if (v1 != 0xe38fcf16 && v1 != 0) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[22] = 0;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        *(uint32_u *)&local_3c8[768] = 2;
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(a3, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v2);
        *(uint32_u *)&local_4e[18] = v2;
        sub_1404a72c0(a1, a2, 0, local_3c8, 1);
        sub_144de1380(local_4e);
    }
    return;
}
