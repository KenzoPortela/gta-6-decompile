#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496b3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_14496b3f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint8_t local_a8[64];

    VCALL(a1, 17)(a1, local_a8);
    v1 = *(uint128_t *)&local_a8[32];
    v2 = *(uint128_t *)&local_a8[16];
    v3 = *(uint128_t *)&local_a8[48];
    v4 = *(uint128_t *)local_a8;
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v11, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v7, v_fmul32x4(v6, v12));
    v15 = v_fmuladd32x4(v_fneg32x4(v6), v5, v_fmul32x4(v7, v8));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v1), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v21 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
    v22 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
    v23 = (uint32_t)v21;
    v24 = rcpps(v9);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v20, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v20, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v24, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)));
    return;
}

void *sub_14496b570(struct s_14496b570_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4, v5;
    struct s_14496b570_32 *v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14496b570_32 *)local_40;
        }
    }
    v6 = (void *)v3->f0x10_64;
    local_38 = *(uint128_u *)(v1 + 8);
    sub_14496b3f0(v6, &local_28, &local_38);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}
