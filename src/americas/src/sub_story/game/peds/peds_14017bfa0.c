#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14017bfa0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"

void sub_14017bfa0(struct s_14017bfa0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34;
    struct s_14017bfa0_32 *v2, *v9, *v28, *v35;
    uint64_t v8;
    void *v11, *v19, *v22;
    uint128_t local_108;
    uint8_t local_f8[80];

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = (struct s_14017bfa0_32 *)a1->f0x8_64;
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2 + 80), *(uint128_u *)((void *)a1 + 96)), v1);
    v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2 + 64), *(uint128_u *)((void *)a1 + 80)), v1);
    if (__builtin_expect(!!((v2->f0x26e_8 & 2) != 0), 0)) {
        if (__builtin_expect(!!(v2->f0x30c_8 == 0), 0)) {
            return;
        }
        v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = 0;
        do {
            v9 = (struct s_14017bfa0_32 *)a1->f0x8_64;
            v10 = *(uint128_t *)((void *)v9 + 192);
            if ((v9->f0x26e_8 & 2) != 0) {
                v11 = *(ptr_u *)((void *)v9 + (v8 << 3) + 784);
                v12 = *(uint128_t *)(v11 + 48);
                *(uint128_t *)&local_f8[64] = v10;
                v13 = v_shuffle32x4(v_fadd32x4(v12, v10), *(uint128_u *)&local_f8[64], 0, 1, 2, 7);
                v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v13));
                v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                v16 = *(uint128_t *)(a2 + 48);
                v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13), 0, 1, 2, 7);
                *(uint128_t *)&local_f8[48] = v_sub16x8(v17, v16);
                v18 = v_shuffle32x4(v_fsub32x4(v17, v16), *(uint128_u *)&local_f8[48], 0, 1, 2, 7);
                v19 = v11 + 224;
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
                *(uint128_t *)v19 = v_fadd32x4(v3, *(uint128_u *)v19);
                v22 = v11 + 208;
                *(uint128_t *)v22 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v5, v_shuffle32x4(v12, v12, 2, 0, 5, 7)))), *(uint128_u *)v22), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 2, 0, 5, 7), v4)));
            } else {
                v23 = *(uint128_t *)(a2 + 48);
                v24 = v_fsub32x4(v10, v23);
                *(uint128_t *)&local_f8[32] = v_sub16x8(v10, v23);
                v25 = v_shuffle32x4(v24, *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
                *(uint128_t *)local_f8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmuladd32x4(v5, v_shuffle32x4(v27, v27, 2, 0, 5, 7), v4)), *(uint128_u *)((void *)v9 + 208));
                VCALL(v9, 7)(v9, local_f8, v24);
                v28 = (struct s_14017bfa0_32 *)a1->f0x8_64;
                local_108 = v_fadd32x4(v3, *(uint128_u *)((void *)v28 + 224));
                VCALL(v28, 8)(v28, &local_108);
            }
            v8 = v8 + 1;
        } while (v8 < v2->f0x30c_8);
    } else {
        v29 = *(uint128_t *)(a2 + 48);
        v30 = *(uint128_t *)((void *)v2 + 192);
        *(uint128_t *)&local_f8[16] = v_sub16x8(v30, v29);
        v31 = v_shuffle32x4(v_fsub32x4(v30, v29), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
        v34 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v4);
        *(uint128_t *)local_f8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v34), *(uint128_u *)((void *)v2 + 208));
        VCALL(v2, 7)(v2, local_f8, v34);
        v35 = (struct s_14017bfa0_32 *)a1->f0x8_64;
        local_108 = v_fadd32x4(v3, *(uint128_u *)((void *)v35 + 224));
        VCALL(v35, 8)(v35, &local_108);
    }
    return;
}
