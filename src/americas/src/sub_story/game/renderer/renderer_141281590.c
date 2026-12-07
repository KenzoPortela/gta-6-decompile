#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141281590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/peds/peds_14515f3a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_141281590(struct s_141281590_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1;
    int32_t v2, v3, v4, v5, v6, v7, v9;
    uint8_t v8;
    uint8_t local_be[1];
    uint8_t local_bd[1];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[112];

    v1 = *(uint128_t *)a2;
    *(uint16_u *)&local_88[48] = 0;
    *(uint64_u *)&local_88[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[60] = 0;
    *(uint8_t *)&local_88[32] = 0;
    *(uint128_t *)&local_88[16] = 0;
    *(v256_u *)&local_88[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_88 = v1;
    *(uint32_u *)&local_88[44] = 0;
    v2 = a1->f0x15f4_32;
    *(uint16_u *)&local_88[33] = 0;
    v3 = v2 + 3;
    *(uint32_u *)&local_88[36] = (v2 > 3 ? v2 : 3) - 3;
    v4 = a1->f0x15f0_32 - 1;
    *(uint32_u *)&local_88[40] = v3 >= v4 ? v4 : v3;
    if (__builtin_expect(!!((uint8_t)sub_1451bc060(a1, local_88, 1) == 0), 0)) {
        local_a8 = *(uint128_t *)a2;
        if ((uint8_t)sub_141281740(&local_a8, a1, &local_bc, &local_b8, local_98, local_bd, local_be) == 0) {
            return 0;
        }
        v5 = ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_b8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + local_bc;
    } else {
        v5 = (*(float_u *)&local_88[64] > 0.5f) + *(uint32_u *)&local_88[52];
    }
    v6 = a1->f0x15f0_32;
    v8 = (v5 < v6 - 1) & (v5 > 0);
    v7 = v5 > 1 ? v5 : 1;
    v9 = v8 + (uint64_t)(uint32_t)v7 + 1;
    sub_14028edd0((void *)a1 + (uint64_t)(uint32_t)(v7 - 1) * 160 + 16, (uint32_t)v8 | 2, v5 < 2 ? 0 : (uint64_t)a1 + (int64_t)(v7 - 2) * 160 + 16, v9 >= v6 ? 0 : (uint64_t)a1 + (uint64_t)(uint32_t)v9 * 160 + 16, a3);
    return 1;
}

int32_t sub_141281740(void *a1, struct s_141281740_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v8;
    int32_t v4, v5, v6, v7;
    uint128_t v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29;
    uint8_t v12;
    uint64_t v13, v28;
    uint32_t v30, v31;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a2->f0x15f4_32;
    v5 = v4 > 4 ? v4 : 4;
    v6 = a2->f0x15f0_32 - 2;
    v7 = v5 - 4;
    if (v7 <= v6) {
        v8 = (void *)a2 + (uint64_t)(uint32_t)v5 * 160 - 464;
        v9 = *(uint128_t *)a1;
        v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = 0;
        v13 = (uint64_t)(uint32_t)v5 - 5;
        do {
            v14 = *(uint128_t *)(v8 - 160);
            v15 = v_fsub32x4(*(uint128_t *)v8, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v_fsub32x4(v9, v14)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = rcpps(v20);
            v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_fmuladd32x4(v22, v15, v14);
            v24 = v_fsub32x4(v23, v9);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (((v_fcmp_uge32x4(v27, v10) | v_fcmp_uge32x4(v27, v11)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v12 & 1) == 0 || (uint32_t)v13 != *(uint32_u *)a3) goto continue_b14;
                v28 = sub_14515f3a0(*(uint32_u *)(v8 - 72), *(uint8_t *)(v8 - 2));
                if (v13 == -1 || (uint8_t)v28 == 0) goto continue_b14;
                if ((uint8_t)sub_14515f3a0(*(uint32_u *)(v8 - 232), *(uint8_t *)(v8 - 162)) != 0) goto continue_b14;
                v29 = *(uint128_t *)a4;
                if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b14;
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v11 = v10;
                } else {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v29, v22)) != 0) goto continue_b14;
                    v11 = v10;
                }
            }
            *(uint128_t *)a4 = v22;
            *(uint32_u *)a3 = v13 + 1;
            *(uint128_t *)v1 = v23;
            v9 = *(uint128_t *)a1;
            v10 = v27;
            v12 = 1;
        continue_b14:
            v13 = v13 + 1;
            v8 = v8 + 160;
        } while (v13 < (uint32_t)v6);
        *(uint8_t *)v2 = 0;
        *(uint8_t *)v3 = 0;
        if ((v12 & 1) == 0) {
            return 0;
        }
        v30 = *(uint32_u *)a3;
        if (v30 == (uint32_t)v7) {
            if ((v_fcmp_une32x4(0, *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)v2 = 1;
                return 1;
            }
        }
        if (v30 != (uint32_t)v6) {
            v31 = 1;
        } else if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v31 = 1;
        } else {
            *(uint8_t *)v3 = 1;
            v31 = 1;
        }
    } else {
        *(uint8_t *)v2 = 0;
        *(uint8_t *)v3 = 0;
        v31 = 0;
    }
    return v31;
}
