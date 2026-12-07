#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c8ea60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/physics/physics_1431622b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_144c8ea60(struct s_144c8ea60_0 *a1, uint8_t a2, struct s_144c8ea60_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144c8ea60_32 *v4;

    if (((a1 == NULL) | ((a2 & 1) == 0)) != 0) {
        return;
    }
    v1 = a1->f0x30_32;
    if ((((uint8_t)v1 != 4) | !(((uint32_t)28 >> (v1 & 0x1f)) & 1)) != 0) {
        return;
    }
    v2 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14ab7f600 + 192);
        if (v3 != 255) {
            v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v4 != NULL) {
                v4->f0x70_8 = 1;
                sub_1401ad260(v4, 1);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da3550(a3->f0x8_64) != 0), 0)) {
        sub_1431622b0(a3, a4, a1); return;
    }
    return;
}
