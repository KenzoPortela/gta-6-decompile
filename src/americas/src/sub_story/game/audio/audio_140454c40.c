#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140454ee0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_140454c40(struct s_140454c40_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    void *v14, *v16, *v19;

    if ((a1->f0x5b_8 & 0x20) != 0) {
        sub_1433ddb70(a1, a2); return;
    }
    sub_140454ee0(a1, a2);
    v1 = sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (v1 != 0) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(v1 + 80);
        v4 = *(uint128_t *)(v1 + 96);
        v5 = *(uint128_t *)(v1 + 64);
        v6 = *(uint128_t *)(v1 + 112);
        v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
        v12 = rcpps(v11);
        v13 = v_select32x4(v_fcmp_oeq32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
        v14 = a2 + 16;
        v15 = v_fmul32x4(v13, *(uint128_u *)v14);
        v16 = a2 + 48;
        v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v16);
        v18 = v_fmul32x4(v13, v2);
        v19 = a2 + 32;
        v20 = v_fmul32x4(v13, *(uint128_u *)v19);
        v21 = (uint32_t)v18;
        v22 = (uint32_t)v15;
        *(uint128_t *)a2 = v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v5)));
        v23 = (uint32_t)v20;
        v24 = (uint32_t)v17;
        v25 = v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v6)));
        v26 = v_shuffle32x4(v25, v6, 0, 1, 2, 7);
        v27 = v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)v14 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v5))), v27, 0, 1, 2, 4);
        *(uint128_t *)v19 = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v5))), v27, 0, 1, 2, 6);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v6), 0, 1, 2, 7);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    }
    return;
}
