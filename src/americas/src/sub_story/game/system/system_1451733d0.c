#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451733d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_14213dfc0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"

int32_t sub_1451733d0(struct s_1451733d0_0 *a1, struct s_1451733d0_1 *a2, struct s_1451733d0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v19, v21, v22, v23, v25, v30, v39, v40,
        v41, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v68, v70, v71, v72, v74, v79,
        v88, v89, v90, v95, v96, v99, v100, v101, v102, v103, v106, v107;
    uint32_t v6, v8, v24, v31, v32, v35, v36, v37, v38, v51, v73, v80, v81, v84, v91, v92, v93, v94, v97,
        v105;
    void *v7, *v18, *v27, *v29, *v67, *v76, *v78;
    uint64_t v15, v26, v28, v63, v75, v77, v85, v87;
    struct s_1451733d0_33 *v16;
    uint16_t v17, v66;
    struct s_1451733d0_34 *v20, *v69;
    struct s_1451733d0_35 *v33;
    struct s_144e4be50_0 *v34;
    float v42, v98;
    uint8_t v43, v44, v47, v49, v86;
    int64_t v45, v46, v48;
    struct s_144e36e50_0 *v64;
    struct s_1451733d0_36 *v65;
    struct s_1451733d0_37 *v82;
    struct s_144e4be50_0 *v83;
    int32_t v104;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = a3->f0xa0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a3->f0x4c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x74_32;
    if (__builtin_expect(!!(v6 != 2), 0)) {
        v7 = (void *)a3 + 128;
        if (__builtin_expect(!!(v6 == 1), 1)) {
            v8 = a1->f0x48_32;
            if (__builtin_expect(!!(v8 == 3), 0)) {
                v9 = a3->f0x9c_32;
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            } else {
                if (v8 == 2) {
                    v11 = *(uint32_u *)(a2->f0x8_64 + 616);
                    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                } else if (v8 == 1) {
                    v13 = *(uint32_u *)(a2->f0x0_64 + 3132);
                    v12 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                } else {
                    v14 = a3->f0x1c_32;
                    v12 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                }
                v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v12, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
            v15 = a2->f0x0_64 + 944;
            v16 = (struct s_1451733d0_33 *)sub_144e36e50(*(uint64_u *)(a2->f0x8_64 + 152));
            v17 = a1->f0x18_16;
            if (v17 == 0) {
                v18 = (void *)a1->f0x28_64;
                if (__builtin_expect(!!(v18 == NULL), 1)) {
                    v19 = 0;
                } else {
                    v19 = *(uint128_t *)v18;
                }
            } else {
                v20 = (struct s_1451733d0_34 *)a1->f0x10_64;
                v19 = *(uint128_t *)((void *)v20 + ((uint64_t)((uint32_t)v17 - 1) << 5) + 16);
                if (__builtin_expect(!!(v17 != 1), 0)) {
                    v21 = v20->f0x20_32;
                    v22 = *(uint128_t *)&v20->f0x20_32;
                    v23 = *(uint128_t *)((void *)v20 + 48);
                    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v24 = *(uint128_t *)v20;
                        v25 = v23;
                        v23 = *(uint128_t *)((void *)v20 + 16);
                    } else {
                        v26 = (uint64_t)v17 - 1;
                        v27 = (void *)v20 + 80;
                        v24 = v22;
                        for (;;) {
                            v28 = v26 - 1;
                            if (v26 == 1) goto L_b22;
                            v29 = v27 - 16;
                            v30 = *(uint32_u *)v29;
                            v22 = *(uint128_t *)v29;
                            v25 = *(uint128_t *)v27;
                            if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v26 = v28;
                                v27 = v27 + 32;
                                v24 = v22;
                                v23 = v25;
                            } else {
                                break;
                            }
                        }
                    }
                    v19 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fsub32x4(v10, v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0))), v_fsub32x4(v25, v23), v23);
                }
            }
        L_b22:
            if (v16 != NULL) {
                v31 = v16->f0x28_32;
                if (v31 != 0) {
                    v32 = a1->f0x30_32;
                    v33 = *(ptr_u *)(v16->f0x20_64 + ((uint64_t)(v32 % v31) << 3));
                    for (; v33 != NULL; v33 = v33->f0x10_64) {
                        if (v32 != v33->f0x0_32) continue;
                        v34 = (struct s_144e4be50_0 *)v33->f0x8_64;
                        if (v34 == NULL) break;
                        *(uint128_t *)local_e8 = v10;
                        local_f8 = v19;
                        sub_144e4be50(v34, &local_108, &local_f8, local_e8, v7, v15);
                        v19 = local_108;
                        break;
                    }
                }
            }
            v35 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
            v36 = (a3->f0x8c_32 + v35) * 0x19660d + 0x3c6ef35f;
            v37 = v36 * 0x19660d + v35;
            v38 = ((v37 >> 16) ^ v37) * 0x19660d + ((v36 >> 16) ^ v36);
            v39 = v_fadd32x4((uint128_t)(((v38 >> 9) ^ (v38 >> 25)) | 0x3f800000), 0xbf800000);
            v40 = -(uint32_t)a1->f0x38_8;
            v41 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v39));
            v42 = f32_fma(as_f32((uint32_t)v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v39)), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
            v43 = f32_to_i32_trunc(v42);
            v44 = v43 + 1 - (a1->f0x55_8 == 0);
            v45 = (int32_t)(a1->f0x4c_32 + 1);
            v46 = v43 / v45;
            if ((int32_t)v46 != v46) __trap("de");
            v47 = v43 % v45;
            v48 = v44 / v45;
            if ((int32_t)v48 != v48) __trap("de");
            v49 = v44 % v45;
            a3->f0x7a_8 = v47;
            a3->f0x7b_8 = v49;
            a3->f0x4c_f32 = v42 - f32_round_trunc(v42);
            return (uint64_t)(uint32_t)v48;
        }
        if (v6 != 0) {
            return (uint64_t)v6;
        }
        v50 = a3->f0x1c_32;
        v51 = a1->f0x48_32;
        v52 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (__builtin_expect(!!(v51 == 3), 0)) {
            v53 = a3->f0x9c_32;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        } else if (v51 == 2) {
            v55 = *(uint32_u *)(a2->f0x8_64 + 616);
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v56, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else if (v51 == 1) {
            v57 = *(uint32_u *)(a2->f0x0_64 + 3132);
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v58, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v54 = v52;
        }
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v59,   &v60);
        v61 = a1->f0x70_32;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = a2->f0x0_64 + 944;
        v64 = *(ptr_u *)(a2->f0x8_64 + 152);
        *(v256_u *)&local_e8[16] = concat256_128(v59, v60);
        v65 = (struct s_1451733d0_36 *)sub_144e36e50(v64);
        v66 = a1->f0x18_16;
        if (v66 == 0) {
            v67 = (void *)a1->f0x28_64;
            if (__builtin_expect(!!(v67 == NULL), 0)) {
                v68 = 0;
            } else {
                v68 = *(uint128_t *)v67;
            }
        } else {
            v69 = (struct s_1451733d0_34 *)a1->f0x10_64;
            v68 = *(uint128_t *)((void *)v69 + ((uint64_t)((uint32_t)v66 - 1) << 5) + 16);
            if (v66 != 1) {
                v70 = v69->f0x20_32;
                v71 = *(uint128_t *)&v69->f0x20_32;
                v72 = *(uint128_t *)((void *)v69 + 48);
                if ((v_fcmp_uge32x4(v54, v_shuffle32x4(v70, v70, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v73 = *(uint128_t *)v69;
                    v74 = v72;
                    v72 = *(uint128_t *)((void *)v69 + 16);
                } else {
                    v75 = (uint64_t)v66 - 1;
                    v76 = (void *)v69 + 80;
                    v73 = v71;
                    for (;;) {
                        v77 = v75 - 1;
                        if (v75 == 1) goto L_b44;
                        v78 = v76 - 16;
                        v79 = *(uint32_u *)v78;
                        v71 = *(uint128_t *)v78;
                        v74 = *(uint128_t *)v76;
                        if ((v_fcmp_uge32x4(v54, v_shuffle32x4(v79, v79, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v75 = v77;
                            v76 = v76 + 32;
                            v73 = v71;
                            v72 = v74;
                        } else {
                            break;
                        }
                    }
                }
                v68 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fsub32x4(v54, v_shuffle32x4((uint128_t)v73, (uint128_t)v73, 0, 0, 0, 0))), v_fsub32x4(v74, v72), v72);
            }
        }
    L_b44:
        if (v65 != NULL) {
            v80 = v65->f0x28_32;
            if (v80 != 0) {
                v81 = a1->f0x30_32;
                v82 = *(ptr_u *)(v65->f0x20_64 + ((uint64_t)(v81 % v80) << 3));
                for (; v82 != NULL; v82 = v82->f0x10_64) {
                    if (v81 != v82->f0x0_32) continue;
                    v83 = (struct s_144e4be50_0 *)v82->f0x8_64;
                    if (v83 == NULL) break;
                    *(uint128_t *)local_e8 = v54;
                    local_f8 = v68;
                    sub_144e4be50(v83, &local_108, &local_f8, local_e8, v7, v63);
                    v68 = local_108;
                    break;
                }
            }
        }
        v84 = a3->f0x8c_32;
        v85 = a1->f0x34_32;
        v86 = a1->f0x38_8;
        v87 = sub_145173d00(a1, a3, v52);
        if ((uint8_t)v87 != 0) {
            return v87;
        }
        v88 = rcpps(v62);
        v89 = *(uint128_u *)&local_e8[16];
        v90 = v_shuffle32x4(v89, v89, 3, 3, 3, 3);
        v91 = (uint32_t)((v85 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v92 = (v84 + v91) * 0x19660d + 0x3c6ef35f;
        v93 = v92 * 0x19660d + v91;
        v94 = ((v92 >> 16) ^ v92) + ((v93 >> 16) ^ v93) * 0x19660d;
        v95 = (uint32_t)v68;
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = v94 >> 25;
        v98 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v94 >> 9) ^ v97) | 0x3f800000), 0xbf800000));
        v99 = (uint128_t)as_u32(1.0f - v98);
        v100 = -(uint32_t)v86;
        v101 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v3, v1), v_select32x4(v_fcmp_olt32x4(v90, v62), v_fmul32x4(v90, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88)), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v96), v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0)), v96), v5);
        if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v87 = v97;
        } else {
            do {
                v101 = v_fadd32x4(v101, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v87 = sub_145173b10(a1, a2->f0x78_32, a2->f0x7c_32, a3);
            } while ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
        v102 = v_shuffle32x4(v101, *(uint128_u *)((void *)a3 + 64), 4, 5, 6, 3);
    } else {
        v103 = rcpps(v3);
        v104 = a1->f0x4c_32 - a3->f0x7c_8;
        v105 = ~(v104 >> 31) & v104;
        v106 = (uint128_t)as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v105)) * a3->f0x98_f32);
        v107 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v3, v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103)), v5);
        if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v87 = v105;
        } else {
            do {
                v107 = v_fadd32x4(v107, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v87 = sub_145173b10(a1, a2->f0x78_32, a2->f0x7c_32, a3);
            } while ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
        v102 = v_shuffle32x4(*(uint128_t *)((void *)a3 + 64), v107, 0, 1, 2, 7);
    }
    *(uint128_t *)((void *)a3 + 64) = v102;
    return v87;
}

int32_t sub_145173b10(struct s_145173b10_0 *a1, uint64_t a2, uint32_t a3, struct s_145173b10_3 *a4)
{
    uint8_t v1, v17;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    int32_t v4;
    int64_t v14, v25;

    v1 = a4->f0x7b_8;
    v2 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5;
    v3 = a4->f0x8c_32;
    a4->f0x7a_8 = v1;
    v4 = a1->f0x4c_32;
    if (__builtin_expect(!!((a1->f0x56_8 & ((uint32_t)v4 == v1)) != 0), 1)) {
        v5 = v1;
    } else {
        v6 = v2 + 0xac564b05;
        v7 = (lshr32(v6, (uint8_t)((uint8_t)(v6 >> 28) + 4)) ^ v6) * 0x108ef2d9;
        v8 = (uint32_t)(((v7 >> 22) ^ v7) + (uint64_t)((v3 >> 2) + (v3 << 6)) + 0xffffffff9e3779b9) ^ v3;
        if (__builtin_expect(!!(a1->f0x54_8 == 1), 0)) {
            if ((uint8_t)a2 == (uint8_t)a3) {
                a4->f0x7b_8 = a2;
                v5 = a2;
            } else {
                v9 = (uint32_t)a2 & 0xff;
                v10 = (a3 & 0xff) - 1;
                v11 = v8 * 0x19660d + 0xc573878e;
                v12 = v8 * 0x17385ca9 + 0x9a54a661;
                v14 = v10 - (uint64_t)v9;
                v13 = ((v12 >> 16) ^ v12) * 0x19660d + ((v11 >> 16) ^ v11);
                v15 = ((v13 >> 16) ^ v13) % ((uint32_t)(v14 < 0 ? v9 - (uint64_t)v10 : (uint64_t)v14) + 1) + (v9 < v10 ? v9 : v10);
                v16 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v15 + 1 - ((v15 & 0xff) < (v1 >= (uint8_t)a2 ? (v1 < (uint8_t)a3 ? (uint32_t)v1 : (uint32_t)(uint8_t)a3) : (uint32_t)(uint8_t)a2)));
                a4->f0x7b_8 = v16;
                v5 = v16;
            }
        } else {
            v17 = v1 + 1;
            a4->f0x7b_8 = v17;
            if (v4 < v17) {
                v18 = a1->f0x50_32;
                if (v18 != 1) {
                    if (v18 > 4) {
                        a2 = (a2 & 0xffffffffffffff00) | 255;
                        a4->f0x7c_8 = a2;
                    } else {
                        switch ((uint64_t)v18) {
                        case 0:
                            v19 = (a2 & 0xffffffffffffff00) | a4->f0x7c_8;
                            a4->f0x7b_8 = v19;
                            v5 = v19;
                            goto L_b3;
                        case 1:
                            a2 = (a2 & 0xffffffffffffff00) | 255;
                            a4->f0x7c_8 = a2;
                            break;
                        case 2:
                            a4->f0x7c_8 = a2;
                            break;
                        case 3:
                            a2 = a3;
                            a4->f0x7c_8 = a2;
                            break;
                        case 4:
                            v21 = (uint32_t)a2 & 0xff;
                            v20 = a3 & 0xff;
                            v22 = v8 * 0x19660d + 0xf53ec95b;
                            v23 = v8 * 0x17385ca9 + 0x104bc68b;
                            v24 = ((v23 >> 16) ^ v23) * 0x19660d + ((v22 >> 16) ^ v22);
                            v25 = v20 - (uint64_t)v21;
                            a2 = ((v24 >> 16) ^ v24) % ((uint32_t)(v25 < 0 ? v21 - (uint64_t)v20 : (uint64_t)v25) + 1) + (v21 < v20 ? v21 : v20);
                            a4->f0x7c_8 = a2;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    a2 = 0;
                    a4->f0x7c_8 = a2;
                }
                v5 = a2;
                a4->f0x7b_8 = a2;
            } else {
                v5 = v17;
            }
        }
    }
L_b3:
    if (a1->f0x55_8 == 0) {
        a4->f0x7a_8 = v5;
    }
    return v5;
}

int8_t sub_145173d00(struct s_145173d00_0 *a1, struct s_145173d00_1 *a2, float a3)
{
    float v1, v5, v6;
    uint32_t v2, v3;
    uint8_t v4, v7, v8, v10, v11, v12, v13;
    uint64_t v9;

    if (__builtin_expect(!!(a1->f0x6c_8 == 1), 0)) {
        v1 = a1->f0x60_f32;
        if (!(a3 >= v1) || !(a1->f0x64_f32 >= a3)) {
            return 0;
        }
        v2 = a1->f0x5c_32;
        v3 = a1->f0x58_32;
        v4 = v2 - v3;
        if (__builtin_expect(!!(v2 != v3), 0)) {
            v5 = (a3 - v1) * a2->f0xa0_f32 * a1->f0x68_f32 / a2->f0x98_f32;
            v6 = f32_round_floor(v5);
            v7 = f32_to_i32_trunc(v6);
            v8 = v7 % v4;
            v9 = ((uint16_t)v8 << 8) | (v7 / v4);
            v10 = v8 + (uint8_t)v3;
            if (a1->f0x55_8 == 0) {
                a2->f0x7b_8 = v10;
                a2->f0x7a_8 = v10;
            } else {
                v11 = (uint8_t)(v7 + 1) % v4;
                a2->f0x7a_8 = v10;
                v12 = v11 + (uint8_t)v3;
                a2->f0x7b_8 = v12;
                a2->f0x4c_f32 = v5 - v6;
            }
        } else {
            a2->f0x7b_8 = v2;
            a2->f0x7a_8 = v2;
        }
        v13 = 1;
    } else {
        v13 = 0;
    }
    return v13;
}
