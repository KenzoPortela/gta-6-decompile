#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144960410.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_144960410(struct s_144960410_0 *a1, void *a2)
{
    struct s_144960410_32 *v1, *v2;
    struct s_144960410_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (struct s_144960410_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_144960410_32 *)a1->f0x8_64;
    v3 = (struct s_144960410_33 *)v2->f0x40_64;
    v4 = *(uint128_t *)((void *)v3 + 64);
    v5 = v3->f0x60_32;
    v6 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = (uint32_t)v6;
    v8 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v3->f0x64_32;
    v15 = v3->f0x68_32;
    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4)));
    if (v2->f0x8_32 != 0) {
        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v16;
    return;
}

void *sub_144960510(struct s_144960510_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_144960410(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}
