#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fda0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140554b30.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/task/ai_140fda4b0.h"

uint64_t sub_140fda0c0(struct s_140fda0c0_0 *a1, struct s_140fda0c0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v42;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return 0;
    }
    *(uint32_u *)local_c8 = 0xffffffff;
    if ((uint8_t)sub_14006feb0(a2->f0x0_64, v1, local_c8) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)local_c8;
    if (v2 == -1) {
        return 0;
    }
    if (a4 != NULL) {
        sub_140554b30(a2, v2, local_c8);
        v3 = *(uint128_t *)local_c8;
        v4 = *(uint128_t *)(a4 + 16);
        v5 = *(uint128_t *)(a4 + 32);
        v6 = *(uint128_t *)a4;
        v7 = *(uint128_t *)(a4 + 48);
        v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10);
        v13 = rcpps(v12);
        v14 = v_select32x4(v_fcmp_oeq32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
        v15 = v_fmul32x4(v14, *(uint128_u *)&local_c8[16]);
        v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_c8[48]);
        v17 = v_fmul32x4(v14, v3);
        v18 = v_fmul32x4(v14, *(uint128_u *)&local_c8[32]);
        v19 = (uint32_t)v17;
        v20 = v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v6)));
        v21 = (uint32_t)v15;
        *(uint128_t *)a3 = v20;
        v22 = (uint32_t)v18;
        v23 = (uint32_t)v16;
        v24 = v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v7)));
        v25 = v_shuffle32x4(v24, v7, 0, 1, 2, 7);
        v26 = v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v27 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6))), v26, 0, 1, 2, 4);
        v28 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v6))), v26, 0, 1, 2, 6);
        *(uint128_t *)(a3 + 16) = v27;
        *(uint128_t *)(a3 + 32) = v28;
        v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v30 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29)));
        v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v7), 0, 1, 2, 7);
        *(uint128_t *)(a3 + 48) = v32;
    } else {
        sub_140fda4b0(a2, v2, a3);
        v32 = *(uint128_t *)(a3 + 48);
        v20 = *(uint128_t *)a3;
        v27 = *(uint128_t *)(a3 + 16);
        v28 = *(uint128_t *)(a3 + 32);
    }
    v33 = a1->f0x90_32;
    v34 = a1->f0x94_32;
    v35 = a1->f0x98_32;
    local_d8 = v32;
    v36 = v_shuffle32x4(v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32))), local_d8, 0, 1, 2, 7);
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v36));
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v36), 0, 1, 2, 7);
    *(uint128_t *)(a3 + 48) = v40;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)) {
        v42 = movemask32x4(v_fcmp_oeq32x4(v20, 0));
        return ((uint64_t)v42 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v42 & 7) != 0);
    }
    return 0;
}
