#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145014420.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/camera/camera_14067ecd0.h"
#include "americas/src/sub_story/game/physics/physics_141249b40.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"

void sub_145014420(uint32_t a1, struct s_145014420_1 *a2, struct s_145014420_2 *a3, struct s_145014420_3 *a4)
{
    uint64_t v1, v3, v30, v31, v32, v36, v46, v52, v55, v63, v65, v67, v80, v83, v88, v92, v95, v103,
        v105;
    float v2, v16, v18, v28, v29, v43, v45, v56, v71, v72, v73, v74, v94, v108, v116, v117, v118, v124,
        v125;
    void *v4, *v5, *v7, *v9, *v33, *v34, *v35, *v48, *v89, *v93, *v99, *v104;
    uint128_t v6, v8, v10, v11, v12, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v38, v39, v40,
        v42, v44, v47, v59, v60, v68, v69, v75, v78, v81, v82, v85, v87, v90, v91, v96, v97, v100, v101,
        v102, v106, v109, v111, v112, v113, v114, v115, v119, v120, v121, v122, v123;
    int32_t v13, v14, v15, v49, v50, v53, v61, v70, v76, v77, v107;
    uint8_t v37, v62, v66, v79;
    struct s_145014420_32 *v41;
    struct s_145014420_33 *v51, *v54;
    bool v57, v58;
    struct s_145014420_35 *v64;
    struct s_145014420_34 *v84;
    uint16_t v86, v98;
    struct s_145014420_36 *v110;
    uint64_t local_210;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[32];
    uint8_t local_1dc[28];
    uint32_t local_1c0;
    uint8_t local_1bc[20];
    uint128_t local_1a8;
    uint8_t local_198[160];

    v1 = *(uint64_u *)&g_1490a2c60;
    v2 = *(float_u *)&g_14abce284 - a3->f0x290_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_1490a2c60 = v3;
    a2->f0x88_32 = v3;
    v4 = (void *)a3 - *(uint64_u *)&g_1490a2c98;
    *(float_u *)&local_1fc[28] = v2;
    a2->f0x48_32 = (uint16_t)((uint64_t)v4 / *(uint64_u *)&g_1490a2cb0);
    a2->f0x4c_32 = a3->f0x270_32;
    a2->f0x80_64 = a3->f0x258_64;
    v5 = (void *)a3 + 32;
    v6 = *(uint128_t *)v5;
    a2->f0x50_64 = v6;
    a2->f0x58_32 = (uint32_t)(v6 >> 64);
    v7 = (void *)a3 + 48;
    v8 = *(uint128_t *)v7;
    a2->f0x5c_64 = v8;
    a2->f0x64_32 = (uint32_t)(v8 >> 64);
    v9 = (void *)a3 + 16;
    v10 = *(uint128_t *)v9;
    a2->f0x68_64 = v10;
    a2->f0x70_32 = (uint32_t)(v10 >> 64);
    v11 = *(uint128_t *)a3;
    a2->f0x74_64 = v11;
    a2->f0x7c_32 = (uint32_t)(v11 >> 64);
    if (__builtin_expect(!!((a4->f0xc_32 & a1) != 0), 0)) {
        v12 = 0;
    } else {
        v12 = a3->f0x74_32;
    }
    a2->f0x1c_32 = 0;
    a2->f0x8c_32 = a3->f0x78_32;
    v13 = a4->f0xc_32;
    v14 = (v13 >> 11) & 4;
    if ((v13 & 0x180000) != 0) {
        if ((v13 >> 19) & 1) {
            v15 = v14 | 8;
        } else {
            v15 = v14;
        }
        if ((v13 >> 20) & 1) {
            v15 = v15 | 0x10;
        }
        if ((v13 & 0x182000) != 0) {
            a2->f0x1c_32 = v15;
        }
    } else if ((v13 & 0x2000) == 0) {
        v15 = v14;
    } else {
        v15 = v14;
        a2->f0x1c_32 = v15;
    }
    v16 = a3->f0xc_f32;
    a2->f0x0_f32 = (float)(int32_t)(uint32_t)a3->f0x82_8;
    a2->f0x4_64 = 0;
    a2->f0xc_f32 = v16;
    v17 = *(uint128_t *)v9;
    a2->f0x10_64 = v17;
    a2->f0x18_32 = (uint32_t)(v17 >> 64);
    v18 = a3->f0x26c_f32 * 0.017453292f;
    v19 = (uint32_t)as_u128(cosf(v18));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = sinf(v18);
    v22 = *(uint128_t *)v7;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)v5;
    v26 = v_fmuladd32x4(v20, v25, v_fneg32x4(v_fmul32x4(v24, v22)));
    if ((a3->f0x80_8 & 1) != 0) {
        v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a2->f0x20_64 = v26;
    a2->f0x28_32 = (uint32_t)(v26 >> 64);
    a2->f0x2c_f32 = v18;
    v27 = v_fmuladd32x4(v24, v25, v_fmul32x4(v20, v22));
    if ((a3->f0x80_8 & 2) != 0) {
        v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a2->f0x30_64 = v27;
    a2->f0x38_32 = (uint32_t)(v27 >> 64);
    a2->f0x40_64 = a3->f0x6c_64;
    if (a4->f0x48_f32 > 0.0f) {
        a2->f0x1c_32 = v15 | 2;
    }
    v28 = *(float_u *)&g_14ab3cbb4;
    *(ptr_u *)&local_1dc[4] = a2;
    local_210 = (uint64_t)a4;
    v29 = v28 * a3->f0x64_f32;
    *(ptr_u *)&local_1dc[20] = (void *)a2 + 144;
    *(ptr_u *)&local_1dc[12] = (void *)a3 + 144;
    a2->f0x3c_f32 = 1.0f / v29;
    v30 = 0;
    v31 = 0;
    do {
        v32 = *(uint64_u *)((void *)a4 + (v30 << 3) + 176);
        if (v32 == 0) goto continue_b36;
        if (!(((uint32_t)a3->f0x299_8 >> ((uint32_t)v30 & 0x1f)) & 1)) goto continue_b36;
        v33 = *(ptr_u *)&local_1dc[12];
        v34 = (void *)(v30 * 92 + *(uint64_u *)&local_1dc[20]);
        *(uint64_u *)&local_1fc[4] = v31;
        *(uint64_u *)&local_1fc[20] = v32;
        v35 = v33 + v30 * 144;
        v36 = sub_144ef6df0(v35, 2);
        v37 = (uint32_t)v36 << 1;
        *(uint32_u *)v34 = (uint32_t)sub_14014c880(*(uint32_u *)*(uint64_u *)&local_1fc[20]);
        ((void (*)(FD_ANYARGS))sub_145014fd0)(a3, (uint32_t)v30, v37,   &v38);
        v39 = (uint32_t)v38;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        local_1a8 = v40;
        sub_1450150c0(a4, a3, (uint32_t)v30, v37, &local_1a8, local_198);
        v41 = *(ptr_u *)&local_1fc[20];
        ((void (*)(FD_ANYARGS))sub_145014fb0)(v33, (uint32_t)v30,   &v42);
        v43 = as_f32((uint32_t)v12) * as_f32((uint32_t)v42);
        v44 = insert128(v12, as_u32(v43), 0, 32);
        *(uint32_u *)local_1fc = 0x3f800000;
        local_200 = 0;
        local_204 = 0x3f800000;
        sub_145015020(v41, v37, local_198, local_1fc, &local_200, &local_204);
        v45 = *(float_u *)local_1fc;
        v46 = (uint8_t)v36 == 0 ? (uint64_t)v41 + 92 : (uint64_t)v41 + 136;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)local_200, 0, 4, 2, 3), (uint128_t)local_204, 0, 1, 4, 3), v44, 0, 1, 2, 4),   0,   &v47);
        *(uint64_u *)(v34 + 32) = v47;
        if (*(uint8_t *)v46 == 1) {
            v48 = v34 + 4;
            *(uint8_t *)v48 = *(uint8_t *)v48 | 1;
        }
        if ((uint8_t)v36 != 0) {
            v49 = v41->f0x94_32;
            if (v49 == 0) {
                v50 = 0;
            } else {
                v51 = (struct s_145014420_33 *)v41->f0x98_64;
                v52 = ((uint64_t)v49 << 2) + ((uint64_t)v49 << 3);
                do {
                    if (as_f32((uint32_t)v38) >= v51->f0x0_f32 && v51->f0x4_f32 >= as_f32((uint32_t)v38)) {
                        v50 = v51->f0x8_8;
                        goto L_b20;
                    }
                    v51 = (void *)v51 + 12;
                    v52 = v52 - 12;
                } while (v52 != 0);
                v50 = 0;
            }
        } else {
            v53 = v41->f0x64_32;
            if (v53 == 0) {
                v50 = 0;
            } else {
                v54 = (struct s_145014420_33 *)v41->f0x68_64;
                v55 = ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3);
                do {
                    if (as_f32((uint32_t)v38) >= v54->f0x0_f32 && v54->f0x4_f32 >= as_f32((uint32_t)v38)) {
                        v50 = v54->f0x8_8;
                        goto L_b20;
                    }
                    v54 = (void *)v54 + 12;
                    v55 = v55 - 12;
                } while (v55 != 0);
                v50 = 0;
            }
        }
    L_b20:
        v56 = v43 * v45;
        v57 = f32_lessgreater(as_f32((uint32_t)v38), 0.0f);
        if ((!v57 && !f32_unordered(as_f32((uint32_t)v38), 0.0f)) || !(v56 > 1.1754944e-38f)) {
            v58 = f32_unordered(as_f32((uint32_t)v38), 0.0f);
            if (!v57 && !v58) {
                v56 = f32_max_x86(v56, 1.1754944e-38f);
            }
        }
        *(float_u *)((void *)a3 + (v30 << 2) + 576) = v56;
        if ((uint8_t)sub_144ef6df0(v35, 1) != 0) {
            *(uint32_u *)local_1dc = 0x3f800000;
            *(uint32_u *)local_1bc = 0;
            local_1c0 = 0x3f800000;
            sub_145015020(v41, 1, local_198, local_1dc, local_1bc, &local_1c0);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_1dc, (uint128_t)*(uint32_u *)local_1bc, 0, 4, 2, 3), (uint128_t)local_1c0, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4),   0,   &v59);
            *(uint64_u *)(v34 + 40) = v59;
            ((void (*)(FD_ANYARGS))sub_145014fd0)(a3, (uint32_t)v30, 1,   &v60);
            v61 = v41->f0xb4_32;
            if (v61 != 0) {
                a4 = (struct s_145014420_3 *)local_210;
                v62 = *(uint64_u *)&local_1fc[4];
                v63 = (uint64_t)v61 << 2;
                v64 = (struct s_145014420_35 *)v41->f0xb8_64;
                v65 = v63 + ((uint64_t)v61 << 3);
                for (;;) {
                    if (as_f32((uint32_t)v60) >= v64->f0x0_f32 && v64->f0x4_f32 >= as_f32((uint32_t)v60)) {
                        v66 = v64->f0x8_8;
                        break;
                    }
                    v64 = (void *)v64 + 12;
                    v67 = v65 - 12;
                    if (v65 == 12) {
                        v66 = 0;
                        break;
                    }
                    v63 = 0;
                    v65 = v67;
                }
            } else {
                v66 = 0;
                v62 = *(uint64_u *)&local_1fc[4];
                a4 = (struct s_145014420_3 *)local_210;
            }
            v68 = v_fmul32x4(*(uint128_t *)local_198, *(uint128_u *)&local_198[112]);
            *(uint128_t *)local_198 = v68;
            *(float_u *)&local_198[16] = *(float_u *)&local_198[16] * *(float_u *)&local_198[128];
            v69 = v_fadd32x4(*(uint128_t *)&local_198[32], *(uint128_u *)&local_198[144]);
            *(uint128_t *)&local_198[32] = v69;
        } else {
            *(uint64_u *)(v34 + 40) = 0;
            v66 = v50;
            v68 = *(uint128_t *)local_198;
            v69 = *(uint128_t *)&local_198[32];
            v62 = *(uint64_u *)&local_1fc[4];
            a4 = (struct s_145014420_3 *)local_210;
        }
        v70 = ((uint32_t)(uint8_t)v50 << 8) | v41->f0x4_8;
        *(uint32_u *)(v34 + 8) = ((uint32_t)v41->f0x5_8 << 24) | (((uint32_t)v66 << 16) | v70);
        __unknown("unlifted vcvtps2ph mem=rw",   v34,   v68,   v69);
        v71 = v41->f0xc8_f32;
        v72 = *(float_u *)&g_14ab3cbb0;
        if (v71 > 0.0f) {
            v73 = v41->f0xc0_f32;
            v74 = *(float_u *)&local_1fc[28] / v71;
            v75 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74))), v41->f0xc4_f32 - v73, v73) * v72);
        } else {
            v75 = (uint128_t)as_u32(v72);
        }
        v76 = a3->f0x7c_32;
        if (v41->f0x2c_8 != 0) {
            v77 = v76;
        } else {
            v77 = (v76 & 0xffffff) | (f32_to_i32_trunc(f32_fma((float)(int32_t)(v76 >> 24), v41->f0x28_f32, 0.5f)) << 24);
        }
        *(uint32_u *)(v34 + 72) = v77;
        v78 = *(uint128_t *)&local_198[48];
        v79 = (v30 == 1) | v62;
        __unknown("unlifted vcvtps2ph mem=rw",   v34,   insert128(v_shuffle32x4(v75, (uint128_t)v41->f0x20_32, 0, 4, 2, 3), (uint64_t)v78, 64, 64),   v_shuffle32x4(*(uint128_t *)((void *)v41 + 16), (uint128_t)v41->f0x24_32, 0, 1, 2, 4));
        v80 = v41->f0x30_64;
        v81 = *(uint128_t *)&local_198[16];
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(insert128(v81, v80, 64, 64), (uint128_t)v80, 0, 2, 5, 7), v78, 0, 1, 2, 6),   0,   &v82);
        *(uint64_u *)(v34 + 64) = v82;
        if ((v79 & 1) == 0) {
            v83 = v41->f0x30_64;
            v84 = *(ptr_u *)&local_1dc[4];
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v_shuffle32x4(insert128(v81, v83, 64, 64), (uint128_t)v83, 0, 2, 5, 7), v78, 0, 1, 2, 6),   0,   &v85);
            v84->f0x12c_64 = v85;
        }
        v86 = a4->f0x78_16;
        if (v86 != 1) {
            if (v86 == 0) {
                v87 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v88 = v70;
            } else {
                v89 = (void *)a4->f0x70_64;
                v90 = *(uint128_t *)(v89 + 32);
                v91 = *(uint128_t *)(v89 + 48);
                if (!(as_f32((uint32_t)v90) > as_f32((uint32_t)v38))) {
                    *(uint128_t *)&local_1fc[4] = v91;
                    v88 = (uint64_t)((uint32_t)v86 - 1) << 5;
                    v87 = *(uint128_t *)(v89 + v88 + 16);
                    v92 = (uint64_t)v86 - 1;
                    v93 = v89 + 80;
                    v94 = as_f32((uint32_t)v90);
                    for (;;) {
                        v95 = v92 - 1;
                        if (v92 == 1) goto L_b32;
                        v90 = *(uint128_t *)(v93 - 16);
                        v91 = *(uint128_t *)v93;
                        v96 = *(uint128_t *)&local_1fc[4];
                        *(uint128_t *)&local_1fc[4] = v91;
                        if (as_f32((uint32_t)v90) > as_f32((uint32_t)v38)) break;
                        v92 = v95;
                        v93 = v93 + 32;
                        v94 = as_f32((uint32_t)v90);
                    }
                } else {
                    v94 = as_f32((uint32_t)*(uint128_t *)v89);
                    v96 = *(uint128_t *)(v89 + 16);
                    v88 = v70;
                }
                v97 = (uint128_t)as_u32(as_f32((uint32_t)v40) - v94);
                v87 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0)), v_fsub32x4(v91, v96), v96);
            }
        } else {
            v87 = *(uint128_t *)(a4->f0x70_64 + 16);
            v88 = v70;
        }
    L_b32:
        v98 = a4->f0x98_16;
        if (v98 != 1) {
            if (v98 != 0) {
                v99 = *(ptr_u *)(local_210 + 144);
                v100 = *(uint128_t *)(v99 + 32);
                v101 = *(uint128_t *)(v99 + 48);
                if (!(as_f32((uint32_t)v100) > as_f32((uint32_t)v38))) {
                    *(uint128_t *)&local_1fc[4] = v101;
                    *(uint128_t *)&local_1bc[4] = v100;
                    v88 = (uint64_t)((uint32_t)v98 - 1) << 5;
                    v102 = *(uint128_t *)(v99 + v88 + 16);
                    v103 = (uint64_t)v98 - 1;
                    v104 = v99 + 80;
                    for (;;) {
                        v105 = v103 - 1;
                        if (v103 == 1) goto L_b75;
                        v100 = *(uint128_t *)(v104 - 16);
                        v101 = *(uint128_t *)v104;
                        v106 = *(uint128_t *)&local_1fc[4];
                        v107 = *(uint128_t *)&local_1bc[4];
                        *(uint128_t *)&local_1fc[4] = v101;
                        *(uint128_t *)&local_1bc[4] = v100;
                        if (as_f32((uint32_t)v100) > as_f32((uint32_t)v38)) {
                            v108 = as_f32(v107);
                            break;
                        }
                        v103 = v105;
                        v104 = v104 + 32;
                    }
                } else {
                    v108 = as_f32((uint32_t)*(uint128_t *)v99);
                    v106 = *(uint128_t *)(v99 + 16);
                }
                v109 = (uint128_t)as_u32(as_f32((uint32_t)v40) - v108);
                v102 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle32x4(v109, v109, 0, 0, 0, 0)), v_fsub32x4(v101, v106), v106);
            } else {
                v102 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        L_b75:
            v110 = *(ptr_u *)&local_1fc[20];
            v111 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3->f0x298_8 * 0.003921569f);
            v112 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v75) * a3->f0x64_f32 * *(float_u *)&g_14ab3cbb4);
            v113 = v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fsub32x4(v102, v87), v87));
            v114 = v_fadd32x4(pshufb(v113, u128(0xb0a090880808080, 0x302010080808080)), v113);
            v115 = rcpps(v114);
            *(uint128_u *)(v34 + 76) = v_shuffle32x4(v114, v_select32x4(v_fcmp_oeq32x4(v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115)), 0, 2, 7, 5);
            v116 = v110->f0x38_f32;
            v117 = v116 + v116;
            if (!(v116 >= 0.5f)) {
                v118 = 1.0f / f32_fma(v117, v117, 1e-6f);
            } else {
                v118 = 2.0f - v117;
            }
            a4 = (struct s_145014420_3 *)local_210;
        } else {
            v119 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3->f0x298_8 * 0.003921569f);
            v120 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v75) * a3->f0x64_f32 * *(float_u *)&g_14ab3cbb4);
            v121 = v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(a4->f0x90_64 + 16), v87), v87));
            v122 = v_fadd32x4(pshufb(v121, u128(0xb0a090880808080, 0x302010080808080)), v121);
            v123 = rcpps(v122);
            *(uint128_u *)(v34 + 76) = v_shuffle32x4(v122, v_select32x4(v_fcmp_oeq32x4(v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123)), 0, 2, 7, 5);
            v124 = v41->f0x38_f32;
            v125 = v124 + v124;
            if (!(v124 >= 0.5f)) {
                v118 = 1.0f / f32_fma(v125, v125, 1e-6f);
            } else {
                v118 = 2.0f - v125;
            }
        }
        *(float_u *)(v34 + 12) = v118;
        v31 = (v88 & 0xffffffffffffff00) | 1;
    continue_b36:
        v30 = v30 + 1;
    } while (v30 != 3);
    return;
}

void sub_145014fb0(void *a1, uint64_t a2)
{
    return;
}

void sub_145014fd0(struct s_145014fd0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (!(((uint32_t)a1->f0x299_8 >> (a2 & 0x1f)) & 1)) {
        return;
    }
    if (*(uint8_t *)((void *)a1 + (uint64_t)a2 * 144 + 269) != 1) {
        return;
    }
    if (a3 != 1 && a3 != 4) {
        return;
    }
    return;
}

void sub_145015020(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (*(uint16_u *)(a1 + (a2 != 2 ? (a2 == 1 ? (uint64_t)528 : 336) : 400) + 8) != 0) {
        v3 = a3 + ((uint64_t)(uint32_t)sub_1450150a0(a2) << 4);
        *(uint32_u *)a4 = *(uint32_u *)v3;
        *(uint32_u *)v1 = *(uint32_u *)(v3 + 4);
        *(uint32_u *)v2 = *(uint32_u *)(v3 + 8);
    }
    return;
}

int32_t sub_1450150a0(uint8_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = 10;
    } else {
        v1 = 4;
    }
    return a1 != 2 ? v1 : 6;
}

void sub_1450150c0(void *a1, struct s_145014fd0_0 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm14;
    uint64_t v1, v15, v17, v30, v32, v43, v46, v59, v62, v70, v81, v96, v99, v134, v137, v148, v151, v161,
        v163, v165;
    void *v2, *v6, *v16, *v18, *v21, *v31, *v33, *v36, *v44, *v47, *v52, *v60, *v63, *v72, *v74, *v75,
        *v82, *v83, *v84, *v86, *v87, *v88, *v89, *v92, *v97, *v130, *v135, *v144, *v149, *v158, *v166;
    struct s_1450150c0_32 *v3;
    uint128_t v4, v7, v9, v10, v11, v12, v14, v19, v22, v24, v25, v26, v27, v29, v34, v37, v39, v40, v41,
        v42, v48, v49, v50, v53, v55, v56, v57, v58, v64, v65, v66, v68, v69, v73, v76, v77, v78, v80,
        v85, v90, v93, v94, v95, v100, v101, v102, v107, v114, v123, v128, v131, v132, v133, v138, v139,
        v140, v141, v142, v145, v146, v147, v152, v153, v154, v155, v156, v159, v160, v162, v167, v168,
        v169;
    uint16_t v5, v20, v35, v51, v71, v91, v129, v143, v157;
    struct s_1450150c0_33 *v8;
    uint32_t v13, v28, v45, v61, v67, v79, v103, v104, v115;
    struct s_1450150c0_34 *v23;
    struct s_1450150c0_35 *v38;
    struct s_1450150c0_36 *v54;
    float v98, v105, v106, v108, v109, v110, v111, v112, v113, v116, v117, v118, v119, v120, v121, v136,
        v150, v164;
    bool v122;
    int32_t v124, v125, v126, v127;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a3;
    v2 = (void *)a6;
    v3 = *(ptr_u *)(a1 + (v1 << 3) + 176);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)v2 = *(uint128_t *)&g_1490a2cd0;
        *(uint128_t *)(v2 + 16) = *(uint128_t *)&g_1490a2cf0;
        *(uint128_t *)(v2 + 32) = *(uint128_t *)&g_1490a2d10;
        *(uint128_t *)(v2 + 48) = *(uint128_t *)&g_1490a2d30;
        *(uint128_t *)(v2 + 64) = *(uint128_t *)&g_1490a2d50;
        *(uint128_t *)(v2 + 80) = *(uint128_t *)&g_1490a2d70;
        *(uint128_t *)(v2 + 96) = *(uint128_t *)&g_1490a2d90;
        *(uint128_t *)(v2 + 112) = *(uint128_t *)&g_1490a2db0;
        *(uint128_t *)(v2 + 128) = *(uint128_t *)&g_1490a2dd0;
        *(uint128_t *)(v2 + 144) = *(uint128_t *)&g_1490a2df0;
        v4 = *(uint128_t *)&g_1490a2e10;
    } else {
        v5 = v3->f0xd8_16;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = (void *)v3->f0xe8_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = *(uint128_t *)v6;
            }
        } else {
            v8 = (struct s_1450150c0_33 *)v3->f0xd0_64;
            v7 = *(uint128_t *)((void *)v8 + ((uint64_t)(uint32_t)((uint64_t)v5 + 0xffffffff) << 5) + 16);
            if (__builtin_expect(!!(v5 != 1), 0)) {
                v9 = v8->f0x20_32;
                v10 = *(uint128_t *)&v8->f0x20_32;
                v11 = *(uint128_t *)((void *)v8 + 48);
                v12 = *(uint128_t *)a5;
                if (!((v_fcmp_uge32x4(v12, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    v15 = (uint64_t)v5 - 1;
                    v16 = (void *)v8 + 80;
                    v13 = v10;
                    for (;;) {
                        v17 = v15 - 1;
                        if (v15 == 1) goto L_b3;
                        v18 = v16 - 16;
                        v19 = *(uint32_u *)v18;
                        v10 = *(uint128_t *)v18;
                        v14 = *(uint128_t *)v16;
                        v16 = v16 + 32;
                        if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v15 = v17;
                        v13 = v10;
                        v11 = v14;
                    }
                } else {
                    v13 = *(uint128_t *)v8;
                    v14 = v11;
                    v11 = *(uint128_t *)((void *)v8 + 16);
                }
                v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fsub32x4(v12, v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0))), v_fsub32x4(v14, v11), v11);
            }
        }
    L_b3:
        local_e8 = v7;
        sub_145015f50(&local_d8, &local_e8);
        *(uint128_t *)v2 = v_shuffle32x4(v7, local_d8, 4, 5, 6, 3);
        v20 = v3->f0xf8_16;
        if (v20 == 0) {
            v21 = (void *)v3->f0x108_64;
            if (__builtin_expect(!!(v21 == NULL), 1)) {
                v22 = 0;
            } else {
                v22 = *(uint128_t *)v21;
            }
        } else {
            v23 = (struct s_1450150c0_34 *)v3->f0xf0_64;
            v22 = *(uint128_t *)((void *)v23 + ((uint64_t)(uint32_t)((uint64_t)v20 + 0xffffffff) << 5) + 16);
            if (__builtin_expect(!!(v20 != 1), 1)) {
                v24 = v23->f0x20_32;
                v25 = *(uint128_t *)&v23->f0x20_32;
                v26 = *(uint128_t *)((void *)v23 + 48);
                v27 = *(uint128_t *)a5;
                if (!((v_fcmp_uge32x4(v27, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    v30 = (uint64_t)v20 - 1;
                    v31 = (void *)v23 + 80;
                    v28 = v25;
                    for (;;) {
                        v32 = v30 - 1;
                        if (v30 == 1) goto L_b5;
                        v33 = v31 - 16;
                        v34 = *(uint32_u *)v33;
                        v25 = *(uint128_t *)v33;
                        v29 = *(uint128_t *)v31;
                        v31 = v31 + 32;
                        if ((v_fcmp_uge32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v30 = v32;
                        v28 = v25;
                        v26 = v29;
                    }
                } else {
                    v28 = *(uint128_t *)v23;
                    v29 = v26;
                    v26 = *(uint128_t *)((void *)v23 + 16);
                }
                v22 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fsub32x4(v27, v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0))), v_fsub32x4(v29, v26), v26);
            }
        }
    L_b5:
        *(uint128_t *)(v2 + 16) = v22;
        v35 = v3->f0x118_16;
        if (__builtin_expect(!!(v35 == 0), 0)) {
            v36 = (void *)v3->f0x128_64;
            if (__builtin_expect(!!(v36 == NULL), 1)) {
                v37 = 0;
            } else {
                v37 = *(uint128_t *)v36;
            }
        } else {
            v38 = (struct s_1450150c0_35 *)v3->f0x110_64;
            v37 = *(uint128_t *)((void *)v38 + ((uint64_t)(uint32_t)((uint64_t)v35 + 0xffffffff) << 5) + 16);
            if (__builtin_expect(!!(v35 != 1), 1)) {
                v39 = v38->f0x20_32;
                v40 = *(uint128_t *)&v38->f0x20_32;
                v41 = *(uint128_t *)((void *)v38 + 48);
                v42 = *(uint128_t *)a5;
                if (__builtin_expect(!!((v_fcmp_uge32x4(v42, v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v43 = (uint64_t)v35 - 1;
                    v44 = (void *)v38 + 80;
                    v45 = v40;
                    for (;;) {
                        v46 = v43 - 1;
                        if (v43 == 1) goto L_b7;
                        v47 = v44 - 16;
                        v48 = *(uint32_u *)v47;
                        v40 = *(uint128_t *)v47;
                        v49 = *(uint128_t *)v44;
                        v44 = v44 + 32;
                        if ((v_fcmp_uge32x4(v42, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v50 = v41;
                            v41 = v49;
                            break;
                        }
                        v43 = v46;
                        v45 = v40;
                        v41 = v49;
                    }
                } else {
                    v45 = *(uint128_t *)v38;
                    v50 = *(uint128_t *)((void *)v38 + 16);
                }
                v37 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fsub32x4(v42, v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0))), v_fsub32x4(v41, v50), v50);
            }
        }
    L_b7:
        *(uint128_t *)(v2 + 32) = v37;
        v51 = v3->f0x138_16;
        if (__builtin_expect(!!(v51 == 0), 0)) {
            v52 = (void *)v3->f0x148_64;
            if (v52 == NULL) {
                v53 = 0;
            } else {
                v53 = *(uint128_t *)v52;
            }
        } else {
            v54 = (struct s_1450150c0_36 *)v3->f0x130_64;
            v53 = *(uint128_t *)((void *)v54 + ((uint64_t)(uint32_t)((uint64_t)v51 + 0xffffffff) << 5) + 16);
            if (v51 != 1) {
                v56 = *(uint128_t *)&v54->f0x20_32;
                v55 = v54->f0x20_32;
                v57 = *(uint128_t *)((void *)v54 + 48);
                v58 = *(uint128_t *)a5;
                if (__builtin_expect(!!((v_fcmp_uge32x4(v58, v_shuffle32x4(v55, v55, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                    v59 = (uint64_t)v51 - 1;
                    v60 = (void *)v54 + 80;
                    v61 = v56;
                    for (;;) {
                        v62 = v59 - 1;
                        if (v59 == 1) goto L_b9;
                        v63 = v60 - 16;
                        v64 = *(uint32_u *)v63;
                        v56 = *(uint128_t *)v63;
                        v65 = *(uint128_t *)v60;
                        v60 = v60 + 32;
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                            v66 = v57;
                            v57 = v65;
                            break;
                        }
                        v59 = v62;
                        v61 = v56;
                        v57 = v65;
                    }
                } else {
                    v61 = *(uint128_t *)v54;
                    v66 = *(uint128_t *)((void *)v54 + 16);
                }
                v53 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fsub32x4(v58, v_shuffle32x4((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0))), v_fsub32x4(v57, v66), v66);
            }
        }
    L_b9:
        *(uint128_t *)(v2 + 48) = v53;
        v67 = (uint32_t)sub_1450150a0(a4);
        if (__builtin_expect(!!(v67 == 5), 0)) {
            v68 = *(uint32_u *)((void *)a2 + v1 * 144 + 172);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        } else {
            v69 = *(uint128_t *)a5;
        }
        v70 = (uint64_t)&v3->f0xd0_64 + ((uint64_t)v67 << 5);
        v71 = *(uint16_u *)(v70 + 8);
        if (v71 == 0) {
            v72 = *(ptr_u *)(v70 + 24);
            if (__builtin_expect(!!(v72 == NULL), 1)) {
                v73 = 0;
            } else {
                v73 = *(uint128_t *)v72;
            }
        } else {
            v74 = *(ptr_u *)v70;
            v73 = *(uint128_t *)(v74 + ((uint64_t)(uint32_t)((uint64_t)v71 + 0xffffffff) << 5) + 16);
            if (v71 != 1) {
                v75 = v74 + 32;
                v76 = *(uint32_u *)v75;
                v77 = *(uint128_t *)v75;
                v78 = *(uint128_t *)(v74 + 48);
                if (!((v_fcmp_uge32x4(v69, v_shuffle32x4(v76, v76, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    v81 = (uint64_t)v71 - 1;
                    v82 = v74 + 80;
                    v79 = v77;
                    for (;;) {
                        v83 = (void *)(v81 - 1);
                        if (v81 == 1) goto L_b25;
                        v84 = v82 - 16;
                        v85 = *(uint32_u *)v84;
                        v77 = *(uint128_t *)v84;
                        v80 = *(uint128_t *)v82;
                        v82 = v82 + 32;
                        if ((v_fcmp_uge32x4(v69, v_shuffle32x4(v85, v85, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v81 = (uint64_t)v83;
                        v79 = v77;
                        v78 = v80;
                    }
                } else {
                    v79 = *(uint128_t *)v74;
                    v80 = v78;
                    v78 = *(uint128_t *)(v74 + 16);
                }
                v73 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fsub32x4(v69, v_shuffle32x4((uint128_t)v79, (uint128_t)v79, 0, 0, 0, 0))), v_fsub32x4(v80, v78), v78);
            }
        }
    L_b25:
        *(uint128_t *)(v2 + ((uint64_t)v67 << 4)) = v73;
        v86 = v2 + 112;
        *(uint128_t *)v86 = *(uint128_t *)&g_1490a2db0;
        v87 = v2 + 128;
        *(uint128_t *)v87 = *(uint128_t *)&g_1490a2dd0;
        v88 = v2 + 144;
        *(uint128_t *)v88 = *(uint128_t *)&g_1490a2df0;
        v89 = v2 + 160;
        *(uint128_t *)v89 = *(uint128_t *)&g_1490a2e10;
        if (__builtin_expect(!!((uint8_t)sub_144ef6df0((void *)a2 + v1 * 144 + 144, 1) == 0), 1)) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_145014fd0)(a2, a3, 1,   &v90);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v90) >= 0.0f)), 0)) {
            return;
        }
        v91 = v3->f0x1b8_16;
        if (__builtin_expect(!!(v91 != 1), 0)) {
            if (v91 == 0) goto L_b57;
            v92 = (void *)v3->f0x1b0_64;
            v93 = *(uint128_t *)(v92 + 32);
            v94 = *(uint128_t *)(v92 + 48);
            if (!(as_f32((uint32_t)v93) > as_f32((uint32_t)v90))) {
                v95 = *(uint128_t *)(v92 + ((uint64_t)(uint32_t)((uint64_t)v91 + 0xffffffff) << 5) + 16);
                v96 = (uint64_t)v91 - 1;
                v97 = v92 + 80;
                v98 = as_f32((uint32_t)v93);
                for (;;) {
                    v99 = v96 - 1;
                    if (v96 == 1) goto L_b130;
                    v93 = *(uint128_t *)(v97 - 16);
                    v100 = *(uint128_t *)v97;
                    if (as_f32((uint32_t)v93) > as_f32((uint32_t)v90)) {
                        v101 = v94;
                        v94 = v100;
                        break;
                    }
                    v96 = v99;
                    v97 = v97 + 32;
                    v94 = v100;
                    v98 = as_f32((uint32_t)v93);
                }
            } else {
                v98 = as_f32((uint32_t)*(uint128_t *)v92);
                v101 = *(uint128_t *)(v92 + 16);
            }
            v102 = (uint128_t)as_u32(as_f32((uint32_t)v90) - v98);
            v95 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v102, v102, 0, 0, 0, 0)), v_fsub32x4(v94, v101), v101);
        L_b130:
            v103 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v95, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            v104 = v103;
            v105 = (float)(int32_t)((v103 >> 16) & 0xff);
            v106 = v105 * 0.003921569f;
            if (0.0f >= v106) {
                v107 = 0;
            } else if (0.04045f >= v106) {
                v107 = insert128(xmm9, as_u32(v105 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v106)) {
                v107 = 0x3f800000;
            } else {
                v107 = powf(f32_fma(v105, 0.003717127f, 0.052132703f), 2.4f);
            }
            v108 = (float)(int32_t)(uint32_t)(uint8_t)(v103 >> 8);
            v109 = v108 * 0.003921569f;
            if (0.0f >= v109) {
                v110 = 0.0f;
            } else if (0.04045f >= v109) {
                v110 = v108 * 0.000303527f;
            } else if (!(1.0f >= v109)) {
                v110 = 1.0f;
            } else {
                v110 = as_f32((uint32_t)as_u128(powf(f32_fma(v108, 0.003717127f, 0.052132703f), 2.4f)));
            }
            v111 = (float)(int32_t)(uint32_t)(uint8_t)v103;
            v112 = v111 * 0.003921569f;
            if (0.0f >= v112) {
                v113 = 0.0f;
            } else if (0.04045f >= v112) {
                v113 = v111 * 0.000303527f;
            } else if (!(1.0f >= v112)) {
                v113 = 1.0f;
            } else {
                v114 = insert128(0x3b739b0b, as_u32(f32_fma(v111, 0.003717127f, 0.052132703f)), 0, 32);
                v113 = as_f32((uint32_t)as_u128(powf(v114, 2.4f)));
            }
        } else {
            v115 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)(v3->f0x1b0_64 + 16), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            v116 = (float)(int32_t)((v115 >> 16) & 0xff);
            v117 = v116 * 0.003921569f;
            v118 = (float)(int32_t)((v115 >> 8) & 0xff);
            v119 = (float)(int32_t)(v115 & 0xff);
            v120 = v118 * 0.003921569f;
            v121 = v119 * 0.003921569f;
            v122 = 0.0f >= v120;
            if (__builtin_expect(!!(v122 || 0.0f >= v121 || 0.0f >= v117), 0)) {
                if (0.0f >= v117) {
                    v107 = 0;
                } else if (0.04045f >= v117) {
                    v107 = insert128(xmm8, as_u32(v116 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v117)) {
                    v107 = 0x3f800000;
                } else {
                    v107 = powf(f32_fma(v116, 0.003717127f, 0.052132703f), 2.4f);
                }
                if (v122) {
                    v110 = 0.0f;
                } else if (0.04045f >= v120) {
                    v110 = v118 * 0.000303527f;
                } else if (!(1.0f >= v120)) {
                    v110 = 1.0f;
                } else {
                    v110 = as_f32((uint32_t)as_u128(powf(f32_fma(v118, 0.003717127f, 0.052132703f), 2.4f)));
                }
                if (0.0f >= v121) {
                    v104 = v115;
                    v113 = 0.0f;
                    goto L_b56;
                }
                if (0.04045f >= v121) {
                    v104 = v115;
                    v113 = v119 * 0.000303527f;
                    goto L_b56;
                }
                if (!(1.0f >= v121)) {
                    v104 = v115;
                    v113 = 1.0f;
                    goto L_b56;
                }
            } else {
                if (0.04045f >= v117) {
                    v107 = insert128(xmm8, as_u32(v116 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v117)) {
                    v107 = 0x3f800000;
                } else {
                    v107 = powf(f32_fma(v116, 0.003717127f, 0.052132703f), 2.4f);
                }
                if (__builtin_expect(!!(0.04045f >= v120), 0)) {
                    v110 = v118 * 0.000303527f;
                } else if (!(1.0f >= v120)) {
                    v110 = 1.0f;
                } else {
                    v110 = as_f32((uint32_t)as_u128(powf(f32_fma(v118, 0.003717127f, 0.052132703f), 2.4f)));
                }
                if (0.04045f >= v121) {
                    v104 = v115;
                    v113 = v119 * 0.000303527f;
                    goto L_b56;
                }
                if (!(1.0f >= v121)) {
                    v104 = v115;
                    v113 = 1.0f;
                    goto L_b56;
                }
            }
            v123 = insert128(0x3b739b0b, as_u32(f32_fma(v119, 0.003717127f, 0.052132703f)), 0, 32);
            v104 = v115;
            v113 = as_f32((uint32_t)as_u128(powf(v123, 2.4f)));
        }
    L_b56:
        v124 = f32_to_i32_trunc(f32_fma(255.0f, v113, 0.5f));
        v125 = f32_to_i32_trunc(f32_fma(255.0f, v110, 0.5f));
        v126 = v125 > 254 ? 255 : v125;
        v127 = v124 < 255 ? v124 : 255;
        v128 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fadd32x4(v_shuffle32x4(insert128(v107, as_u32(as_f32((uint32_t)v107) * 255.0f), 0, 32), insert128(xmm14, as_u32((float)(int32_t)(v104 >> 24)), 0, 32), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1800000010);
        *(uint128_t *)v86 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)(v128 >> 32) | (uint32_t)v128 | ((uint16_t)((~(v126 >> 31) & v126) << 8) | (uint32_t)(~(v127 >> 31) & v127)))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    L_b57:
        v129 = v3->f0x1d8_16;
        if (!(v129 != 1)) {
            v142 = *(uint128_t *)(v3->f0x1d0_64 + 16);
            *(uint128_t *)v87 = v142;
        } else {
            if (__builtin_expect(!!(v129 != 0), 0)) {
                v130 = (void *)v3->f0x1d0_64;
                v131 = *(uint128_t *)(v130 + 32);
                v132 = *(uint128_t *)(v130 + 48);
                if (!(as_f32((uint32_t)v131) > as_f32((uint32_t)v90))) {
                    v133 = *(uint128_t *)(v130 + ((uint64_t)(uint32_t)((uint64_t)v129 + 0xffffffff) << 5) + 16);
                    v134 = (uint64_t)v129 - 1;
                    v135 = v130 + 80;
                    v136 = as_f32((uint32_t)v131);
                    for (;;) {
                        v137 = v134 - 1;
                        if (v134 == 1) break;
                        v131 = *(uint128_t *)(v135 - 16);
                        v138 = *(uint128_t *)v135;
                        if (as_f32((uint32_t)v131) > as_f32((uint32_t)v90)) {
                            v139 = v132;
                            v132 = v138;
                            goto L_b112;
                        }
                        v134 = v137;
                        v135 = v135 + 32;
                        v132 = v138;
                        v136 = as_f32((uint32_t)v131);
                    }
                    *(uint128_t *)v87 = v133;
                    goto L_b60;
                }
                v136 = as_f32((uint32_t)*(uint128_t *)v130);
                v139 = *(uint128_t *)(v130 + 16);
            L_b112:
                v140 = (uint128_t)as_u32(as_f32((uint32_t)v90) - v136);
                v141 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_shuffle32x4(v140, v140, 0, 0, 0, 0)), v_fsub32x4(v132, v139), v139);
                *(uint128_t *)v87 = v141;
            }
        }
    L_b60:
        v143 = v3->f0x1f8_16;
        if (v143 != 1) {
            if (__builtin_expect(!!(v143 != 0), 1)) {
                v144 = (void *)v3->f0x1f0_64;
                v145 = *(uint128_t *)(v144 + 32);
                v146 = *(uint128_t *)(v144 + 48);
                if (!(as_f32((uint32_t)v145) > as_f32((uint32_t)v90))) {
                    v147 = *(uint128_t *)(v144 + ((uint64_t)(uint32_t)((uint64_t)v143 + 0xffffffff) << 5) + 16);
                    v148 = (uint64_t)v143 - 1;
                    v149 = v144 + 80;
                    v150 = as_f32((uint32_t)v145);
                    for (;;) {
                        v151 = v148 - 1;
                        if (v148 == 1) break;
                        v145 = *(uint128_t *)(v149 - 16);
                        v152 = *(uint128_t *)v149;
                        if (as_f32((uint32_t)v145) > as_f32((uint32_t)v90)) {
                            v153 = v146;
                            v146 = v152;
                            goto L_b116;
                        }
                        v148 = v151;
                        v149 = v149 + 32;
                        v146 = v152;
                        v150 = as_f32((uint32_t)v145);
                    }
                    *(uint128_t *)v88 = v147;
                    goto L_b63;
                }
                v150 = as_f32((uint32_t)*(uint128_t *)v144);
                v153 = *(uint128_t *)(v144 + 16);
            L_b116:
                v154 = (uint128_t)as_u32(as_f32((uint32_t)v90) - v150);
                v155 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_shuffle32x4(v154, v154, 0, 0, 0, 0)), v_fsub32x4(v146, v153), v153);
                *(uint128_t *)v88 = v155;
            }
        } else {
            v156 = *(uint128_t *)(v3->f0x1f0_64 + 16);
            *(uint128_t *)v88 = v156;
        }
    L_b63:
        v157 = v3->f0x218_16;
        if (v157 >= 2) {
            v158 = (void *)v3->f0x210_64;
            v159 = *(uint128_t *)(v158 + 32);
            v160 = *(uint128_t *)(v158 + 48);
            if (!(as_f32((uint32_t)v159) > as_f32((uint32_t)v90))) {
                v161 = (uint64_t)((uint32_t)v157 << 5) - 32;
                v162 = *(uint128_t *)(v158 + ((uint64_t)((uint32_t)v157 - 1) << 5) + 16);
                v163 = 0;
                v164 = as_f32((uint32_t)v159);
                for (;;) {
                    v165 = v163 + 32;
                    if (v161 == v165) {
                        *(uint128_t *)v89 = v162;
                        return;
                    }
                    v166 = v158 + v163;
                    v159 = *(uint128_t *)(v166 + 64);
                    v167 = *(uint128_t *)(v166 + 80);
                    if (as_f32((uint32_t)v159) > as_f32((uint32_t)v90)) {
                        v168 = v160;
                        v160 = v167;
                        v169 = (uint128_t)as_u32(as_f32((uint32_t)v90) - v164);
                        v162 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_shuffle32x4(v169, v169, 0, 0, 0, 0)), v_fsub32x4(v160, v168), v168);
                        *(uint128_t *)v89 = v162;
                        return;
                    }
                    v163 = v165;
                    v164 = as_f32((uint32_t)v159);
                    v160 = v167;
                }
            }
            v164 = as_f32((uint32_t)*(uint128_t *)v158);
            v168 = *(uint128_t *)(v158 + 16);
            v169 = (uint128_t)as_u32(as_f32((uint32_t)v90) - v164);
            v162 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_shuffle32x4(v169, v169, 0, 0, 0, 0)), v_fsub32x4(v160, v168), v168);
            *(uint128_t *)v89 = v162;
            return;
        }
        if (v157 == 0) {
            return;
        }
        v4 = *(uint128_t *)(v3->f0x210_64 + 16);
    }
    *(uint128_t *)(v2 + 160) = v4;
    return;
}

void sub_145015f50(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = v_fmuladd32x4(v1, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
    v3 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v4 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v2, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v3, v_fmuladd32x4(v3, v_fmuladd32x4(v3, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v5 = v_ftosi_rne32x4(v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v6 = v_fsub32x4(v4, v_sitof32x4(v5));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_ole32x4(v1, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v1, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v5, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))));
    return;
}
