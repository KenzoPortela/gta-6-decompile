#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e506a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/animation/animation_141750c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13fe0.h"

int8_t sub_142e506a0(uint64_t a1)
{
    struct s_142e506a0_32 *v1;
    uint32_t v2;
    bool v3;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (uint32_t)sub_14064b560((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2) != -1;
    return v3;
}

int32_t sub_142e506e0(uint64_t a1, void *a2)
{
    uint32_t v1, v2;
    v256_t v3, v4;
    uint64_t v5;

    v1 = (uint32_t)sub_14064b4a0(a1, 0);
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else if (v1 >= *(uint32_u *)&g_14a4b9c6c) {
        v2 = 0;
    } else {
        v3 = *(v256_u *)a2;
        v4 = *(v256_u *)(a2 + 32);
        v5 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        *(v256_u *)(g_14a4b9cc4 + v5) = *(v256_u *)(a2 + 64);
        *(v256_u *)(g_14a4b9ca4 + v5) = v4;
        *(v256_u *)(g_14a4b9c84 + v5) = v3;
        v2 = 1;
    }
    return v2;
}

float sub_142e50750(void *a1)
{
    uint32_t v1, v2, v3;
    bool v4;
    struct s_142e50750_32 *v5;
    uint64_t v6, v7;
    uint128_t v8, v9;

    v1 = *(uint32_u *)&g_14a4bbf7c;
    if ((int32_t)v1 < 0) {
        sub_141713f20(a1);
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14a4b9c6c;
        v4 = v1 >= v3;
        v5 = (struct s_142e50750_32 *)((void * (*)(FD_ANYARGS))sub_141713f20)(a1, (uint8_t)v3);
        if (((v5 == NULL) | v4) != 0) {
            v2 = 0;
        } else if ((uint8_t)sub_142e506a0(a1) != 0) {
            v2 = 0;
        } else {
            v6 = *(uint32_u *)&g_14a4bbf7c;
            v7 = (v6 << 7) + (v6 << 3);
            ((uint64_t (*)(FD_ANYARGS))sub_142e13fe0)(*(uint32_u *)(g_14a4b9c70 + v7), *(uint64_u *)(g_14a4b9c78 + v7),   &v8);
            ((uint64_t (*)(FD_ANYARGS))sub_142e13fe0)(v5->f0x0_32, v5->f0x8_64,   &v9);
            v2 = as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v8));
        }
    }
    return as_f32(v2);
}
