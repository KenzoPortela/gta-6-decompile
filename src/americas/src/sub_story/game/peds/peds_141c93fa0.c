#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c93fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void *sub_141c93fa0(void *a1, struct s_141c93fa0_1 *a2, struct s_144f412b0_0 *a3)
{
    uint128_t v1, v4, v5, v6, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint32_t v2, v9, v10, v12, v13;
    struct s_144f412b0_0 *v3, *v15;
    uint64_t v7;
    float v8, v16;
    struct s_141c93fa0_32 *v11;
    void *v14;
    bool v51;
    uint8_t local_158[64];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a3, local_f8);
    v1 = *(uint128_t *)&local_f8[16];
    *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
    sub_144f412b0(*(uint64_u *)a1, local_118);
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        v3 = a3;
        return v3 != a3 ? (void *)v3 : NULL;
    }
    v4 = v_shuffle64x2(v1, *(uint128_u *)&local_118[16], 0, 3);
    *(uint128_t *)&local_158[32] = *(uint128_t *)local_f8;
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v7 = 0;
    v8 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    v3 = a3;
    v9 = v2;
    do {
        v10 = *(uint32_u *)(a2->f0x8_64 + (v7 << 2));
        if (v10 == 0x1ffff) goto continue_b10;
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b10;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b10;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b10;
        v15 = v14 + v12 * v11->f0x8_32;
        if (v15 == a3) goto continue_b10;
        if ((*(uint8_t *)((void *)v15 + 49) & 2) == 0) goto continue_b10;
        *(uint64_u *)local_158 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_158[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_158[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_158[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v15, local_158);
        v16 = *(float_u *)&local_158[24];
        if (!(v8 >= v16)) {
            v17 = *(uint128_t *)((void *)v15 + 112);
            v18 = *(uint128_t *)((void *)v15 + 64);
            v19 = *(uint128_t *)((void *)v15 + 80);
            v20 = *(uint128_t *)((void *)v15 + 96);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v17);
            v23 = v_fsub32x4(*(uint128_t *)&local_158[16], v22);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v18), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v19), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
            v29 = v_fmul32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7)));
            v30 = v_fsub32x4(*(uint128_t *)local_158, v22);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v18), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v30, v19), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v30, v20), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
            v36 = (uint32_t)v29;
            v37 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7)), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
            v38 = (uint32_t)v37;
            v39 = v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v17)));
            v40 = v_shuffle32x4(v39, v17, 0, 1, 2, 7);
            v41 = v_fround_rtz32x4(v_fmul32x4(v6, v40));
            v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
            v43 = v_fmuladd32x4(v20, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17)));
            v44 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v17), 0, 1, 2, 7);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_shuffle32x4(v43, v17, 0, 1, 2, 7);
            v47 = v_fround_rtz32x4(v_fmul32x4(v6, v46));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v49 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v17), 0, 1, 2, 7);
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v49), *(uint128_u *)&local_158[48]) & v_fcmp_ole32x4(*(uint128_t *)&local_158[32], v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v45, v45, 1, 3), v44))) & 7) == 0;
            if (v51) {
                v8 = v16;
            }
            v3 = v51 ? v15 : v3;
        }
        v9 = a2->f0x4_32;
    continue_b10:
        v7 = v7 + 1;
    } while (v7 < v9);
    return v3 != a3 ? (void *)v3 : NULL;
}
