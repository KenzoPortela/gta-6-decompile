#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d3110.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14005b600.h"
#include "unsorted/14005b6d0.h"
#include "unsorted/1401346f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1405d6540.h"
#include "unsorted/14074b500.h"
#include "unsorted/1407951a0.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/14092d950.h"
#include "unsorted/140bfca20.h"
#include "unsorted/140d29130.h"
#include "unsorted/141046140.h"
#include "unsorted/14213a9c0.h"
#include "unsorted/142453020.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144e53080.h"
#include "unsorted/144f1b410.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144fe7070.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_1411d3110(uint64_t a1, uint64_t a2)
{
    struct s_1411d3110_33 *v1;
    struct s_1411d3110_34 *v2;
    int32_t v3, v6, v41, v42;
    uint8_t v4;
    uint32_t v5, v8, v10, v13, v19, v27, v29, v35, v37, v43, v45, v50, v51, v52, v53, v54, v55, v64, v66,
        v68, v71, v76;
    uint64_t v7, v11, v12, v14, v22, v23, v30, v34, v36, v38, v39, v40, v47, v48, v49, v56, v65, v83;
    void *v9, *v21, *v25, *v26, *v44, *v69, *v70, *v75;
    int16_t v15, v16, v17, v18;
    float v20, v32, v33;
    uint128_t v24, v28, v31, v46, v58, v59, v60, v61, v62, v72, v73, v74, v77, v78, v79, v80, v81, v82;
    struct s_1411d3110_36 *v57;
    struct s_1411d3110_37 *v63;
    struct s_1411d3110_38 *v67;
    uint8_t local_1d48[64];
    uint8_t local_1d08[32];
    uint32_t local_1ce4;
    uint8_t local_1ce0[16];
    uint128_t local_1ca8;
    uint128_t local_1c98;
    uint128_t local_1c88;
    uint128_t local_1c78;
    uint128_t local_1c68;
    uint128_t local_1c58;
    uint8_t local_1c48[16];
    uint8_t local_1c38[7056];

    __chkstk();
    v1 = (struct s_1411d3110_33 *)sub_144fe7070();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (0.0f >= *(float_u *)&g_14a1519f4) {
        v1 = *(ptr_u *)&g_14a04ec10;
        if (v1->f0x10_32 == 0) {
            return (uint64_t)v1;
        }
        return memset(*(uint64_u *)&g_14a15a2c0, (a2 & 0xffffffffffffff00) | 1, v1->f0xc_32);
    }
    if (*(uint8_t *)&g_14a210c78 == 1) {
        v1 = *(ptr_u *)&g_14a04ec10;
        if (v1->f0x10_32 == 0) {
            return (uint64_t)v1;
        }
        return memset(*(uint64_u *)&g_14a15a2c0, (a2 & 0xffffffffffffff00) | 1, v1->f0xc_32);
    }
    v2 = *(ptr_u *)&g_14a04ec10;
    v3 = v2->f0x10_32 - v2->f0xc_32 + 20;
    if (v3 >= 1) {
        v4 = *(uint8_t *)&g_14a210ca8;
        *(uint32_u *)local_1ce0 = 12;
        *(uint64_u *)local_1c48 = 441;
        if (v4 != 1) {
            v5 = *(uint32_u *)&g_14a14bfe8;
            v6 = v5 - 1;
            if (v6 < 0) {
                v7 = 0;
                v8 = v3;
            } else {
                *(uint32_u *)&local_1d48[40] = v5;
                *(uint32_u *)&local_1d48[44] = v3;
                *(uint64_u *)&local_1d48[48] = (uint64_t)(uint32_t)v6 + 1;
                v9 = (void *)&g_14a14bfec + ((uint64_t)(uint32_t)v6 << 2);
                v10 = 0xffffffff;
                v7 = 0;
                v11 = 0;
                v12 = (uint64_t)local_1c38;
                do {
                    v13 = *(uint32_u *)v9;
                    v14 = sub_144e53110(v13);
                    v15 = -(uint16_t)v13;
                    v16 = v15 < 0 ? (uint16_t)v13 : (uint16_t)v15;
                    v17 = -(uint16_t)(v13 >> 16);
                    v18 = v17 < 0 ? (uint16_t)(v13 >> 16) : (uint16_t)v17;
                    v19 = (int16_t)(v18 <= v16 ? (uint32_t)(((uint64_t)v13 & 0xffffffffffff0000) | (uint16_t)v16) : (uint32_t)(((uint64_t)(v13 >> 16) & 0xffffffffffff0000) | (uint16_t)v18));
                    if (v10 != v19) {
                        *(uint32_u *)(local_1d48 + ((uint64_t)(uint32_t)v7 << 2) + 112) = v11;
                        v10 = v19;
                        v7 = (uint32_t)v7 + 1;
                    }
                    *(uint64_u *)(v12 - 8) = v14;
                    *(uint32_u *)v12 = v19;
                    v11 = v11 + 1;
                    v9 = v9 - 4;
                    v12 = v12 + 16;
                } while (*(uint64_u *)&local_1d48[48] != v11);
                v8 = *(uint32_u *)&local_1d48[44];
                *(uint32_u *)&local_1c48[4] = *(uint32_u *)&local_1d48[40];
            }
        } else {
            v20 = 0.5f * (1.0f / *(float_u *)&g_14a15dfc8);
            v21 = (void *)&g_14a04ec30;
            v22 = 0;
            do {
                v23 = 0;
                do {
                    v24 = *(uint32_u *)&g_14a151a68;
                    v25 = v21 + v23;
                    v26 = v25 + 16;
                    local_1c98 = v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v26, 4, 5, 2, 3);
                    sub_144f1b410(local_1d08, &local_1c98);
                    v27 = *(uint32_u *)&local_1c48[4];
                    v28 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)local_1d08);
                    v29 = v27 + 1;
                    *(uint32_u *)&local_1c48[4] = v29;
                    v30 = (uint64_t)&local_1c48[8] + ((uint64_t)v27 << 4);
                    *(ptr_u *)v30 = v25;
                    v31 = v_fmul32x4(v28, v28);
                    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                    v33 = as_f32(rsqrtss(as_u32(v32)));
                    *(uint32_u *)(v30 + 8) = f32_to_i64_trunc(v20 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32)));
                    v23 = v23 + 32;
                } while (v23 != 672);
                v21 = v21 + 672;
                v22 = v22 + 1;
            } while (v22 != 21);
            sub_142455720(&local_1c48[8], &local_1c48[8] + ((uint64_t)v29 << 4), v29);
            v34 = (uint64_t)local_1c38;
            v35 = 0xffffffff;
            v7 = 0;
            v36 = 0;
            do {
                v37 = *(uint32_u *)v34;
                if (v37 != v35) {
                    *(uint32_u *)(local_1d48 + ((uint64_t)(uint32_t)v7 << 2) + 112) = v36;
                    v35 = v37;
                    v7 = (uint32_t)v7 + 1;
                }
                v34 = v34 + 16;
                v36 = v36 + 1;
            } while (v36 != 441);
            v8 = v3;
        }
        v38 = (uint32_t)v7;
        *(uint32_u *)&local_1ce0[4] = v7 + 1;
        *(uint32_u *)(local_1d48 + (v38 << 2) + 112) = 441;
        v39 = 0;
        while (v38 != v39) {
            v40 = (uint64_t)local_1d48 + (v39 << 2);
            v41 = *(uint32_u *)(v40 + 112);
            v42 = *(uint32_u *)(v40 + 116);
            v39 = v39 + 1;
            if (v41 >= v42) continue;
            v43 = v41;
            for (;;) {
                v44 = *(ptr_u *)(&local_1c48[8] + ((uint64_t)v43 << 4));
                local_1c68 = *(uint128_t *)&g_14a151a60;
                if ((uint8_t)sub_14213a9c0(*(uint64_u *)v44, &local_1c68, local_1d08) != 0) {
                    if (v8 == 1) goto break_1411d3490;
                    v8 = v8 - 1;
                }
                v45 = v43 + 1;
                if ((uint32_t)v42 == v45) break;
                v43 = v45;
            }
        }
    }
break_1411d3490:
    if (*(int32_u *)&g_14a15dfe0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a15dfe0);
        if (*(uint32_u *)&g_14a15dfe0 == -1) {
            *(uint64_u *)&g_14a15dfd0 = 0x4280000042800000;
            *(uint64_u *)((void *)&g_14a15dfd0 + 8) = 0;
            sub_1455db934(&g_14a15dfe0);
        }
    }
    sub_144f8c5c0(local_1c48);
    v46 = *(uint128_t *)local_1c48;
    *(uint32_u *)local_1d08 = 0;
    local_1ce4 = 0;
    local_1c58 = v46;
    sub_14074b500(&local_1c58, 40.0f, local_1d08, &local_1ce4);
    v47 = sub_1405d6540();
    v48 = sub_1451ed070();
    sub_144da3570(local_1ce0);
    v49 = sub_144da3550(*(uint64_u *)&local_1ce0[8]);
    v50 = *(uint32_u *)local_1d08;
    v51 = local_1ce4;
    *(uint8_t *)&local_1d48[44] = v49;
    v52 = (v50 >> 1) & 0xffff;
    v53 = (v51 >> 1) & 0xffff;
    *(uint32_u *)&local_1d48[60] = v53;
    if (v52 > v53) {
        return v53;
    }
    v54 = v50 >> 17;
    v55 = v51 >> 17;
    *(uint32_u *)&local_1d48[56] = v54;
    if (v54 > v55) {
        return v53;
    }
    v1 = (struct s_1411d3110_33 *)(uint64_t)v52;
    for (;;) {
        *(ptr_u *)&local_1d08[24] = v1;
        *(uint32_u *)&local_1d48[48] = (uint64_t)v1 << 1;
        v56 = *(uint32_u *)&local_1d48[56];
        for (;;) {
            v57 = (struct s_1411d3110_36 *)sub_144e530b0(((uint32_t)v56 << 17) | *(uint32_u *)&local_1d48[48] | 1);
            if (v57 == NULL) goto continue_b54;
            v58 = v57->f0x10_64;
            v59 = *(uint128_t *)&g_14a15dfd0;
            v60 = v_fsub32x4(v46, v_fmin_x86_32x4(v_fmax_x86_32x4(v46, v_fsub32x4(v58, v59)), v_fadd32x4(v58, v59)));
            v61 = v_fmul32x4(v60, v60);
            v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v_shuffle32x4(v62, v62, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b54;
            v63 = (struct s_1411d3110_37 *)v57->f0x0_64;
            v64 = v63->f0x20c_32;
            if (v64 == 0) goto continue_b54;
            v65 = 0;
            do {
                v66 = *(uint32_u *)((void *)v63 + v65 + 528);
                if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v66) != 0) goto continue_b53;
                v67 = *(ptr_u *)&g_14a04ec10;
                v68 = v66 & 0x1ffff;
                v69 = (void *)v67->f0x0_64;
                if (((v69 == NULL) | ((~*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) & v67->f0x30_32) != 0)) != 0) goto continue_b53;
                v70 = v69 + v68 * v67->f0x8_32;
                v71 = *(uint32_u *)(v70 + 3224);
                if (((v71 != 0) & ((uint8_t)v48 | (uint8_t)v47)) != 0) goto continue_b53;
                v72 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&g_14a15a2d8 + ((uint64_t)v66 << 4)), v46);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b53;
                if (v71 == 0) {
                    *(uint32_u *)&local_1d48[40] = *(uint32_u *)&g_14abbef40;
                    if ((uint8_t)sub_141046140(v70) == 0) {
                        *(uint32_u *)(v70 + 3196) = 0;
                        goto continue_b53;
                    }
                    v75 = v70 + 3196;
                    v76 = *(uint32_u *)v75;
                    if (v76 == 0) {
                        *(uint32_u *)v75 = *(uint32_u *)&local_1d48[40];
                        goto continue_b53;
                    }
                    if (v76 - *(uint32_u *)&local_1d48[40] < 3001) goto continue_b53;
                } else if (*(uint8_t *)&local_1d48[44] != 0) {
                    v77 = *(uint128_t *)(v70 + 3088);
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = rsqrtps(v80);
                    v82 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
                    local_1c78 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                    local_1c88 = *(uint128_t *)*(uint64_u *)(v70 + 3112);
                    local_1ca8 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
                    if ((uint32_t)sub_140d29130(&local_1c88, &local_1ca8, &local_1c78, 0, 0) == 5) goto continue_b53;
                }
                sub_140bfca20(v66);
            continue_b53:
                v65 = v65 + 4;
            } while ((uint64_t)v64 << 2 != v65);
        continue_b54:
            if ((uint32_t)v56 != v55) {
                v56 = (uint32_t)(v56 + 1);
            } else {
                break;
            }
        }
        v83 = *(uint64_u *)&local_1d08[24];
        v1 = (struct s_1411d3110_33 *)(uint64_t)(uint32_t)(v83 + 1);
        if ((uint32_t)v83 == *(uint32_u *)&local_1d48[60]) {
            return (uint64_t)v1;
        }
    }
}
