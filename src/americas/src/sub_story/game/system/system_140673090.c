#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140673090.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/system/system_1455a5cb0.h"

void sub_140673090(struct s_140673090_0 *a1, struct s_140673090_1 *a2, struct s_140673090_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1;
    bool v2, v11, v13, v75, v91;
    float v3, v4, v5, v6, v7, v12, v14, v15, v16, v17, v19, v70, v71, v73, v74, v84, v85, v86, v88, v90,
        v94, v95, v116, v117, v122;
    struct s_140673090_32 *v8;
    uint8_t v9, v92;
    uint128_t v10, v20, v27, v28, v29, v30, v32, v37, v48, v49, v50, v51, v53, v58, v65, v72, v78, v81,
        v82, v87, v100, v101, v102, v103, v105, v110, v118, v119, v120, v121;
    struct s_140673090_33 *v18, *v76;
    struct s_144e36e50_0 *v21;
    struct s_140673090_34 *v22;
    struct s_140673090_35 *v23;
    struct s_140673090_36 *v24;
    uint16_t v25, v46, v98;
    struct s_140673090_37 *v26;
    uint32_t v31, v40, v41, v52, v60, v61, v64, v66, v67, v68, v77, v79, v80, v83, v89, v93, v104, v112,
        v113;
    uint64_t v33, v35, v54, v56, v106, v108;
    void *v34, *v36, *v38, *v39, *v55, *v57, *v59, *v107, *v109, *v111, *v123;
    struct s_140673090_38 *v42;
    struct s_144e4bf10_0 *v43;
    struct s_140673090_39 *v44;
    struct s_140673090_40 *v45;
    struct s_140673090_41 *v47;
    struct s_140673090_42 *v62;
    struct s_144e4bf10_0 *v63;
    struct s_140673090_43 *v69;
    struct s_140673090_44 *v96;
    struct s_140673090_45 *v97;
    struct s_140673090_46 *v99;
    struct s_140673090_47 *v114;
    struct s_144e4bf10_0 *v115;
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
        return;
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
    v11 = f32_unordered(v6, 0.0f);
    if (!f32_lessgreater(v6, 0.0f) && !v11) {
        v12 = a1->f0x6c_f32;
        v13 = f32_unordered(v12, 1.0f);
        if (!f32_lessgreater(v12, 1.0f) && !v13 && *(uint8_t *)(a1->f0x88_64 + 752) == 0) {
            if (!(v3 >= 1.0f) || !(a3->f0xc3c_f32 >= 1.0f)) {
                v14 = 1.0f;
            } else {
                a2->f0x28_8 = 1;
                v14 = (1.0f - v4) / v5;
            }
            if (v3 > v4) {
                v15 = 0.0f;
                goto L_b26;
            }
            a2->f0x10_f32 = v7 + v3 - v4;
            v15 = 0.0f;
            goto L_b26;
        }
    }
    if (!(v3 > v4)) {
        v16 = v7 + v3 - v4;
        a2->f0x10_f32 = v16;
        if (!(0.0f > v3)) {
            if (!(v4 > 1.0f)) {
                v14 = 1.0f;
                v15 = 0.0f;
            } else {
                v17 = v4 - v7;
                v15 = v17 / (v17 - v3);
                a2->f0x8_f32 = v15;
                v14 = 1.0f;
            }
        } else if (!(v4 > 1.0f)) {
            a2->f0x28_8 = 1;
            v14 = (1.0f - v4) / v16;
            v15 = 0.0f;
        } else {
            v14 = 0.0f;
            v15 = 0.0f;
        }
    } else if (!(0.0f > v4)) {
        if (!(v3 > 1.0f)) {
            v14 = 1.0f;
            v15 = 0.0f;
        } else {
            a2->f0x28_8 = 1;
            v14 = (1.0f - v4) / v5;
            v15 = 0.0f;
        }
    } else {
        v15 = as_f32(as_u32(v4) ^ 0x80000000) / v5;
        a2->f0x8_f32 = v15;
        v14 = 1.0f;
    }
L_b26:
    v18 = (struct s_140673090_33 *)a1->f0x88_64;
    if (v18->f0x2f0_8 != 0) {
        v19 = 0.0f;
    } else {
        v19 = v14 - v15;
    }
    a2->f0xc_f32 = v19;
    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = (struct s_144e36e50_0 *)a1->f0x98_64;
    v22 = (struct s_140673090_34 *)sub_144e36e50(v21);
    v23 = (struct s_140673090_35 *)v18->f0x2c8_64;
    v24 = (struct s_140673090_36 *)v23->f0x0_64;
    v25 = v24->f0x10_16;
    if (v25 != 0) {
        v26 = (struct s_140673090_37 *)v24->f0x8_64;
        v27 = *(uint128_t *)((void *)v26 + ((uint64_t)((uint32_t)v25 - 1) << 5) + 16);
        if (v25 != 1) {
            v28 = v26->f0x20_32;
            v29 = *(uint128_t *)&v26->f0x20_32;
            v30 = *(uint128_t *)((void *)v26 + 48);
            if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v31 = *(uint128_t *)v26;
                v32 = v30;
                v30 = *(uint128_t *)((void *)v26 + 16);
            } else {
                v33 = (uint64_t)v25 - 1;
                v34 = (void *)v26 + 80;
                v31 = v29;
                for (;;) {
                    v35 = v33 - 1;
                    if (v33 == 1) goto L_b32;
                    v36 = v34 - 16;
                    v37 = *(uint32_u *)v36;
                    v29 = *(uint128_t *)v36;
                    v32 = *(uint128_t *)v34;
                    v34 = v34 + 32;
                    if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v37, v37, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v33 = v35;
                    v31 = v29;
                    v30 = v32;
                }
            }
            v27 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fsub32x4(v20, v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0))), v_fsub32x4(v32, v30), v30);
        }
    } else {
        v38 = (void *)v24->f0x20_64;
        if (v38 == NULL) {
            v27 = 0;
        } else {
            v27 = *(uint128_t *)v38;
        }
    }
L_b32:
    v39 = (void *)a3 + 944;
    if (v22 == NULL) {
        *(uint128_t *)local_d8 = v27;
    } else {
        v40 = v22->f0x28_32;
        if (v40 == 0) {
            *(uint128_t *)local_d8 = v27;
        } else {
            v41 = v24->f0x28_32;
            v42 = *(ptr_u *)(v22->f0x20_64 + ((uint64_t)(v41 % v40) << 3));
            for (; v42 != NULL; v42 = v42->f0x10_64) {
                if (v41 != v42->f0x0_32) continue;
                v43 = (struct s_144e4bf10_0 *)v42->f0x8_64;
                if (v43 == NULL) {
                    *(uint128_t *)local_d8 = v27;
                    goto L_b41;
                }
                local_b8 = v20;
                local_c8 = v27;
                sub_144e4bf10(v43, local_d8, &local_c8, &local_b8, v39);
                goto L_b41;
            }
            *(uint128_t *)local_d8 = v27;
        }
    }
L_b41:
    v44 = (struct s_140673090_39 *)sub_144e36e50(v21);
    v45 = (struct s_140673090_40 *)v23->f0x8_64;
    v46 = v45->f0x10_16;
    if (v46 != 0) {
        v47 = (struct s_140673090_41 *)v45->f0x8_64;
        v48 = *(uint128_t *)((void *)v47 + ((uint64_t)((uint32_t)v46 - 1) << 5) + 16);
        if (v46 != 1) {
            v49 = v47->f0x20_32;
            v50 = *(uint128_t *)&v47->f0x20_32;
            v51 = *(uint128_t *)((void *)v47 + 48);
            if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v52 = *(uint128_t *)v47;
                v53 = v51;
                v51 = *(uint128_t *)((void *)v47 + 16);
            } else {
                v54 = (uint64_t)v46 - 1;
                v55 = (void *)v47 + 80;
                v52 = v50;
                for (;;) {
                    v56 = v54 - 1;
                    if (v54 == 1) goto L_b45;
                    v57 = v55 - 16;
                    v58 = *(uint32_u *)v57;
                    v50 = *(uint128_t *)v57;
                    v53 = *(uint128_t *)v55;
                    v55 = v55 + 32;
                    if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v58, v58, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v54 = v56;
                    v52 = v50;
                    v51 = v53;
                }
            }
            v48 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fsub32x4(v20, v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0))), v_fsub32x4(v53, v51), v51);
        }
    } else {
        v59 = (void *)v45->f0x20_64;
        if (v59 == NULL) {
            v48 = 0;
        } else {
            v48 = *(uint128_t *)v59;
        }
    }
L_b45:
    if (v44 == NULL) {
        *(uint128_t *)local_e8 = v48;
    } else {
        v60 = v44->f0x28_32;
        if (v60 == 0) {
            *(uint128_t *)local_e8 = v48;
        } else {
            v61 = v45->f0x28_32;
            v62 = *(ptr_u *)(v44->f0x20_64 + ((uint64_t)(v61 % v60) << 3));
            for (; v62 != NULL; v62 = v62->f0x10_64) {
                if (v61 != v62->f0x0_32) continue;
                v63 = (struct s_144e4bf10_0 *)v62->f0x8_64;
                if (v63 == NULL) {
                    *(uint128_t *)local_e8 = v48;
                    goto L_b54;
                }
                local_b8 = v20;
                local_c8 = v48;
                sub_144e4bf10(v63, local_e8, &local_c8, &local_b8, v39);
                goto L_b54;
            }
            *(uint128_t *)local_e8 = v48;
        }
    }
L_b54:
    v64 = a1->f0x10_32;
    v65 = *(uint128_t *)local_d8;
    v66 = v64 * 0x19660d + 0x38973e17;
    v67 = v64 * 0x17385ca9 + 0x85b10c3;
    v68 = ((v67 >> 16) ^ v67) * 0x19660d + ((v66 >> 16) ^ v66);
    v69 = (struct s_140673090_43 *)a1->f0xa0_64;
    v70 = f32_max_x86(0.0f, f32_fma(*(float_u *)&local_d8[4] - as_f32((uint32_t)v65), as_f32(((v68 >> 9) ^ (v68 >> 25)) | 0x3f800000) + -1.0f, as_f32((uint32_t)v65)));
    if (v69 == NULL) {
        v71 = 1.0f;
    } else {
        v71 = as_f32(v69->f0x10_32);
    }
    v72 = sub_1455a5cb0(a1, a3);
    v73 = v71 * v70;
    v74 = v73;
    a2->f0x14_32 = v72;
    v75 = f32_unordered(v73, 0.0f);
    a2->f0x4_32 = f32_to_i32_trunc(v71 * as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2)));
    if (!f32_lessgreater(v73, 0.0f) && !v75) {
        a1->f0x74_8 = a1->f0x74_8 | 0x10;
    }
    a2->f0x0_32 = 0;
    a2->f0x1c_32 = 0;
    v76 = (struct s_140673090_33 *)a1->f0x88_64;
    if (v76->f0x2f0_8 == 0) {
        v77 = a1->f0x10_32;
        v78 = v_fsub32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)((void *)a1 + 560));
        v79 = v77 * 0x19660d + 0x696576a9;
        v80 = v77 * 0x17385ca9 + 0x183d487;
        v81 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = ((v80 >> 16) ^ v80) * 0x19660d + ((v79 >> 16) ^ v79);
        v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
        v85 = as_f32(rsqrtss(as_u32(v84)));
        v86 = a3->f0x398_f32;
        v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v86), (uint128_t)as_u32(v86), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v84), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84), 0, 32));
        v88 = *(float_u *)local_e8;
        v89 = a1->f0x74_32;
        v90 = v71 * f32_max_x86(0.0f, f32_fma(*(float_u *)&local_e8[4] - v88, as_f32(((v83 >> 9) ^ (v83 >> 25)) | 0x3f800000) + -1.0f, v88));
        v91 = f32_unordered(v90, 0.0f);
        if (f32_lessgreater(v90, 0.0f) || v91) {
            v92 = v89;
        } else {
            v93 = v89 | 0x20;
            a1->f0x74_32 = v93;
            v92 = v93;
        }
        v94 = as_f32((uint32_t)v72) * v73;
        v95 = v94 * a4;
        if ((v92 & 0x40) != 0) {
            v96 = (struct s_140673090_44 *)sub_144e36e50(a1->f0x98_64);
            v97 = *(ptr_u *)(v76->f0x2c8_64 + 16);
            v98 = v97->f0x10_16;
            if (v98 != 0) {
                v99 = (struct s_140673090_46 *)v97->f0x8_64;
                v100 = *(uint128_t *)((void *)v99 + ((uint64_t)((uint32_t)v98 - 1) << 5) + 16);
                if (v98 != 1) {
                    v101 = v99->f0x20_32;
                    v102 = *(uint128_t *)&v99->f0x20_32;
                    v103 = *(uint128_t *)((void *)v99 + 48);
                    if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v101, v101, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v104 = *(uint128_t *)v99;
                        v105 = v103;
                        v103 = *(uint128_t *)((void *)v99 + 16);
                    } else {
                        v106 = (uint64_t)v98 - 1;
                        v107 = (void *)v99 + 80;
                        v104 = v102;
                        for (;;) {
                            v108 = v106 - 1;
                            if (v106 == 1) goto L_b68;
                            v109 = v107 - 16;
                            v110 = *(uint32_u *)v109;
                            v102 = *(uint128_t *)v109;
                            v105 = *(uint128_t *)v107;
                            v107 = v107 + 32;
                            if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v110, v110, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v106 = v108;
                            v104 = v102;
                            v103 = v105;
                        }
                    }
                    v100 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fsub32x4(v20, v_shuffle32x4((uint128_t)v104, (uint128_t)v104, 0, 0, 0, 0))), v_fsub32x4(v105, v103), v103);
                }
            } else {
                v111 = (void *)v97->f0x20_64;
                if (v111 == NULL) {
                    v100 = 0;
                } else {
                    v100 = *(uint128_t *)v111;
                }
            }
        L_b68:
            if (v96 != NULL) {
                v112 = v96->f0x28_32;
                if (v112 != 0) {
                    v113 = v97->f0x28_32;
                    v114 = *(ptr_u *)(v96->f0x20_64 + ((uint64_t)(v113 % v112) << 3));
                    for (; v114 != NULL; v114 = v114->f0x10_64) {
                        if (v113 != v114->f0x0_32) continue;
                        v115 = (struct s_144e4bf10_0 *)v114->f0x8_64;
                        if (v115 == NULL) break;
                        local_b8 = v20;
                        local_c8 = v100;
                        sub_144e4bf10(v115, &local_a8, &local_c8, &local_b8, v39);
                        v100 = local_a8;
                        break;
                    }
                }
            }
            v116 = f32_min_x86(a3->f0x378_f32, f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3)), 0.01f));
            a2->f0x20_f32 = v116;
            v95 = f32_fma(v116, v94, v95);
        }
        v117 = f32_fma(v90, as_f32((uint32_t)v87), v95) * a2->f0xc_f32;
        v118 = insert128(v87, as_u32(v117), 0, 32);
        if ((a2->f0x28_8 & 1) != 0) {
            v119 = insert128(v87, as_u32(v117 + 0.001f), 0, 32);
        } else {
            v119 = v118;
        }
        v120 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v117), v119, v118);
        if (a2->f0x29_8 != 0) {
            v121 = insert128(v120, as_u32(as_f32((uint32_t)v120) + 1.0f), 0, 32);
        } else {
            v121 = v120;
        }
        v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v120)), v121, v120));
    }
    if (v2) {
        v122 = v74 + (float)(int32_t)a7;
    } else {
        v122 = (float)v1;
    }
    a2->f0x1c_32 = as_u32(v122);
    v123 = (void *)v76->f0x30_64;
    VCALL(v123, 4)(v123, a3, a1, (void *)a1 + 192, a2);
    if ((int32_t)(a1->f0x64_32 & 0x7fffffff) <= 2139095039 && (int32_t)(a2->f0x1c_32 & 0x7fffffff) <= 2139095039) {
        if ((int32_t)a2->f0x0_32 < (int32_t)a5 || (int32_t)a2->f0x4_32 >= 1) {
            return;
        }
    }
    a1->f0x64_32 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x0_32 = 0;
    return;
}
