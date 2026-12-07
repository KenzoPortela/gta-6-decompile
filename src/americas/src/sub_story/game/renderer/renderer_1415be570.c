#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be570.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"

void *sub_1415be570(struct s_1415be570_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_1415be600(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_1415be600(struct s_1415be600_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v2;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    local_68 = *(uint128_t *)(a1->f0x98_64 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_144fe4760(&local_48, local_58, 7);
    v1 = local_48;
    v2 = (void *)a1->f0x98_64;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = *(uint128_t *)(v2 + 96);
    v8 = *(uint128_t *)(v2 + 80);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = *(uint128_t *)(v2 + 64);
    v11 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v10, v7, 0, 4, 1, 5);
    v13 = (uint32_t)v9;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v10, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v12, v11, 0, 4, 1, 5))));
    return;
}
