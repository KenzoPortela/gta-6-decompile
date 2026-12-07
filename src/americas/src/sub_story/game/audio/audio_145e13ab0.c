#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_145e13ab0(struct s_145e13ab0_0 *a1, struct s_145e13ab0_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint128_t v2, v4;
    uint64_t v5;
    uint16_t v6;
    uint16_t local_9a;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[28];

    if (a1->f0x20_16 >= 2048) {
        v1 = a5;
        v2 = *(uint128_t *)a3;
        v3 = a6;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_78);
        v4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_78[24] - *(float_u *)&local_78[8], 1.0f)), 0, 1, 4, 3);
        v5 = sub_140680080(a2->f0x9c_32);
        a1->f0x2c_8 = 1;
        a1->f0x2d_8 = v5;
        local_88 = v4;
        local_98 = v2;
        ((void (*)(FD_ANYARGS))sub_140681290)(&local_9a, &local_98, &local_88, a4, ((uint32_t)(uint8_t)v5 << 3) | v3 | 0x20, 0x1ffff);
        v6 = local_9a;
        if (v6 <= 2047) {
            a1->f0x20_16 = v6;
            *(uint128_t *)a1 = *(uint128_t *)a3;
            a1->f0xc_32 = a4;
        }
    }
    return;
}
