#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141841a10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88080.h"
#include "americas/src/sub_story/game/system/system_140f2ad50.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bce0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"

void sub_141841a10(struct class_1463069d0 *a1, struct s_141841a10_1 *a2, struct s_141841a10_2 *a3, void *a4)
{
    uint128_t v1, v12, v13, v19, v20, v24, v25, v31, v32, v37, v38, v44, v45, v46, v55, v57, v58, v59,
        v61, v62, v67, v74, v75, v76, v82, v84, v85, v86, v88, v89, v94, v100, v101, v102, v103, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v125, v127, v128, v129, v131, v136,
        v143, v144, v145, v149, v150, v151, v152, v168, v175, v176, v177, v183, v184, v185, v186;
    struct s_141841a10_32 *v2;
    struct s_141841a10_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v21, v22, v23, v27, v28, v29, v34, v35,
        v36, v39, v40, v41, v42, v60, v68, v69, v87, v95, v96, v130, v138, v139, v170, v171, v172, v173;
    uint64_t v14, v26, v49, v63, v65, v72, v73, v90, v92, v98, v99, v106, v107, v108, v132, v134, v137,
        v142, v148, v155, v156, v158, v159, v162, v163, v165, v166, v169, v179;
    float v18, v30, v43, v47, v50, v78, v153, v180, v181;
    struct s_141841a10_34 *v33;
    struct s_144e36e50_0 *v48, *v77;
    struct s_141841a10_35 *v51;
    uint16_t v52, v80, v123;
    void *v53, *v54, *v64, *v66, *v81, *v91, *v93, *v104, *v109, *v124, *v133, *v135, *v146, *v154, *v164,
        *v174, *v182, *v187, *v188;
    struct s_141841a10_36 *v56;
    struct s_141841a10_37 *v70;
    struct s_144e4be50_0 *v71;
    struct s_141841a10_38 *v79;
    struct s_141841a10_39 *v83;
    struct s_144e4be50_0 *v97;
    struct s_144e4bce0_3 *v105;
    struct s_144e4bce0_3 *v110;
    struct s_141841a10_40 *v122;
    struct s_141841a10_41 *v126;
    struct s_141841a10_42 *v140;
    struct s_144e4be50_0 *v141;
    struct s_144e4bce0_3 *v147;
    struct s_144e4bce0_3 *v157;
    struct s_144e4bce0_0 *v160;
    struct s_144e4bce0_3 *v161;
    struct s_144e4bce0_3 *v167;
    struct s_144e4bce0_3 *v178;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_27c[4];
    uint128_t local_278;
    uint64_t local_260;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[160];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)((void *)a3 + 16);
    v2 = (struct s_141841a10_32 *)a2->f0x0_64;
    v3 = (struct s_141841a10_33 *)a2->f0x8_64;
    if (a3->f0x1c_f32 > 1.0f && (int8_t)a3->f0x8a_8 > -1) {
        return;
    }
    local_290 = (uint64_t)a2;
    *(v256_u *)&local_238[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(uint32_u *)local_238 = (uint32_t)sub_144e98420(v2);
    *(uint32_u *)&local_238[4] = (uint32_t)sub_14501ab80(v3);
    local_288 = (uint64_t)a4;
    v4 = a3->f0x8c_32;
    *(uint64_u *)&local_238[8] = v4;
    *(uint128_t *)&local_238[48] = v1;
    *(uint32_u *)&local_238[116] = 0;
    *(uint32_u *)&local_238[124] = a1->f0x260_32;
    v5 = a1->f0x264_32;
    *(uint8_t *)&local_238[130] = ((uint8_t)v5 >> 4) & 1;
    *(uint8_t *)&local_238[131] = ((uint8_t)v5 >> 5) & 1;
    *(uint8_t *)&local_238[132] = ((uint8_t)v5 >> 6) & 1;
    *(uint32_u *)&local_238[76] = a1->f0x250_32;
    *(uint8_t *)&local_238[133] = (uint8_t)v5 >> 7;
    *(uint32_u *)&local_238[104] = a1->f0x248_32;
    *(uint32_u *)&local_238[88] = a1->f0x25c_32;
    *(uint128_t *)&local_238[16] = *(uint128_t *)a4;
    *(uint128_t *)&local_238[32] = *(uint128_t *)(a4 + 16);
    *(uint64_u *)&local_238[92] = a1->f0x254_64;
    *(uint32_u *)&local_238[100] = a1->f0x24c_32;
    *(uint8_t *)&local_238[128] = a1->f0x268_8;
    *(uint8_t *)&local_238[129] = a1->f0x269_8;
    *(uint32_u *)&local_238[134] = (uint32_t)pshufb(v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), u128(0xc0000000b, 0xa00000009)), 0xc080400) & 0x1010101;
    *(uint8_t *)&local_238[138] = (uint8_t)(v5 >> 13) & 1;
    v6 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5 + 0xac564b05;
    v7 = (lshr32(v6, (uint8_t)((uint8_t)(v6 >> 28) + 4)) ^ v6) * 0x108ef2d9;
    v8 = (uint32_t)(((v7 >> 22) ^ v7) + (uint64_t)((v4 >> 2) + (v4 << 6)) + 0xffffffff9e3779b9) ^ v4;
    if (((uint8_t)v5 & 4) != 0) {
        v9 = v8 * 0x19660d + 0x69a40ab5;
        v10 = v8 * 0x17385ca9 + 0x8e662e5f;
        v11 = ((v10 >> 16) ^ v10) * 0x19660d + ((v9 >> 16) ^ v9);
        v12 = (uint128_t)as_u32(as_f32(((v11 >> 9) ^ (v11 >> 25)) | 0x3f800000) + -1.0f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    } else {
        v14 = (uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
        v15 = (uint32_t)(v4 + (v14 >> 32)) * 0x19660d + 0x3c6ef35f;
        v16 = v15 * 0x19660d + (uint32_t)(v14 >> 32);
        v17 = ((v16 >> 16) ^ v16) * 0x19660d + ((v15 >> 16) ^ v15);
        v18 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v17 >> 9) ^ (v17 >> 25)) | 0x3f800000), 0xbf800000));
        v19 = -(uint32_t)a1->f0xb8_8;
        v20 = (uint128_t)as_u32(1.0f - v18);
        v13 = v_select32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0));
    }
    if (((uint8_t)v5 & 8) != 0) {
        v21 = v8 * 0x19660d + 0x5d949fa1;
        v22 = v8 * 0x17385ca9 + 0x39d37ff7;
        v23 = ((v22 >> 16) ^ v22) * 0x19660d + ((v21 >> 16) ^ v21);
        v24 = (uint128_t)as_u32(as_f32(((v23 >> 9) ^ (v23 >> 25)) | 0x3f800000) + -1.0f);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    } else {
        v26 = (uint64_t)a1->f0xf4_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
        v27 = (uint32_t)(v4 + (v26 >> 32)) * 0x19660d + 0x3c6ef35f;
        v28 = v27 * 0x19660d + (uint32_t)(v26 >> 32);
        v29 = ((v28 >> 16) ^ v28) * 0x19660d + ((v27 >> 16) ^ v27);
        v30 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v29 >> 9) ^ (v29 >> 25)) | 0x3f800000), 0xbf800000));
        v31 = -(uint32_t)a1->f0xf8_8;
        v32 = (uint128_t)as_u32(1.0f - v30);
        v25 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0));
    }
    v33 = (struct s_141841a10_34 *)local_290;
    if (((uint8_t)v5 & 2) != 0) {
        v34 = v8 * 0x19660d + 0x7399ef81;
        v35 = v8 * 0x17385ca9 + 0x2c5745b7;
        v36 = ((v35 >> 16) ^ v35) * 0x19660d + ((v34 >> 16) ^ v34);
        v37 = (uint128_t)as_u32(as_f32(((v36 >> 9) ^ (v36 >> 25)) | 0x3f800000) + -1.0f);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    } else {
        v39 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v40 = (v4 + v39) * 0x19660d + 0x3c6ef35f;
        v41 = v40 * 0x19660d + v39;
        v42 = ((v41 >> 16) ^ v41) * 0x19660d + ((v40 >> 16) ^ v40);
        v43 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v42 >> 9) ^ (v42 >> 25)) | 0x3f800000), 0xbf800000));
        v44 = -(uint32_t)a1->f0x38_8;
        v45 = (uint128_t)as_u32(1.0f - v43);
        v38 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
    }
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v2->f0x30c_f32;
    v48 = (struct s_144e36e50_0 *)v3->f0x98_64;
    v49 = v33->f0x0_64;
    local_278 = v38;
    v50 = v47 * v2->f0x36c_f32;
    local_290 = (uint64_t)v48;
    v51 = (struct s_141841a10_35 *)sub_144e36e50(v48);
    v52 = a1->f0x98_16;
    if (v52 == 0) {
        v53 = (void *)a1->f0xa8_64;
        v54 = (void *)local_288;
        if (v53 == NULL) {
            v55 = 0;
        } else {
            v55 = *(uint128_t *)v53;
        }
    } else {
        v56 = (struct s_141841a10_36 *)a1->f0x90_64;
        v54 = (void *)local_288;
        v55 = *(uint128_t *)((void *)v56 + ((uint64_t)(uint32_t)((uint64_t)v52 + 0xffffffff) << 5) + 16);
        if (v52 != 1) {
            v57 = v56->f0x20_32;
            v58 = *(uint128_t *)&v56->f0x20_32;
            v59 = *(uint128_t *)((void *)v56 + 48);
            if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v60 = *(uint128_t *)v56;
                v61 = v58;
                v62 = v59;
                v59 = *(uint128_t *)((void *)v56 + 16);
            } else {
                v63 = (uint64_t)v52 - 1;
                v64 = (void *)v56 + 80;
                for (;;) {
                    v65 = v63 - 1;
                    if (v63 == 1) goto L_b16;
                    v66 = v64 - 16;
                    v67 = *(uint32_u *)v66;
                    v61 = *(uint128_t *)v66;
                    v62 = *(uint128_t *)v64;
                    if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v67, v67, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v63 = v65;
                        v64 = v64 + 32;
                        v58 = v61;
                        v59 = v62;
                    } else {
                        v60 = v58;
                        break;
                    }
                }
            }
            v55 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0))), v_fsub32x4(v62, v59), v59);
        }
    }
L_b16:
    local_298 = (uint64_t)a3 + 128;
    local_260 = v49 + 944;
    if (v51 != NULL) {
        v68 = v51->f0x28_32;
        if (v68 != 0) {
            v69 = a1->f0xb0_32;
            v70 = *(ptr_u *)(v51->f0x20_64 + ((uint64_t)(v69 % v68) << 3));
            for (; v70 != NULL; v70 = v70->f0x10_64) {
                if (v69 != v70->f0x0_32) continue;
                v71 = (struct s_144e4be50_0 *)v70->f0x8_64;
                if (v71 == NULL) break;
                v72 = local_298;
                v73 = local_260;
                *(uint128_t *)local_248 = v46;
                *(uint128_t *)local_258 = v55;
                sub_144e4be50(v71, &local_178, local_258, local_248, v72, v73);
                v55 = local_178;
                v54 = (void *)local_288;
                goto L_b25;
            }
        }
    }
    local_178 = v55;
L_b25:
    v74 = (uint32_t)v55;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    *(uint128_t *)&local_238[144] = v25;
    v76 = v_fmuladd32x4(v13, v_fsub32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v75), v75);
    if ((v_fcmp_une32x4(v76, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v77 = (struct s_144e36e50_0 *)local_290;
        *(uint32_u *)local_27c = 0;
        v78 = 0.0f;
    } else {
        v79 = (struct s_141841a10_38 *)sub_144e36e50(local_290);
        v80 = a1->f0xd8_16;
        if (v80 == 0) {
            v81 = (void *)a1->f0xe8_64;
            if (v81 == NULL) {
                v82 = 0;
            } else {
                v82 = *(uint128_t *)v81;
            }
        } else {
            v83 = (struct s_141841a10_39 *)a1->f0xd0_64;
            v82 = *(uint128_t *)((void *)v83 + ((uint64_t)(uint32_t)((uint64_t)v80 + 0xffffffff) << 5) + 16);
            if (v80 != 1) {
                v84 = v83->f0x20_32;
                v85 = *(uint128_t *)&v83->f0x20_32;
                v86 = *(uint128_t *)((void *)v83 + 48);
                if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v84, v84, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v87 = *(uint128_t *)v83;
                    v88 = v85;
                    v89 = v86;
                    v86 = *(uint128_t *)((void *)v83 + 16);
                } else {
                    v90 = (uint64_t)v80 - 1;
                    v91 = (void *)v83 + 80;
                    for (;;) {
                        v92 = v90 - 1;
                        if (v90 == 1) goto L_b35;
                        v93 = v91 - 16;
                        v94 = *(uint32_u *)v93;
                        v88 = *(uint128_t *)v93;
                        v89 = *(uint128_t *)v91;
                        if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v94, v94, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v90 = v92;
                            v91 = v91 + 32;
                            v85 = v88;
                            v86 = v89;
                        } else {
                            v87 = v85;
                            break;
                        }
                    }
                }
                v82 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0))), v_fsub32x4(v89, v86), v86);
            }
        }
    L_b35:
        if (v79 != NULL) {
            v95 = v79->f0x28_32;
            if (v95 != 0) {
                v96 = a1->f0xf0_32;
                v79 = *(ptr_u *)(v79->f0x20_64 + ((uint64_t)(v96 % v95) << 3));
                for (; v79 != NULL; v79 = v79->f0x10_64) {
                    if (v96 != v79->f0x0_32) continue;
                    v97 = (struct s_144e4be50_0 *)v79->f0x8_64;
                    if (v97 != NULL) {
                        v98 = local_298;
                        v99 = local_260;
                        *(uint128_t *)local_248 = v46;
                        *(uint128_t *)local_258 = v82;
                        v79 = (struct s_141841a10_38 *)sub_144e4be50(v97, &local_198, local_258, local_248, v98, v99);
                        v82 = local_198;
                    }
                    break;
                }
            }
        }
        v100 = (uint32_t)v82;
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = v_fmul32x4(v_fmuladd32x4(v25, v_fsub32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v101), v101), *(uint128_u *)(v54 + 32));
        v103 = v_fcmp_une32x4(v102, 0) & u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)local_27c = ((uint64_t)v79 & 0xffffffffffffff00) | (uint8_t)(v103 != 0);
        if (v103 == 0) {
            v78 = 0.0f;
        } else {
            if (((uint8_t)v5 & 1) == 0) {
                v104 = (void *)a1 + 8;
                v105 = (struct s_144e4bce0_3 *)sub_144e36e50(local_290);
                v106 = local_260;
                v107 = local_298;
                local_f8 = v46;
                sub_144e4bce0(v104, local_248, &local_f8, v105, v107, v106);
                v108 = v33->f0x0_64 + 944;
                v109 = (void *)a1 + 72;
                v110 = (struct s_144e4bce0_3 *)sub_144e36e50(v3->f0x98_64);
                local_108 = v46;
                sub_144e4bce0(v109, local_258, &local_108, v110, v107, v108);
                v111 = *(uint128_t *)local_248;
                v112 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_258, v111), local_278, v111);
                v54 = (void *)local_288;
            } else {
                __unknown("unlifted vcvtph2ps mem=read",   a3,   &v113);
                v114 = v_fmuladd32x4(v113, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
                v115 = (v114 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
                v116 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v114, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v115), v_sitof32x4(v_add32x4(v_lshr32x4(v114, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v117 = v_ftosi_rne32x4(v_fadd32x4(v116, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                v118 = v_fsub32x4(v116, v_sitof32x4(v117));
                v112 = v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v113, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v113, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v117, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v113, 0, 1, 2, 7);
            }
            if ((v_fcmp_une32x4(v112, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v78 = 0.0f;
            } else {
                v119 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
                v120 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
                v121 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v119), *(uint128_u *)&local_238[144], v119);
                *(uint32_u *)&local_238[64] = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v112, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(float_u *)&local_238[68] = as_f32((uint32_t)v76) * v50;
                *(uint32_u *)&local_238[72] = v_fmuladd32x4(v13, v_fsub32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v120), v120);
                *(uint32_u *)&local_238[80] = v102;
                *(uint32_u *)&local_238[84] = v121;
                v78 = as_f32((uint32_t)v102);
            }
        }
        v77 = (struct s_144e36e50_0 *)v3->f0x98_64;
        v49 = v33->f0x0_64;
    }
    v122 = (struct s_141841a10_40 *)sub_144e36e50(v77);
    v123 = a1->f0x198_16;
    if (v123 == 0) {
        v124 = (void *)a1->f0x1a8_64;
        if (v124 == NULL) {
            v125 = 0;
        } else {
            v125 = *(uint128_t *)v124;
        }
    } else {
        v126 = (struct s_141841a10_41 *)a1->f0x190_64;
        v125 = *(uint128_t *)((void *)v126 + ((uint64_t)((uint32_t)v123 - 1) << 5) + 16);
        if (v123 != 1) {
            v127 = v126->f0x20_32;
            v128 = *(uint128_t *)&v126->f0x20_32;
            v129 = *(uint128_t *)((void *)v126 + 48);
            if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v127, v127, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v130 = *(uint128_t *)v126;
                v131 = v129;
                v129 = *(uint128_t *)((void *)v126 + 16);
            } else {
                v132 = (uint64_t)v123 - 1;
                v133 = (void *)v126 + 80;
                v130 = v128;
                for (;;) {
                    v134 = v132 - 1;
                    if (v132 == 1) goto L_b59;
                    v135 = v133 - 16;
                    v136 = *(uint32_u *)v135;
                    v128 = *(uint128_t *)v135;
                    v131 = *(uint128_t *)v133;
                    if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v136, v136, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v132 = v134;
                        v133 = v133 + 32;
                        v130 = v128;
                        v129 = v131;
                    } else {
                        break;
                    }
                }
            }
            v125 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v130, (uint128_t)v130, 0, 0, 0, 0))), v_fsub32x4(v131, v129), v129);
        }
    }
L_b59:
    v137 = v49 + 944;
    if (v122 != NULL) {
        v138 = v122->f0x28_32;
        if (v138 != 0) {
            v139 = a1->f0x1b0_32;
            v140 = *(ptr_u *)(v122->f0x20_64 + ((uint64_t)(v139 % v138) << 3));
            for (; v140 != NULL; v140 = v140->f0x10_64) {
                if (v139 != v140->f0x0_32) continue;
                v141 = (struct s_144e4be50_0 *)v140->f0x8_64;
                if (v141 == NULL) break;
                v142 = local_298;
                *(uint128_t *)local_248 = v46;
                *(uint128_t *)local_258 = v125;
                sub_144e4be50(v141, &local_198, local_258, local_248, v142, v137);
                v125 = local_198;
                goto L_b68;
            }
        }
    }
    local_198 = v125;
L_b68:
    v143 = (uint32_t)v125;
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v144), v13, v144);
    if ((v_fcmp_une32x4(0, v145) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_290 = (uint64_t)a3;
        local_288 = (uint64_t)v3;
        v146 = (void *)a1 + 456;
        v147 = (struct s_144e4bce0_3 *)sub_144e36e50(v77);
        v148 = local_298;
        local_118 = v46;
        sub_144e4bce0(v146, local_248, &local_118, v147, v148, v137);
        v149 = *(uint32_u *)local_248;
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = (uint128_t)as_u32(*(float_u *)&local_248[4] - as_f32((uint32_t)v150));
        v152 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), *(uint128_t *)&local_238[144], v150), *(uint128_u *)(v54 + 32));
        if ((v_fcmp_une32x4(v152, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v153 = 0.0f;
        } else {
            if ((a1->f0x265_8 & 1) != 0) {
                if (*(uint8_t *)local_27c != 0) {
                    local_278 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(*(uint64_u *)&local_238[64]))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    goto L_b85;
                }
                v154 = (void *)a1 + 8;
                v155 = local_288 + 152;
                v156 = v33->f0x0_64 + 944;
                v157 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v155);
                v158 = local_298;
                local_128 = v46;
                sub_144e4bce0(v154, local_258, &local_128, v157, v158, v156);
                v159 = v33->f0x0_64 + 944;
                v160 = (void *)a1 + 72;
                v161 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v155);
                v162 = (uint64_t)local_138;
                v163 = (uint64_t)local_258;
            } else {
                v164 = (void *)a1 + 264;
                v165 = local_288 + 152;
                v166 = v33->f0x0_64 + 944;
                v167 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v165);
                v158 = local_298;
                local_148 = v46;
                sub_144e4bce0(v164, local_258, &local_148, v167, v158, v166);
                v159 = v33->f0x0_64 + 944;
                v160 = (void *)a1 + 328;
                v161 = (struct s_144e4bce0_3 *)sub_144e36e50(*(uint64_u *)v165);
                v162 = (uint64_t)local_158;
                v163 = (uint64_t)local_258;
            }
            *(uint128_t *)v162 = v46;
            sub_144e4bce0(v160, &local_188, v162, v161, v158, v159);
            v168 = *(uint128_t *)v163;
            local_278 = v_fmuladd32x4(v_fsub32x4(local_188, v168), local_278, v168);
        L_b85:
            if ((v_fcmp_une32x4(0, local_278) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v153 = 0.0f;
            } else {
                v169 = v33->f0x0_64 + 944;
                v170 = (uint32_t)(((uint64_t)a1->f0x34_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
                v171 = (*(uint32_u *)(local_290 + 140) + v170) * 0x19660d + 0x3c6ef35f;
                v172 = v171 * 0x19660d + v170;
                v173 = ((v172 >> 16) ^ v172) * 0x19660d + ((v171 >> 16) ^ v171);
                v174 = (void *)a1 + 520;
                v175 = v_fadd32x4((uint128_t)(((v173 >> 9) ^ (v173 >> 25)) | 0x3f800000), 0xbf800000);
                v176 = -(uint32_t)a1->f0x38_8;
                v177 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v175));
                v178 = (struct s_144e4bce0_3 *)((void * (*)(FD_ANYARGS))sub_144e36e50)(*(uint64_u *)(local_288 + 152), (uint8_t)v172);
                v179 = local_298;
                local_168 = v46;
                sub_144e4bce0(v174, local_258, &local_168, v178, v179, v169);
                v180 = *(float_u *)local_258;
                *(uint32_u *)&local_238[108] = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), local_278, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(float_u *)&local_238[112] = v50 * as_f32((uint32_t)v145);
                v181 = *(float_u *)&local_258[4];
                *(uint32_u *)&local_238[116] = v152;
                *(float_u *)&local_238[120] = f32_fma(as_f32((uint32_t)v_select32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_shuffle32x4(v177, v177, 0, 0, 0, 0), v175)), v181 - v180, v180);
                v153 = as_f32((uint32_t)v152);
            }
        }
    } else {
        v153 = 0.0f;
    }
    if (v78 > 0.0f || v153 > 0.0f) {
        v182 = (void *)v33->f0x8_64;
        v183 = (uint128_t)as_u32(f32_max_x86(v78, v153));
        v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
        v185 = v_shuffle32x4(v1, v184, 0, 1, 2, 7);
        v186 = v_fsub32x4(v185, v184);
        v187 = v182 + 576;
        *(uint128_t *)v187 = v_fmin_x86_32x4(v186, *(uint128_u *)v187);
        v188 = v182 + 592;
        *(uint128_t *)v188 = v_fmax_x86_32x4(v_fadd32x4(v184, v185), *(uint128_u *)v188);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 384))(*(uint64_u *)&g_14a92da40, local_238, v186);
    }
    return;
}
