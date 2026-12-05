#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140673090.h"
#include "unsorted/140003340.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/14052fa30.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/1455a5cb0.h"

int32_t sub_140673090(struct s_140673090_0 *a1, struct s_140673090_1 *a2, struct s_140673090_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v117;
    bool v2;
    float v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v17, v66, v67, v69, v71, v79, v80, v81, v83, v85,
        v88, v89, v109, v110, v115;
    struct s_140673090_32 *v8;
    uint8_t v9, v86;
    uint128_t v10, v18, v25, v26, v27, v28, v30, v34, v45, v46, v47, v48, v50, v54, v61, v68, v73, v76,
        v77, v82, v94, v95, v96, v97, v99, v103, v111, v112, v113, v114;
    struct s_140673090_33 *v16, *v70;
    struct s_144e36e50_0 *v19;
    struct s_140673090_34 *v20;
    struct s_140673090_35 *v21;
    struct s_140673090_36 *v22;
    uint16_t v23, v43, v92;
    struct s_140673090_37 *v24;
    uint32_t v29, v37, v38, v49, v56, v57, v60, v62, v63, v64, v72, v74, v75, v78, v84, v87, v98, v105,
        v106;
    uint64_t v31, v51, v100;
    void *v32, *v33, *v35, *v36, *v52, *v53, *v55, *v101, *v102, *v104, *v116;
    struct s_140673090_38 *v39;
    struct s_144e4bf10_0 *v40;
    struct s_140673090_39 *v41;
    struct s_140673090_40 *v42;
    struct s_140673090_41 *v44;
    struct s_140673090_42 *v58;
    struct s_144e4bf10_0 *v59;
    struct s_140673090_43 *v65;
    struct s_140673090_44 *v90;
    struct s_140673090_45 *v91;
    struct s_140673090_46 *v93;
    struct s_140673090_47 *v107;
    struct s_144e4bf10_0 *v108;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a6;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x20_64 = 0x3f80000000000000;
    a2->f0x28_16 = 0;
    v2 = v1 < 0;
    if ((!f32_lessgreater(a4, 0.0f) & !f32_unordered(a4, 0.0f) & v2) != 0) {
        return ((uint64_t)0x3f80000000000000 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    v3 = a1->f0x268_f32;
    a2->f0x18_32 = a1->f0x64_32;
    v4 = a1->f0x60_f32;
    v5 = v3 - v4;
    a2->f0x10_f32 = v5;
    v6 = a1->f0x68_f32;
    v7 = 1.0f / (a1->f0x6c_f32 - v6);
    a2->f0x24_f32 = v7;
    if ((a1->f0x74_8 & 2) != 0) {
        v8 = (struct s_140673090_32 *)a1->f0x90_64;
        v9 = v8->f0x411_8 == 2;
    } else {
        v9 = 0;
    }
    a2->f0x29_8 = v9;
    v10 = a1->f0x268_32;
    if (v6 == 0.0f) {
        v11 = a1->f0x6c_f32;
        if (!f32_lessgreater(v11, 1.0f) && !f32_unordered(v11, 1.0f) && *(uint8_t *)(a1->f0x88_64 + 752) == 0) {
            if (!(v3 >= 1.0f) || !(a3->f0xc3c_f32 >= 1.0f)) {
                v12 = 1.0f;
            } else {
                a2->f0x28_8 = 1;
                v12 = (1.0f - v4) / v5;
            }
            if (v3 > v4) {
                v13 = 0.0f;
                goto L_b26;
            }
            a2->f0x10_f32 = v7 + v3 - v4;
            v13 = 0.0f;
            goto L_b26;
        }
    }
    if (!(v3 > v4)) {
        v14 = v7 + v3 - v4;
        a2->f0x10_f32 = v14;
        if (!(0.0f > v3)) {
            if (!(v4 > 1.0f)) {
                v12 = 1.0f;
                v13 = 0.0f;
            } else {
                v15 = v4 - v7;
                v13 = v15 / (v15 - v3);
                a2->f0x8_f32 = v13;
                v12 = 1.0f;
            }
        } else if (!(v4 > 1.0f)) {
            a2->f0x28_8 = 1;
            v12 = (1.0f - v4) / v14;
            v13 = 0.0f;
        } else {
            v12 = 0.0f;
            v13 = 0.0f;
        }
    } else if (!(0.0f > v4)) {
        if (!(v3 > 1.0f)) {
            v12 = 1.0f;
            v13 = 0.0f;
        } else {
            a2->f0x28_8 = 1;
            v12 = (1.0f - v4) / v5;
            v13 = 0.0f;
        }
    } else {
        v13 = as_f32(as_u32(v4) ^ 0x80000000) / v5;
        a2->f0x8_f32 = v13;
        v12 = 1.0f;
    }
L_b26:
    v16 = (struct s_140673090_33 *)a1->f0x88_64;
    if (v16->f0x2f0_8 != 0) {
        v17 = 0.0f;
    } else {
        v17 = v12 - v13;
    }
    a2->f0xc_f32 = v17;
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = (struct s_144e36e50_0 *)a1->f0x98_64;
    v20 = (struct s_140673090_34 *)sub_144e36e50(v19);
    v21 = (struct s_140673090_35 *)v16->f0x2c8_64;
    v22 = (struct s_140673090_36 *)v21->f0x0_64;
    v23 = v22->f0x10_16;
    if (v23 != 0) {
        v24 = (struct s_140673090_37 *)v22->f0x8_64;
        v25 = *(uint128_t *)((void *)v24 + ((uint64_t)((uint32_t)v23 - 1) << 5) + 16);
        if (v23 != 1) {
            v26 = v24->f0x20_32;
            v27 = *(uint128_t *)&v24->f0x20_32;
            v28 = *(uint128_t *)((void *)v24 + 48);
            if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v29 = *(uint128_t *)v24;
                v30 = v28;
                v28 = *(uint128_t *)((void *)v24 + 16);
            } else {
                v31 = (uint64_t)v23 - 1;
                v32 = (void *)v24 + 80;
                v29 = v27;
                for (;;) {
                    if (v31 == 1) goto L_b32;
                    v33 = v32 - 16;
                    v34 = *(uint32_u *)v33;
                    v27 = *(uint128_t *)v33;
                    v30 = *(uint128_t *)v32;
                    if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v31 = v31 - 1;
                    v32 = v32 + 32;
                    v29 = v27;
                    v28 = v30;
                }
            }
            v25 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fsub32x4(v18, v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0))), v_fsub32x4(v30, v28), v28);
        }
    } else {
        v35 = (void *)v22->f0x20_64;
        if (v35 == NULL) {
            v25 = 0;
        } else {
            v25 = *(uint128_t *)v35;
        }
    }
L_b32:
    v36 = (void *)a3 + 944;
    if (v20 == NULL) {
        *(uint128_t *)local_d8 = v25;
    } else {
        v37 = v20->f0x28_32;
        if (v37 == 0) {
            *(uint128_t *)local_d8 = v25;
        } else {
            v38 = v22->f0x28_32;
            v39 = *(ptr_u *)(v20->f0x20_64 + ((uint64_t)(v38 % v37) << 3));
            for (; v39 != NULL; v39 = v39->f0x10_64) {
                if (v38 != v39->f0x0_32) continue;
                v40 = (struct s_144e4bf10_0 *)v39->f0x8_64;
                if (v40 == NULL) {
                    *(uint128_t *)local_d8 = v25;
                    goto L_1406733bf;
                }
                local_b8 = v18;
                local_c8 = v25;
                sub_144e4bf10(v40, local_d8, &local_c8, &local_b8, v36);
                goto L_1406733bf;
            }
            *(uint128_t *)local_d8 = v25;
        }
    }
L_1406733bf:
    v41 = (struct s_140673090_39 *)sub_144e36e50(v19);
    v42 = (struct s_140673090_40 *)v21->f0x8_64;
    v43 = v42->f0x10_16;
    if (v43 != 0) {
        v44 = (struct s_140673090_41 *)v42->f0x8_64;
        v45 = *(uint128_t *)((void *)v44 + ((uint64_t)((uint32_t)v43 - 1) << 5) + 16);
        if (v43 != 1) {
            v46 = v44->f0x20_32;
            v47 = *(uint128_t *)&v44->f0x20_32;
            v48 = *(uint128_t *)((void *)v44 + 48);
            if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = *(uint128_t *)v44;
                v50 = v48;
                v48 = *(uint128_t *)((void *)v44 + 16);
            } else {
                v51 = (uint64_t)v43 - 1;
                v52 = (void *)v44 + 80;
                v49 = v47;
                for (;;) {
                    if (v51 == 1) goto L_b45;
                    v53 = v52 - 16;
                    v54 = *(uint32_u *)v53;
                    v47 = *(uint128_t *)v53;
                    v50 = *(uint128_t *)v52;
                    if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v54, v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v51 = v51 - 1;
                    v52 = v52 + 32;
                    v49 = v47;
                    v48 = v50;
                }
            }
            v45 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fsub32x4(v18, v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0))), v_fsub32x4(v50, v48), v48);
        }
    } else {
        v55 = (void *)v42->f0x20_64;
        if (v55 == NULL) {
            v45 = 0;
        } else {
            v45 = *(uint128_t *)v55;
        }
    }
L_b45:
    if (v41 == NULL) {
        *(uint128_t *)local_e8 = v45;
    } else {
        v56 = v41->f0x28_32;
        if (v56 == 0) {
            *(uint128_t *)local_e8 = v45;
        } else {
            v57 = v42->f0x28_32;
            v58 = *(ptr_u *)(v41->f0x20_64 + ((uint64_t)(v57 % v56) << 3));
            for (; v58 != NULL; v58 = v58->f0x10_64) {
                if (v57 != v58->f0x0_32) continue;
                v59 = (struct s_144e4bf10_0 *)v58->f0x8_64;
                if (v59 == NULL) {
                    *(uint128_t *)local_e8 = v45;
                    goto L_14067346a;
                }
                local_b8 = v18;
                local_c8 = v45;
                sub_144e4bf10(v59, local_e8, &local_c8, &local_b8, v36);
                goto L_14067346a;
            }
            *(uint128_t *)local_e8 = v45;
        }
    }
L_14067346a:
    v60 = a1->f0x10_32;
    v61 = *(uint128_t *)local_d8;
    v62 = v60 * 0x19660d + 0x38973e17;
    v63 = v60 * 0x17385ca9 + 0x85b10c3;
    v64 = ((v63 >> 16) ^ v63) * 0x19660d + ((v62 >> 16) ^ v62);
    v65 = (struct s_140673090_43 *)a1->f0xa0_64;
    v66 = f32_max_x86(0.0f, f32_fma(*(float_u *)&local_d8[4] - as_f32((uint32_t)v61), as_f32(((v64 >> 9) ^ (v64 >> 25)) | 0x3f800000) + -1.0f, as_f32((uint32_t)v61)));
    if (v65 == NULL) {
        v67 = 1.0f;
    } else {
        v67 = as_f32(v65->f0x10_32);
    }
    v68 = sub_1455a5cb0(a1, a3);
    v69 = v67 * v66;
    a2->f0x14_32 = v68;
    a2->f0x4_32 = f32_to_i32_trunc(v67 * as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2)));
    if (v69 == 0.0f) {
        a1->f0x74_8 = a1->f0x74_8 | 0x10;
    }
    a2->f0x0_32 = 0;
    a2->f0x1c_32 = 0;
    v70 = (struct s_140673090_33 *)a1->f0x88_64;
    if (v70->f0x2f0_8 != 0) {
        v71 = v69;
    } else {
        v72 = a1->f0x10_32;
        v73 = v_fsub32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)((void *)a1 + 560));
        v74 = v72 * 0x19660d + 0x696576a9;
        v75 = v72 * 0x17385ca9 + 0x183d487;
        v76 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = ((v75 >> 16) ^ v75) * 0x19660d + ((v74 >> 16) ^ v74);
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        v81 = a3->f0x398_f32;
        v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), (uint128_t)as_u32(v81), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32));
        v83 = *(float_u *)local_e8;
        v84 = a1->f0x74_32;
        v85 = v67 * f32_max_x86(0.0f, f32_fma(*(float_u *)&local_e8[4] - v83, as_f32(((v78 >> 9) ^ (v78 >> 25)) | 0x3f800000) + -1.0f, v83));
        if (v85 != 0.0f) {
            v86 = v84;
        } else {
            v87 = v84 | 0x20;
            a1->f0x74_32 = v87;
            v86 = v87;
        }
        v88 = as_f32((uint32_t)v68) * v69;
        v89 = v88 * a4;
        if ((v86 & 0x40) != 0) {
            v90 = (struct s_140673090_44 *)sub_144e36e50(a1->f0x98_64);
            v91 = *(ptr_u *)(v70->f0x2c8_64 + 16);
            v92 = v91->f0x10_16;
            if (v92 != 0) {
                v93 = (struct s_140673090_46 *)v91->f0x8_64;
                v94 = *(uint128_t *)((void *)v93 + ((uint64_t)((uint32_t)v92 - 1) << 5) + 16);
                if (v92 != 1) {
                    v95 = v93->f0x20_32;
                    v96 = *(uint128_t *)&v93->f0x20_32;
                    v97 = *(uint128_t *)((void *)v93 + 48);
                    if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v95, v95, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v98 = *(uint128_t *)v93;
                        v99 = v97;
                        v97 = *(uint128_t *)((void *)v93 + 16);
                    } else {
                        v100 = (uint64_t)v92 - 1;
                        v101 = (void *)v93 + 80;
                        v98 = v96;
                        for (;;) {
                            if (v100 == 1) goto L_b68;
                            v102 = v101 - 16;
                            v103 = *(uint32_u *)v102;
                            v96 = *(uint128_t *)v102;
                            v99 = *(uint128_t *)v101;
                            if ((v_fcmp_uge32x4(v18, v_shuffle32x4(v103, v103, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v100 = v100 - 1;
                            v101 = v101 + 32;
                            v98 = v96;
                            v97 = v99;
                        }
                    }
                    v94 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fsub32x4(v18, v_shuffle32x4((uint128_t)v98, (uint128_t)v98, 0, 0, 0, 0))), v_fsub32x4(v99, v97), v97);
                }
            } else {
                v104 = (void *)v91->f0x20_64;
                if (v104 == NULL) {
                    v94 = 0;
                } else {
                    v94 = *(uint128_t *)v104;
                }
            }
        L_b68:
            if (v90 != NULL) {
                v105 = v90->f0x28_32;
                if (v105 != 0) {
                    v106 = v91->f0x28_32;
                    v107 = *(ptr_u *)(v90->f0x20_64 + ((uint64_t)(v106 % v105) << 3));
                    for (; v107 != NULL; v107 = v107->f0x10_64) {
                        if (v106 != v107->f0x0_32) continue;
                        v108 = (struct s_144e4bf10_0 *)v107->f0x8_64;
                        if (v108 == NULL) break;
                        local_b8 = v18;
                        local_c8 = v94;
                        sub_144e4bf10(v108, &local_a8, &local_c8, &local_b8, v36);
                        v94 = local_a8;
                        break;
                    }
                }
            }
            v109 = f32_min_x86(a3->f0x378_f32, f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v94, v94, 1, 1, 3, 3)), 0.01f));
            a2->f0x20_f32 = v109;
            v89 = f32_fma(v109, v88, v89);
        }
        v110 = f32_fma(v85, as_f32((uint32_t)v82), v89) * a2->f0xc_f32;
        v111 = insert128(v82, as_u32(v110), 0, 32);
        if ((a2->f0x28_8 & 1) != 0) {
            v112 = insert128(v82, as_u32(v110 + 0.001f), 0, 32);
        } else {
            v112 = v111;
        }
        v113 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v110), v112, v111);
        if (a2->f0x29_8 != 0) {
            v114 = insert128(v113, as_u32(as_f32((uint32_t)v113) + 1.0f), 0, 32);
        } else {
            v114 = v113;
        }
        v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v113)), v114, v113));
    }
    if (v2) {
        v115 = v71 + (float)(int32_t)a7;
    } else {
        v115 = (float)v1;
    }
    a2->f0x1c_32 = as_u32(v115);
    v116 = (void *)v70->f0x30_64;
    VCALL(v116, 4)(v116, a3, a1, (void *)a1 + 192, a2);
    if ((int32_t)(a1->f0x64_32 & 0x7fffffff) <= 2139095039 && (int32_t)(a2->f0x1c_32 & 0x7fffffff) <= 2139095039) {
        v117 = a5;
        if ((int32_t)a2->f0x0_32 < v117 || (int32_t)a2->f0x4_32 >= 1) {
            return v117;
        }
    }
    a1->f0x64_32 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
