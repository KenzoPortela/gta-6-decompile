#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb4190(struct s_141fb4190_0 *a1, struct s_141fb4190_1 *a2, struct s_141fb4190_2 *a3)
{
    uint64_t v1, v7, v9, v10;
    struct s_141fb4190_35 *v2;
    struct s_141fb4190_36 *v3, *v6;
    struct s_141fb4190_37 *v4, *v8;
    uint16_t v5;
    uint8_t local_18[6];

    a2->f0x0_64 = 0;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_t *)((void *)a3 + 16);
    a2->f0xc_32 = 0;
    if (a3->f0x0_8 == 1 && a1->f0x4_8 == 1) {
        a2->f0x0_64 = a3->f0x20_64;
        a2->f0x8_64 = a3->f0x30_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = (struct s_141fb4190_35 *)a1->f0x128_64;
    v3 = (struct s_141fb4190_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = *(ptr_u *)v1;
        *(uint16_u *)&local_18[4] = v2->f0x1c_16;
        *(uint32_u *)local_18 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, local_18, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a1->f0x126_16;
    v6 = *(ptr_u *)(a1->f0x128_64 + 8);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x28_64;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)v1;
        v9 = (uint32_t)v5 >> 2;
        v10 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v7) {
            *(uint64_u *)v10 = v7;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v8, v5, 0);
            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
        }
    }
    return;
}
