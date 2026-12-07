#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144897dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_144897dd0(struct s_144897dd0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_144897dd0_33 *v5;
    uint64_t v10, v12, v20;
    uint16_t v11;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
    } else {
        v5 = *(ptr_u *)(a1->f0x8_64 + 32);
        if (v5 == NULL) {
            v6 = 0x3f800000;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0x3f80000000000000;
            v9 = 0;
        } else {
            v10 = a2 >> 32;
            if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) == 0) {
                v11 = (uint16_t)sub_1403dc2f0(a1, v10);
                if (v11 == 0xffff) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                    v8 = 0x3f80000000000000;
                    v9 = 0;
                } else if (v11 >= v5->f0x9a_16) {
                    v6 = 0x3f800000;
                    v7 = u128(0x3f800000, 0x0);
                    v8 = 0x3f80000000000000;
                    v9 = 0;
                } else {
                    v12 = v5->f0x78_64 + ((uint32_t)v11 << 6);
                    v6 = *(uint128_t *)v12;
                    v7 = *(uint128_t *)(v12 + 32);
                    v8 = *(uint128_t *)(v12 + 16);
                    v9 = *(uint128_t *)(v12 + 48);
                }
            } else {
                v6 = 0x3f800000;
                v7 = u128(0x3f800000, 0x0);
                v8 = 0x3f80000000000000;
                v9 = 0;
            }
        }
        v13 = *(uint128_t *)((void *)a1 + 128);
        v14 = *(uint128_t *)((void *)a1 + 80);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
        v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
        v19 = v_fround_rtz32x4(v_fmul32x4(v16, v18));
        v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        v21 = ((uint128_t)v20 << 64) | v20;
        v22 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v21, 0, 1, 2, 4);
        v23 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
        v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v29 = rcpps(v28);
        v30 = v_select32x4(v_fcmp_oeq32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
        v31 = v_fmul32x4(v30, v6);
        v32 = v_fmul32x4(v30, v7);
        v33 = v_fmul32x4(v30, v8);
        v34 = (uint32_t)v31;
        v35 = (uint32_t)v33;
        v36 = (uint32_t)v32;
        v37 = (uint32_t)v9;
        v38 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
        v39 = v_fmuladd32x4(v38, v_shuffle32x4(v9, v9, 2, 2, 2, 2), v_fmuladd32x4(v27, v_shuffle32x4(v9, v9, 1, 1, 1, 1), v_fmuladd32x4(v14, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22)));
        v40 = v_shuffle32x4(v39, v21, 0, 1, 2, 4);
        v41 = v_fround_rtz32x4(v_fmul32x4(v40, v18));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        v1 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v22), 0, 1, 2, 7);
        v2 = v_fmuladd32x4(v38, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v14)));
        v3 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v14))), 0, 0, 1, 2, 7);
        v4 = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v14))), 0, 0, 1, 2, 7);
    }
    *(uint128_t *)a3 = v2;
    *(uint128_t *)(a3 + 16) = v3;
    *(uint128_t *)(a3 + 32) = v4;
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v1);
    return;
}

void sub_144898130(void *a1, struct s_144897dd0_0 *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint8_t local_88[48];

    sub_144897dd0(a2, a3, local_88);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint128_t *)&local_88[16];
    v3 = *(uint128_t *)&local_88[32];
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = *(uint32_u *)&local_88[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = *(uint32_u *)local_88;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_88[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v16) & v_fcmp_olt32x4(v21, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    return;
}
