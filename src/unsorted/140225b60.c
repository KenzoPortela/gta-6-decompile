#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140225b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14004bd60.h"
#include "unsorted/140057af0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1419ea370.h"
#include "unsorted/1440d7880.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e3f690.h"
#include "unsorted/144e3f9d0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ed4530.h"
#include "unsorted/144efc600.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145058cd0.h"
#include "unsorted/14509f460.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509f620.h"
#include "unsorted/14509fb10.h"
#include "unsorted/14509fb40.h"
#include "unsorted/1450eb350.h"
#include "unsorted/145162130.h"
#include "unsorted/145171220.h"
#include "unsorted/1451cae60.h"
#include "unsorted/1452d02f0.h"

uint64_t sub_140225b60(struct s_140225b60_0 *a1, struct s_140225b60_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t r13;
    struct s_140225b60_34 *v1;
    uint128_t v2, v5, v16, v21, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v97, v99;
    struct s_140225b60_33 *v3, *v35, *v93;
    uint8_t v4, v11, v12, v14, v34, v86, v87, v98;
    uint64_t v6, v7, v10, v13, v18, v22, v28, v29, v84;
    bool v8, v9, v92;
    uint16_t v15;
    float v17, v25, v58;
    struct s_140225b60_32 *v19, *v23, *v85;
    struct s_140225b60_36 *v20;
    uint32_t v24, v26, v33, v88, v89, v90, v95, v96;
    void *v27, *v31, *v32;
    v256_t v80;
    struct s_140225b60_0 *v91, *v94;
    uint8_t local_1b8[16];
    uint8_t local_1a8[80];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    a1->f0xf8_8 = a1->f0xf8_8 & 0xfd;
    if (((uint8_t)sub_144efc600(a1->f0xe8_64) | a3) == 0) {
        v1 = (struct s_140225b60_34 *)sub_144dacd70();
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    v2 = sub_14004bd60(a1->f0xbc_32);
    v3 = (struct s_140225b60_33 *)a1->f0xe0_64;
    if ((int8_t)a1->f0xb0_8 < 0) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(a1->f0xe8_64 + 176) >> 7;
    }
    if ((int32_t)v3->f0xf0_32 <= -1) {
        if ((v3->f0x98_8 & 8) != 0) {
            v5 = v2;
            v6 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b11;
        }
    }
    if ((uint8_t)sub_14509fb10(a1) == 0) {
        v7 = ((int32_t (*)(FD_ANYARGS))sub_144e3f690)(a1,   &v5);
        if ((uint8_t)v7 == 0) {
            v6 = 0;
            goto L_b11;
        }
        sub_14061c290(a1, 1);
    }
    v1 = (struct s_140225b60_34 *)((int8_t (*)(FD_ANYARGS))sub_144e8f2f0)(a1->f0xe8_64, &g_149fd6430,   &v5);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v6 = 0;
L_b11:
    v1 = (struct s_140225b60_34 *)sub_14509f460(insert128(v5, v3->f0x68_16, 0, 16));
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_140225b60_34 *)sub_14509f480(*(uint32_u *)(a1->f0xe8_64 + 156));
        if (v1 != NULL) {
            v1 = (struct s_140225b60_34 *)sub_144e9db80(v1->f0x14_32, v1->f0x18_64, v3->f0xa0_32);
            if (v1 != NULL) {
                *(ptr_u *)local_1b8 = a2;
                v8 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
                v9 = f32_lessgreater(as_f32((uint32_t)v2), 0.0f);
                v10 = sub_1452d02f0(a1);
                v11 = *(uint8_t *)((void *)v1 + 38);
                v12 = (uint8_t)sub_14509fb10(a1);
                ((void (*)(FD_ANYARGS))sub_14509fb40)(v1, (uint32_t)((v6 & 0xffffffffffffff00) | ((v9 | v8) & (uint8_t)v10)), v4, v3->f0x2c_32, (uint32_t)v2, v12,   &v13);
                if (v11 == 2 && (*(uint8_t *)((void *)v1 + 39) & 1) == 0) {
                    v13 = sub_1419ea370(a1->f0xe8_64, 0xffffffff);
                }
                v14 = *(uint8_t *)((void *)v1 + 39);
                if (v9 || v8 || (v14 & 1) == 0) {
                    v1 = (struct s_140225b60_34 *)((v13 & 0xffffffffffffff00) | v14);
                    a2 = *(ptr_u *)local_1b8;
                    goto L_b27;
                }
                v15 = *(uint16_u *)((void *)v1 + 34);
                a2 = *(ptr_u *)local_1b8;
                __unknown("unlifted vcvtph2ps",   v15,   &v16);
                v17 = as_f32((uint32_t)v16);
                v1 = (struct s_140225b60_34 *)(uint64_t)v15;
                goto L_b28;
            }
        }
    }
    if ((uint8_t)v6 != 0) {
        v17 = as_f32((uint32_t)v2);
    } else {
        v1 = (struct s_140225b60_34 *)sub_1452d02f0(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            if (v4 != 0) {
                v17 = as_f32((uint32_t)v2);
                goto L_b28;
            }
            return (uint64_t)v1;
        }
        v18 = sub_14509fb10(a1);
        v1 = (struct s_140225b60_34 *)((v18 & 0xffffffffffffff00) | (uint8_t)(~(uint8_t)v18 | v4));
    L_b27:
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            return (uint64_t)v1;
        }
        v17 = as_f32((uint32_t)v2);
    }
L_b28:
    if (v17 == 0.0f) {
        return (uint64_t)v1;
    }
    v19 = (struct s_140225b60_32 *)a1->f0xe8_64;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_140225b60_36 *)sub_145162130(v19->f0x9c_32);
    }
    v21 = ((float (*)(FD_ANYARGS))sub_14509f620)(0, v4, v3, v20, a1->f0xbc_32,   &v1);
    if ((a1->f0xf9_8 & 0x10) != 0) {
        v1 = (struct s_140225b60_34 *)sub_1440d7880(v20->f0x3c_32, v20->f0x40_64);
        if (v1 != NULL) {
            v22 = sub_1451716a0(v1);
            v1 = (struct s_140225b60_34 *)(uint64_t)*(uint32_u *)((void *)v1 + 244);
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * (float)(int64_t)(uint64_t)(uint32_t)v22 / (float)(int64_t)v1), 0, 32);
        }
    }
    v23 = (struct s_140225b60_32 *)a1->f0xe8_64;
    if (v23 == NULL || v23->f0x30_8 != 2 || (int32_t)v3->f0xf0_32 < 0) {
        v24 = (a1->f0xb4_32 >> 1) & 0x1f;
        if (v24 == 15 || v24 == 12) {
            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * *(float_u *)&g_14ab491b8), 0, 32);
            v1 = (struct s_140225b60_34 *)(uint64_t)v24;
        } else {
            v1 = (struct s_140225b60_34 *)(uint64_t)v24;
        }
    } else {
        v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * *(float_u *)&g_14ab49318), 0, 32);
    }
    if ((v3->f0xf0_8 & 4) != 0) {
        v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) * *(float_u *)&g_14ab49218), 0, 32);
    }
    v25 = as_f32((uint32_t)v21) * v17;
    a2->f0x0_f32 = v25;
    v26 = a1->f0xf8_32;
    if (0.0f >= v25) {
        v1 = (struct s_140225b60_34 *)sub_1451cba50(v26, a1->f0x11c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    if ((v26 >> 13) & 1) {
        v27 = (void *)sub_144e3bfa0(v23);
        v28 = sub_144e8f430(v27, *(uint32_u *)&g_1499aa02c);
        if (v28 == 0) {
            v29 = sub_144e8f430(*(uint64_u *)(a1->f0xe8_64 + 32) + 16, *(uint32_u *)&g_149ab147c);
            if (v29 == 0) {
                v29 = sub_144e8f430(*(uint64_u *)(a1->f0xe8_64 + 32) + 16, *(uint32_u *)&g_14999e52c);
                if (v29 == 0) {
                    v30 = 0;
                    goto L_b55;
                }
            }
            v31 = (void *)(v29 + 32);
            v30 = *(uint128_t *)v31;
        } else {
            v32 = (void *)(v28 + 48);
            v30 = *(uint128_t *)v32;
        }
    L_b55:
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0) {
            if ((uint8_t)sub_144e8f2f0(a1->f0xe8_64, &g_1489681c0) != 0) {
                v30 = v_shuffle32x4(v30, 0x3f000000, 0, 1, 4, 3);
            }
        }
        v33 = movemask32x4(v_fcmp_oeq32x4(v30, 0));
        v34 = ~(uint8_t)v33;
        v1 = (struct s_140225b60_34 *)(((uint64_t)v33 & 0xffffffffffffff00) | v34);
        if ((v34 & 7) != 0 && *(uint8_t *)&g_14abbe2e0 == 0) {
            v1 = (struct s_140225b60_34 *)sub_144f7b6a0();
            if ((uint8_t)(uint64_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                v35 = (struct s_140225b60_33 *)a1->f0xe0_64;
                v36 = *(uint128_t *)&a1->f0x40_32;
                v37 = *(uint128_t *)&a1->f0x50_32;
                v38 = *(uint128_t *)&a1->f0x60_32;
                v39 = *(uint128_t *)((void *)a1 + 112);
                v40 = a1->f0x40_32;
                v41 = a1->f0x44_32;
                v42 = a1->f0x48_32;
                v43 = a1->f0x50_32;
                v44 = a1->f0x54_32;
                v45 = v35->f0x20_32;
                v46 = v35->f0x24_32;
                v47 = v35->f0x28_32;
                v48 = v35->f0x30_32;
                v49 = v35->f0x34_32;
                v50 = v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                v51 = v35->f0x38_32;
                v52 = a1->f0x60_32;
                v53 = a1->f0x58_32;
                v54 = v_fmuladd32x4(v38, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v36)));
                *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v55 = a1->f0x68_32;
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                v56 = a1->f0x64_32;
                *(uint128_t *)local_1a8 = v54;
                *(uint128_t *)&local_1a8[64] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = *(float_u *)&g_14abbef4c;
                *(uint128_t *)local_1b8 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v39);
                sub_145058cd0(local_128, local_1a8, v58 * as_f32((uint32_t)v30));
                v59 = *(uint128_t *)local_128;
                v60 = *(uint128_t *)&local_128[16];
                v61 = *(uint128_t *)&local_128[32];
                *(uint128_t *)local_1a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7)), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v54, v54, 2, 0, 5, 7)));
                v62 = v_fmuladd32x4(v61, *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v60, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v59)));
                v63 = v_fmuladd32x4(v61, *(uint128_u *)&local_1a8[64], v_fmuladd32x4(v60, *(uint128_u *)&local_1a8[48], v_fmul32x4(v59, *(uint128_u *)&local_1a8[16])));
                v64 = v_fmuladd32x4(v61, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v59)));
                sub_145058cd0(local_128, local_1a8, v58 * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)));
                v65 = *(uint128_t *)local_128;
                v66 = *(uint128_t *)&local_128[16];
                v67 = (uint32_t)v64;
                v68 = *(uint128_t *)&local_128[32];
                *(uint128_t *)local_1a8 = v50;
                v69 = (uint32_t)v62;
                v70 = (uint32_t)v63;
                v71 = v_fmuladd32x4(v68, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                v72 = v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                v73 = v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                sub_145058cd0(local_128, local_1a8, v58 * as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)));
                v74 = *(uint128_t *)local_128;
                v75 = *(uint128_t *)&local_128[16];
                v76 = (uint32_t)v71;
                v77 = *(uint128_t *)&local_128[32];
                v78 = (uint32_t)v72;
                v79 = (uint32_t)v73;
                v80 = *(v256_u *)&a1->f0x40_32;
                *(v256_u *)&local_128[32] = *(v256_u *)&a1->f0x60_32;
                v81 = *(uint128_t *)local_1b8;
                *(v256_u *)local_128 = v80;
                *(uint128_t *)local_128 = v_fmuladd32x4(v77, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v83 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82), v81));
                v84 = v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
                *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), ((uint128_t)v84 << 64) | v84, 0, 1, 2, 4);
                *(uint128_t *)&local_128[16] = v_shuffle32x4(v_fmuladd32x4(v77, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v78, v78, 0, 0, 0, 0)))), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                *(uint128_t *)&local_128[32] = v_shuffle32x4(v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v79, v79, 0, 0, 0, 0)))), *(uint128_u *)&local_128[32], 0, 1, 2, 7);
                v1 = (struct s_140225b60_34 *)VCALL(a1, 46)(a1, local_128, 1, 1, 0);
            }
        }
    }
    v85 = (struct s_140225b60_32 *)a1->f0xe8_64;
    v86 = (v85->f0x34_8 & 1) == 0;
    if ((v86 & (a3 ^ 1)) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v86;
    }
    v87 = v85->f0x30_8;
    if (v87 == 4) {
        v1 = (struct s_140225b60_34 *)sub_144e3f9d0(v85->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 != 0 && (v85->f0x102_8 & 1) != 0) {
            return (uint64_t)v1;
        }
    }
    v88 = a1->f0xf8_32;
    if (((uint8_t)v88 & 4) == 0) {
        v89 = v88;
    } else {
        if (((v87 == 2) & (v85 != NULL) & a3) == 0) {
            a1->f0xf8_32 = v88 & 0xfffffffb;
        }
        a2->f0x8_8 = a2->f0x8_8 | 1;
        v89 = a1->f0xf8_32;
    }
    v90 = a1->f0x11c_32;
    if (!(a2->f0x0_f32 > 0.0f)) {
        v1 = (struct s_140225b60_34 *)sub_1451cba50(v89, v90);
        if (v1 == NULL) {
            a1->f0xf8_32 = v89 & 0xfffeffff;
            return (uint64_t)v1;
        }
    }
    v91 = (struct s_140225b60_0 *)sub_1451cba50(v89, v90);
    v92 = v91 == NULL;
    if (v92) {
        v93 = v3;
        v94 = a1;
    } else {
        v93 = (struct s_140225b60_33 *)v91->f0xe0_64;
        v94 = v91;
    }
    v95 = v93->f0x98_32;
    v96 = v94->f0xa0_32;
    v1 = (struct s_140225b60_34 *)((uint64_t (*)(FD_ANYARGS))sub_144ed4530)(v93->f0xc_32, v95,   &v97);
    if (v3->f0x11d_8 == 4) {
        v1 = (struct s_140225b60_34 *)v3->f0x50_64;
        v97 = insert128(v97, as_u32(f32_fma(*(float_u *)v1, 0.5f, as_f32((uint32_t)v97))), 0, 32);
    }
    if (a4 != 0) {
        v98 = (v93->f0xf0_32 >> 25) & 1;
        local_148 = *(uint128_t *)((v92 ? (uint64_t)a1 : (uint64_t)v91) + 112);
        sub_144dc3790(&local_148, &local_138);
        local_158 = local_138;
        v99 = ((float (*)(FD_ANYARGS))sub_1450eb350)(&local_158, v96, v97, v98, (uint8_t)((v95 & 8) >> 3),   &v1);
        a2->f0x4_32 = v99;
    }
    a2->f0x8_8 = a2->f0x8_8 | 4;
    v89 = a1->f0xf8_32;
    a1->f0xf8_32 = v89 & 0xfffeffff;
    return (uint64_t)v1;
}
