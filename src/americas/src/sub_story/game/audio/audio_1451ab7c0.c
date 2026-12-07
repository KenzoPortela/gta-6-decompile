#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451ab7c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169c0.h"

uint64_t sub_1451ab7c0(void *a1)
{
    struct s_1451ab7c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_1451ab860(v3 + 8, v1->f0x8_32, &local_18);
}

uint64_t sub_1451ab860(struct s_1451ab860_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = sub_14006feb0(a1->f0x28_64, a2, &local_2c);
    if ((uint8_t)v1 != 0) {
        v2 = local_2c;
        local_28 = *(uint128_t *)a3;
        v1 = sub_1451ab8b0((void *)a1 + 32, v2, &local_28);
    }
    return v1;
}

uint64_t sub_1451ab8b0(struct s_1451ab8b0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = (uint32_t)*(uint16_u *)(v1 + (uint64_t)a2 * 12 + 38) & 0x7ff;
    if (v3 != 2047) {
        sub_144eaac60(a1, local_48, v3);
        v4 = *(uint32_u *)&local_48[12];
        v5 = *(uint32_u *)local_48;
        v6 = *(uint32_u *)&local_48[4];
        v7 = *(uint32_u *)&local_48[8];
        v8 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v8, v2, 0, 5, 2, 7);
        v10 = v_shuffle32x4(v8, v2, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v2, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2))))));
    }
    local_58 = v2;
    return sub_1450169c0(v1, a1->f0x18_64, a2, &local_58);
}
