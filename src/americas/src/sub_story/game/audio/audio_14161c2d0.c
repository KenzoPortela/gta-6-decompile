#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161c2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/physics/physics_1420aee20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"

void sub_14161c2d0(struct s_14161c2d0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (void *)a1 + 32;
    local_38 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_38, local_28);
    sub_14161c310(v1, local_28);
    return;
}

void sub_14161c310(struct s_14161c310_0 *a1, void *a2)
{
    float v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_318[104];
    uint64_t local_f0;
    uint8_t local_d9[89];
    uint8_t local_71[89];

    a1->f0x48_16 = 0;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    v1 = a1->f0x0_f32;
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_318[32] = *(uint128_t *)a2;
    *(float_u *)&local_318[48] = v1;
    *(uint32_u *)&local_318[52] = !(0.0f >= v1);
    *(uint8_t *)&local_318[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76ddc;
    local_f0 = (uint64_t)&g_1466dea50;
    v3 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_318[88] = 0x20000006d;
    *(uint128_t *)&local_318[64] = 0;
    *(uint64_u *)&local_318[80] = 0;
    *(uint32_u *)&local_318[60] = 8192;
    *(uint64_u *)&local_318[96] = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = (void *)a1 + 64;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_1420aee20;
    *(ptr_u *)&local_d9[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_71[65] = 0;
    *(uint64_u *)&local_71[81] = 0;
    sub_145024b40(local_318, &local_f0);
    local_f0 = (uint64_t)&g_1466dea50;
    v4 = *(uint64_u *)&local_71[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_d9[81];
    if (v5 != 0) {
        ((fn_t)v5)(v3);
    }
    return;
}
