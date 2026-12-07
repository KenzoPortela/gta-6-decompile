#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355add0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a950.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355add0(struct s_14355add0_0 *a1, struct s_14355add0_1 *a2, struct s_14355add0_2 *a3, struct s_14355add0_3 *a4, uint8_t a5)
{
    uint8_t v1, v5, v12;
    uint64_t v2, v4, v9;
    uint32_t v3, v13, v14;
    struct s_14355add0_38 *v6;
    void *v7, *v8;
    struct s_14355add0_39 *v10;
    struct s_14355add0_40 *v11;

    v1 = a5;
    sub_144fa7a70(a1->f0x8_64, 12);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_148fcfae8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148fcfb68, *(uint64_u *)&g_148fcfae8);
    VCALL(a1, 54)(a1, &g_148fcfa48, 7);
    VCALL(a1, 19)(a1, *(uint16_u *)&g_148fcfb48, &g_148fcfa48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, a1);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_148fcfb4a, a4->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_148fcfb4c, a2->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_148fcfb4e, a3->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_148fcfb54, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfa88 + 8) + 40));
    v6 = *(ptr_u *)&g_148fcfa20;
    v7 = (void *)v6->f0xc68_64;
    v8 = (void *)v6->f0xc60_64;
    v9 = v6->f0xc70_64 + (v1 + (uint64_t)((*(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) + 17) * 24 + 5;
    VCALL(a1, 12)(a1, *(uint64_u *)(v8 + ((uint64_t)*(uint8_t *)v9 << 3)), v8, v7);
    v10 = *(ptr_u *)&g_148fcfaa0;
    v11 = (struct s_14355add0_40 *)v10->f0x8_64;
    v12 = (v10->f0x12_8 >> 1) & 0xf;
    v13 = lshr32((uint32_t)v11->f0x38_16, v12);
    v14 = lshr32((uint32_t)v11->f0x3a_16, v12);
    VCALL(a1, 44)(a1, (v13 + 7 + (v13 == 0)) >> 3, (v14 + 7 + (v14 == 0)) >> 3, 1);
    sub_144fa7a90(a1->f0x8_64); return;
}
