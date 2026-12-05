#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401a67d0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/140066af0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1401184e0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/141235fd0.h"
#include "unsorted/142089d60.h"
#include "unsorted/142089d80.h"
#include "unsorted/142089e00.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe1540.h"
#include "unsorted/14501ee50.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1452a8bf0.h"

void sub_1401a67d0(struct s_1401a67d0_0 *a1, float a2)
{
    struct s_1401a67d0_32 *v1;
    uint64_t v2, v7, v8, v62, v92, v94, v97, v102;
    struct s_14501ee50_0 *v3;
    void *v4, *v54;
    uint32_t v5, v40, v45, v46, v47, v98, v104;
    uint128_t v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v39, v44, v48, v49, v50, v51, v57, v58, v59, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v90, v91, v99, v100, v111;
    float v9, v10, v11, v12, v36, v41, v42, v43, v89, v96, v105, v106, v107, v108, v109, v110;
    uint8_t v52, v93;
    struct s_1401a67d0_35 *v53;
    struct s_1401a67d0_36 *v55;
    struct s_1401a67d0_37 *v56;
    uint16_t v60, v61;
    struct s_1401a67d0_38 *v95;
    struct s_1401a67d0_39 *v101;
    v256_t v103;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint8_t local_2e4[8];
    uint32_t local_2dc;
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[210];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[145];

    local_2ec = 0;
    local_2f0 = 0;
    *(uint32_u *)local_2e4 = 0;
    local_2e8 = 0;
    v1 = (struct s_1401a67d0_32 *)a1->f0x860_64;
    if (v1 == NULL) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)(v2 + 56) != (uint64_t)v1) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    if (v1->f0x156_8 != 1) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    if ((v1->f0x1a_8 & 0x20) != 0 || (a1->f0x222_8 & 0x20) != 0) {
        sub_144e43930(v1, local_2d8);
        sub_142089d80(a1); return;
    }
    v3 = (struct s_14501ee50_0 *)sub_144da10f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_14501ee50(v3);
    }
    sub_143c9d790(a1, &local_2ec, &local_2f0);
    sub_143c9d7b0(a1, local_2e4, &local_2e8);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = local_2e8;
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)local_2ec, (uint128_t)local_2f0, 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_2e4, 0, 1, 4, 3), v6, 0, 1, 2, 4), 0)) != 0) {
            v5 = 0;
        } else {
            VCALL(v4, 142)(v4, &local_2ec, &local_2f0, v6);
            VCALL(v4, 143)(v4, local_2e4, &local_2e8);
            v5 = 0x3fc90fdb;
        }
    }
    v7 = a1->f0x928_64 + 12;
    if (*(uint8_t *)v7 == 4) {
        v8 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (sub_144d9f7c0(*(uint32_u *)(v8 + 156)) != 0) {
            v9 = as_f32(local_2f0);
            if (0.09f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
                v10 = as_f32(local_2ec);
                if (0.09f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
                    v11 = a1->f0x648_f32;
                    if (v11 != -1000000.0f) {
                        v12 = a1->f0x6e8_f32;
                        if (v12 != -1000000.0f) {
                            v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1600), *(uint128_u *)((void *)a1 + 1760));
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            v17 = rsqrtps(v16);
                            v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
                            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                            v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                            v21 = v_fmuladd32x4(v_fneg32x4(v20), 0x3f80000000000000, v_fmul32x4(v19, 0x3f800000));
                            v22 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v20));
                            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = rsqrtps(v25);
                            v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                            v28 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), 0x3f800000));
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = rsqrtps(v31);
                            v33 = v_shuffle32x4(v_fmul32x4(v27, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v35) > -1.0f)) {
                                v36 = 3.1415927f;
                            } else if (!(1.0f > as_f32((uint32_t)v35))) {
                                v36 = 0.0f;
                            } else {
                                v36 = as_f32((uint32_t)as_u128(acosf(v35)));
                            }
                            v37 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), *(uint128_u *)(v8 + 64)), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            sub_142089d60(&local_2ec, &local_2f0, as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == 0.0f), 0, 32) & 0x3f800000)) * v36);
                        }
                    }
                }
            }
        }
    }
    v40 = a1->f0x228_32;
    if ((v40 >> 10) & 1) {
        v41 = f32_min_x86(-0.6981317f, as_f32(local_2ec));
        v42 = f32_max_x86(0.6981317f, as_f32(local_2f0));
        *(float_u *)local_2e4 = f32_min_x86(-0.6981317f, *(float_u *)local_2e4);
        v43 = f32_max_x86(0.6981317f, as_f32(local_2e8));
        local_2ec = as_u32(v41);
        local_2f0 = as_u32(v42);
        local_2e8 = as_u32(v43);
    }
    if ((v40 >> 18) & 1) {
        v44 = *(uint128_t *)((void *)a1 + 2416);
        v45 = a1->f0x974_32;
        v46 = a1->f0x978_32;
        v47 = a1->f0x97c_32;
        local_2ec = v44;
        local_2f0 = v45;
        *(uint32_u *)local_2e4 = v46;
        local_2e8 = v47;
        v48 = v45;
        v49 = v44;
        v50 = v47;
        v51 = v46;
    } else {
        v48 = local_2f0;
        v49 = local_2ec;
        v51 = *(uint32_u *)local_2e4;
        v50 = local_2e8;
        v44 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v48, 0, 4, 2, 3), v51, 0, 1, 4, 3), v50, 0, 1, 2, 4);
    }
    v52 = *(uint8_t *)v7;
    sub_144e43930(v1, local_2d8);
    if (v52 != 4) {
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v44, 0)) == 0) {
            v53 = (struct s_1401a67d0_35 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x930_32);
            if (v53 != NULL) {
                if ((v53->f0x14_8 & 0x1f) == 3) {
                    return;
                }
            }
            sub_142089d80(a1);
            *(uint32_u *)local_188 = 3;
            *(uint16_u *)&local_188[4] = 257;
            *(uint8_t *)&local_188[6] = 0;
            *(uint64_u *)&local_188[16] = 0xffffffff00000000;
            *(uint8_t *)&local_188[42] = 0;
            *(uint16_u *)&local_188[40] = 256;
            v54 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint64_u *)&local_188[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_188[32] = 0x3f80000000000000;
            *(uint8_t *)&local_188[44] = 0;
            *(uint64_u *)&local_188[48] = 0x461c4000;
            *(uint64_u *)&local_188[8] = *(uint64_u *)local_2d8;
            *(uint64_u *)&local_188[80] = 0;
            *(uint64_u *)&local_188[88] = 0x3f800000;
            *(uint64_u *)&local_188[96] = 0;
            *(uint64_u *)&local_188[104] = 0x3f800000;
            *(uint8_t *)&local_188[112] = 1;
            *(uint64_u *)&local_188[64] = 0;
            *(uint64_u *)&local_188[72] = 0x3f800000;
            *(uint64_u *)&local_188[128] = 0;
            *(uint64_u *)&local_188[136] = 0x3f80000000000000;
            *(uint8_t *)&local_188[144] = 1;
            sub_141236280(v54, &local_2dc, local_188);
            a1->f0x930_32 = local_2dc;
            return;
        }
    }
    v55 = (struct s_1401a67d0_36 *)v1->f0x8_64;
    *(uint32_u *)&local_2d8[8] = v5;
    *(float_u *)&local_2e4[4] = a2;
    v56 = (struct s_1401a67d0_37 *)v55->f0x20_64;
    if (v56 == NULL) {
        v57 = 0x3f800000;
        v58 = 0x3f80000000000000;
        v59 = u128(0x3f800000, 0x0);
    } else if (v56->f0x10_8 != 6) {
        v57 = 0x3f800000;
        v58 = 0x3f80000000000000;
        v59 = u128(0x3f800000, 0x0);
    } else {
        v60 = *(uint16_u *)&local_2d8[4];
        if (v60 == 0xfffe) {
            v57 = 0x3f800000;
            v58 = 0x3f80000000000000;
            v59 = u128(0x3f800000, 0x0);
        } else {
            v61 = (uint16_t)sub_1403dc2f0(v1, v60);
            if (v61 == 0xffff) {
                v57 = 0x3f800000;
                v58 = 0x3f80000000000000;
                v59 = u128(0x3f800000, 0x0);
            } else if (v61 >= v56->f0x9a_16) {
                v57 = 0x3f800000;
                v58 = 0x3f80000000000000;
                v59 = u128(0x3f800000, 0x0);
            } else {
                v62 = v56->f0x78_64 + ((uint32_t)v61 << 6);
                v57 = *(uint128_t *)v62;
                v58 = *(uint128_t *)(v62 + 16);
                v59 = *(uint128_t *)(v62 + 32);
            }
        }
    }
    v63 = *(uint128_t *)((void *)v1 + 80);
    v64 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
    v65 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
    v66 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
    v71 = rcpps(v70);
    v72 = v_select32x4(v_fcmp_oeq32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71));
    v73 = v_fmul32x4(v57, v72);
    v74 = v_fmul32x4(v58, v72);
    v75 = v_fmul32x4(v59, v72);
    v76 = (uint32_t)v73;
    v77 = (uint32_t)v75;
    v78 = v_fmuladd32x4(v65, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v63)));
    v79 = (uint32_t)v74;
    v80 = v_fmul32x4(v78, 0);
    v81 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v63))), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v63))), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v82, v_fmuladd32x4(v81, 0, v80));
    if (!(as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2)) > -0.9999f)) {
        return;
    }
    *(float_u *)&local_2e4[4] = *(float_u *)&local_2e4[4] * *(float_u *)&local_2d8[8];
    local_1a8 = u128(0x3f800000, 0x0);
    local_198 = v83;
    sub_1452a8bf0(local_188, &local_198, &local_1a8);
    v84 = *(uint128_t *)local_188;
    v85 = *(uint128_t *)&local_188[16];
    v86 = *(uint128_t *)&local_188[32];
    v87 = v_fmuladd32x4(v82, 0, v_fmuladd32x4(v81, 0, v78));
    v88 = (uint32_t)v87;
    v89 = *(float_u *)&local_2e4[4];
    *(uint64_u *)&local_2d8[8] = *(uint64_u *)local_2d8;
    v90 = v_fmuladd32x4(v82, 0, v_fadd32x4(v81, v80));
    v91 = (uint32_t)v90;
    v92 = 0;
    v93 = 1;
    for (;;) {
        if (as_f32((uint32_t)v48) - as_f32((uint32_t)v49) >= 6.2831855f) {
            v94 = (uint64_t)a1 + (v92 << 2) + 2352;
            sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, *(uint32_u *)v94);
            *(uint32_u *)v94 = 0;
        } else {
            v95 = *(ptr_u *)&g_14a95dee0;
            v96 = as_f32((uint32_t)v49) - as_f32((uint32_t)v48);
            v97 = (uint64_t)a1 + (v92 << 2) + 2352;
            v98 = *(uint32_u *)v97;
            v99 = insert128(v49, as_u32(v96), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v100 = v_select32x4(insert128(v99, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v99), v96) < 0.008726646f), 0, 32), v48, v49);
            v101 = (struct s_1401a67d0_39 *)sub_14517ef70(v95->f0x20bb0_64, v98);
            if (v101 != NULL) {
                if ((v101->f0x14_8 & 0x1f) == 15) goto L_b48;
            }
            sub_144fe1540((void *)v95 + 0x20ba0, v98);
            *(uint32_u *)local_288 = 15;
            *(uint16_u *)&local_288[4] = 257;
            *(uint8_t *)&local_288[6] = 0;
            v102 = v92 << 4;
            local_298 = *(uint128_t *)(g_14653e420 + v102);
            local_2a8 = *(uint128_t *)(g_14616e520 + v102);
            *(uint64_u *)&local_288[8] = 0xffffffff00000000;
            *(uint64_u *)&local_288[16] = 0xffffffff00000000;
            *(uint64_u *)&local_288[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_288[32] = 0x3f80000000000000;
            *(uint16_u *)&local_288[40] = 256;
            *(uint8_t *)&local_288[42] = 0;
            *(uint8_t *)&local_288[44] = 0;
            *(uint64_u *)&local_288[48] = 0x461c4000;
            *(uint64_u *)&local_288[64] = 0;
            *(uint64_u *)&local_288[72] = 0x3f800000;
            v103 = *(v256_t *)&g_1461615a0;
            *(uint32_u *)&local_288[80] = v100;
            *(uint32_u *)&local_288[84] = v48;
            *(v256_u *)&local_288[88] = v103;
            *(uint64_u *)&local_288[120] = 0;
            *(uint32_u *)&local_288[128] = 0x7f7fffff;
            *(uint16_u *)&local_288[208] = 0;
            *(v256_u *)&local_288[176] = v256(0, 0, 0, 0);
            *(v256_u *)&local_288[144] = v256(0, 0, 0, 0);
            sub_142089e00(&local_2dc, local_288, *(uint64_u *)&local_2d8[8], &local_2a8, &local_298);
            v104 = local_2dc;
            *(uint32_u *)v97 = v104;
            v101 = (struct s_1401a67d0_39 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), v104);
            if (v101 == NULL) goto continue_b54;
        L_b48:
            local_2b8 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
            local_2c8 = v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
            sub_143c9d7d0(v101, (uint32_t)v92, &local_2c8, &local_2b8);
            v105 = v101->f0xf0_f32;
            v106 = v101->f0xf4_f32;
            if (f32_lessgreater(v105, as_f32((uint32_t)v100)) || f32_unordered(v105, as_f32((uint32_t)v100)) || f32_lessgreater(v106, as_f32((uint32_t)v48)) || f32_unordered(v106, as_f32((uint32_t)v48))) {
                v107 = v101->f0xf8_f32;
                v108 = f32_min_x86(v89 + f32_max_x86(v105, v107), as_f32((uint32_t)v100));
                v109 = f32_max_x86(f32_min_x86(v106, v107) - v89, as_f32((uint32_t)v48));
                v110 = v108 - v109;
                v111 = (uint128_t)as_u32(v110) ^ u128(0x8000000080000000, 0x8000000080000000);
                v101->f0xf0_32 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v111), v110) < 0.008726646f), 0, 32), (uint128_t)as_u32(v109), (uint128_t)as_u32(v108));
                v101->f0xf4_f32 = v109;
                VCALL(v101, 0)(v101, (uint32_t)v92, &local_2c8, &local_2b8);
            }
        }
    continue_b54:
        if ((v93 & 1) == 0) {
            return;
        }
        v48 = v50;
        v49 = v51;
        v92 = 1;
        v93 = 0;
    }
}
