#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/peds/peds_141924080.h"
#include "americas/src/sub_story/game/peds/peds_141fa94b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7700.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/physics/physics_145380970.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/physics/physics_145380a80.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1406da3f0(uint32_t a1, struct s_1406da3f0_1 *a2, void *a3)
{
    struct s_1453809b0_1 *v1;
    uint32_t v2, v4, v17, v30, v32, v35, v39, v44, v46, v47, v53, v61, v67, v69, v71, v72, v73, v74, v80,
        v86, v87, v91, v93, v94, v106, v108, v109, v116, v119, v122, v123, v124, v126, v131, v134, v144,
        v156, v159, v161, v162;
    uint128_t v3, v9, v10, v11, v12, v23, v24, v25, v26, v27, v28, v29, v31, v33, v34, v96, v97, v98,
        v99, v100, v101, v102, v103, v142, v143, v151, v155;
    float v5, v13, v14, v38, v41, v42, v43, v50, v89, v107, v111, v125, v145;
    uint8_t v6, v15, v36, v52, v54, v56, v59, v60, v76, v79, v84, v105, v118, v120, v127, v128, v129,
        v132, v146, v148, v149, v150, v157;
    struct s_1406da3f0_32 *v7;
    uint64_t v8, v21, v37, v40, v45, v49, v55, v58, v75, v77, v78, v81, v82, v85, v88, v92, v115, v117,
        v135, v136, v137;
    int16_t v16, v112, v152, v153, v154, v158, v160;
    void *v18, *v19, *v20, *v22, *v63, *v65, *v95, *v138, *v147;
    struct s_1406da3f0_34 *v48;
    struct s_1406da3f0_35 *v51;
    struct s_1406da3f0_38 *v57;
    bool v62, v64, v90, v104, v121, v140;
    struct s_1406da3f0_39 *v66;
    struct s_1406da3f0_40 *v68;
    struct s_1406da3f0_41 *v70;
    struct s_1406da3f0_47 *v83;
    struct s_1406da3f0_45 *v110;
    int64_t v113, v141;
    struct s_1406da3f0_46 *v114;
    struct s_1406da3f0_36 *v130;
    struct s_1406da3f0_37 *v133;
    struct s_1406da3f0_48 *v139;
    uint8_t local_170[4];
    uint32_t local_16c;
    uint8_t local_168[4];
    uint8_t local_161;
    uint8_t local_160[8];
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[8];
    uint8_t local_148[4];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_12c[4];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1453809b0_1 *)sub_144dd0bd0(a2->f0xf0_32);
    v2 = a2->f0xc0_32;
    a2->f0xe4_32 = *(uint32_u *)&g_14abbef44;
    a2->f0xe0_32 = a1;
    *(uint32_u *)local_138 = v2;
    local_b8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_b8, &local_118);
    v3 = local_118;
    if (__builtin_expect(!!(a2->f0xce_16 < 2), 0)) {
        v4 = 0;
        v5 = 0.0f;
        v6 = 0;
    } else {
        v7 = (struct s_1406da3f0_32 *)sub_145380a80(a2, 0);
        v8 = v7->f0x4_64;
        v9 = v7->f0x0_32;
        v10 = v_fsub32x4(v3, v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v5 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
        a2->f0x108_f32 = v5 + a2->f0x108_f32;
        v15 = a2->f0xc4_8;
        if (__builtin_expect(!!((v15 & 2) == 0), 1)) {
            if ((v15 & 4) != 0) {
                v4 = 0;
                v6 = 0;
            } else {
                sub_1406dbf50(a2, -2000.0f);
                a2->f0xc4_8 = a2->f0xc4_8 | 4;
                v4 = 0;
                v6 = 1;
            }
        } else if ((((*(uint8_t *)local_138 & 8) == 0) & (v5 > 4.0f)) == 1) {
            v16 = a2->f0xd0_16;
            v17 = a2->f0xcc_32;
            v18 = (void *)a2->f0xb8_64;
            v19 = v18 + (uint64_t)(uint16_t)(v16 == 0 ? v17 : (uint32_t)v16) * 36;
            v20 = v19 - 36;
            if (__builtin_expect(!!((uint64_t)v19 == 36), 1)) {
                v4 = 1;
                v6 = 0;
            } else {
                v21 = (uint64_t)v18 + (uint64_t)v16 * 36 + (uint64_t)(uint16_t)(v16 < 2 ? v17 : 0) * 36;
                v22 = (void *)(v21 - 72);
                if (v21 != 72) {
                    *(uint32_u *)(v21 - 40) = *(uint32_u *)(v19 - 4);
                    *(v256_u *)v22 = *(v256_u *)v20;
                    sub_1406db7d0(a2, v22);
                }
                __unknown("unlifted vcvtps2ph",   -2000.0f,   &v23);
                *(uint16_u *)(v19 - 24) = v23;
                sub_1406dc160(a2, v20);
                v4 = 1;
                v6 = 0;
            }
        } else {
            v4 = 0;
            v6 = 0;
        }
    }
    if (a2->f0x52_8 == 1) {
        v24 = v_fsub32x4(v3, *(uint128_u *)a2);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            a2->f0x54_8 = 0;
            a2->f0x52_16 = 0;
        } else if (a2->f0x53_8 == 1 && a2->f0x50_8 == 1) {
            v27 = v_fsub32x4(v3, *(uint128_u *)((void *)a2 + 48));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a2->f0x53_8 = 0;
            }
        }
    }
    *(ptr_u *)local_160 = v1;
    sub_1406db440(local_128, v1);
    v30 = v6;
    a2->f0x128_32 = *(uint32_u *)local_128;
    v31 = v_fsub32x4(v3, *(uint128_u *)a3);
    v32 = (uint8_t)v4 != 0 ? 1 : v30;
    v33 = v_fmul32x4(v31, v31);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if ((((uint8_t)v4 | v6) & 1) != 0) {
        v35 = v4;
        v36 = ((uint8_t)v4 ^ 1) | v6;
    } else {
        v37 = sub_1406dbb10(a2, 1.0f);
        v36 = 0;
        v35 = v37;
        v32 = (uint8_t)v37 != 0 ? 1 : v30;
    }
    *(uint32_u *)local_150 = 0;
    sub_145380940(local_128, 0);
    v38 = as_f32((uint32_t)*(uint128_t *)local_128);
    v39 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    v40 = sub_1453808f0(1);
    v41 = a2->f0xfc_f32;
    if (__builtin_expect(!!(v41 == 0.0f), 0)) {
        v42 = v38 * v38 * 0.9f;
        if (!(v42 > as_f32((uint32_t)v34))) {
            *(uint32_u *)local_150 = 0;
        } else {
            v43 = a2->f0x120_f32;
            *(uint32_u *)local_150 = v39;
            if (v43 > v42) {
                a2->f0xfc_32 = 0x437a0000;
                a2->f0x54_8 = 0;
                a2->f0x52_16 = 0;
            }
        }
    }
    v44 = (uint32_t)v40 & *(uint32_u *)&g_14918851c;
    a2->f0x120_32 = v34;
    local_140 = v44;
    v45 = sub_145031140(0);
    v46 = *(uint32_u *)(*(uint64_u *)local_160 + 156);
    v47 = movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)(v45 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v45, v3));
    v48 = (struct s_1406da3f0_34 *)sub_144dd1230(v46);
    if (v48 == NULL) {
        local_13c = 0;
        v49 = 0;
    } else {
        v50 = v48->f0x44_f32;
        local_13c = (__clobbered_rdx & 0xffffffffffffff00) | ((f32_lessgreater(v50, 1.0f) | f32_unordered(v50, 1.0f)) & v48->f0x10_8);
        v49 = v50 == 1.0f;
    }
    v51 = *(ptr_u *)local_160;
    *(uint32_u *)local_170 = ((uint64_t)v47 & 0xffffffffffffff00) | ((uint8_t)v47 & 3);
    v52 = v51->f0x30_8;
    if (!(v52 != 2)) {
        v130 = (struct s_1406da3f0_36 *)sub_14515d910(v46);
        if (__builtin_expect(!!(v130 != NULL), 0)) {
            v131 = v130->f0x94_32;
        } else {
            v131 = 0;
        }
        v132 = v131 == 0;
        v133 = (struct s_1406da3f0_37 *)sub_144db7a10(v46);
        v56 = v35;
        if (v133 == NULL || (v133->f0x224_8 & 1) == 0) {
            v134 = local_13c;
            v135 = ((uint64_t)v134 & 0xffffffffffffff00) | ((uint8_t)v134 | v132);
            if ((int32_t)v131 > 0) {
                *(uint64_u *)local_138 = v131;
                v136 = 0;
                v137 = 0;
                for (;;) {
                    v138 = (void *)v130->f0x98_64;
                    v32 = v32;
                    *(uint32_u *)local_160 = v136;
                    v139 = *(ptr_u *)(v138 + (v137 << 3));
                    v140 = v139 == NULL;
                    if (v140) {
                        v141 = 0;
                    } else {
                        v141 = v139->f0x128_64;
                    }
                    if (((uint8_t)v135 & 1) != 0) {
                        v135 = (v135 & 0xffffffffffffff00) | 1;
                    } else {
                        v135 = (uint32_t)sub_144dd74f0(v141);
                    }
                    if (v140 || v141 == 0 || v139->f0xa0_32 == 0) {
                        v136 = *(uint32_u *)local_160;
                    } else {
                        v142 = local_118;
                        local_e8 = *(uint128_t *)((void *)v139 + 240);
                        v143 = *(uint128_t *)((void *)v139 + 176);
                        local_108 = v142;
                        local_f8 = v143;
                        sub_1406db560(a2, &local_108, &local_f8, &local_e8);
                        sub_1406db5b0(a2, v139->f0x128_64);
                        v136 = *(uint32_u *)local_160;
                        if ((a2->f0x54_8 & (uint8_t)v135) == 1) {
                            v136 = (v136 & 0xffffffffffffff00) | 1;
                            if (a2->f0x50_8 == 1) {
                                if (v139->f0x1384_8 != 1) {
                                    v144 = 0;
                                    v145 = 0.0f;
                                } else {
                                    v144 = 1;
                                    v145 = f32_max_x86(0.0f, v139->f0x1380_f32);
                                }
                                v146 = (a2->f0xc4_8 & 0xf9) | 2;
                                v147 = (void *)a2 + 196;
                                v148 = *(uint32_u *)local_170;
                                v55 = ((uint64_t)v130 & 0xffffffffffffff00) | 1;
                                goto L_b21;
                            }
                        }
                    }
                    v137 = v137 + 1;
                    if (*(uint64_u *)local_138 == v137) break;
                }
            } else {
                v136 = 0;
            }
            v149 = a2->f0xc4_8;
            v150 = (uint8_t)v135 & 1;
            v146 = v150 == 0 ? (uint32_t)(v149 & 0xfd) : (uint32_t)((v149 & 0xf9) | 2);
            v147 = (void *)a2 + 196;
            v145 = 0.0f;
            v55 = (uint32_t)((v135 & 0xffffffffffffff00) | v150);
            v148 = *(uint32_u *)local_170;
            v144 = 0;
        } else {
            v146 = a2->f0xc4_8 & 0xfd;
            v147 = (void *)a2 + 196;
            v136 = 0;
            v145 = 0.0f;
            v55 = 0;
            v148 = *(uint32_u *)local_170;
            v144 = 0;
        }
    L_b21:
        *(uint8_t *)v147 = v146;
        if (v148 == 3) {
            if (a2->f0x53_8 == 0) {
                if (((uint8_t)v136 & 1) != 0) {
                    if (v144 == a2->f0x50_8) {
                        a2->f0x53_8 = 1;
                        a2->f0x4c_f32 = f32_min_x86(v145, 10.0f);
                        *(uint128_t *)((void *)a2 + 48) = v3;
                        v53 = 0;
                        v54 = 0;
                        goto L_b109;
                    }
                }
                v151 = local_118;
                *(uint32_u *)local_128 = 0;
                local_a8 = v151;
                sub_1406dc890(&local_a8, a2, local_128, &local_c8, 0);
                v53 = 0;
                v54 = 0;
                goto L_b109;
            }
        }
        v53 = 0;
        v54 = 0;
    } else {
        if (v52 != 3) {
            v53 = 0;
            v54 = 0;
            v55 = (v49 & 0xffffffffffffff00) | 1;
            v56 = v35;
        } else {
            v57 = (struct s_1406da3f0_38 *)sub_1450f21c0(v46);
            v56 = v35;
            if (v57 == NULL) {
                *(uint32_u *)local_148 = 0;
            } else {
                *(uint32_u *)local_148 = (uint32_t)sub_144ead4e0(v57->f0x8_64, v57->f0x28_64);
            }
            local_16c = v49;
            v58 = sub_144dd7700(v46);
            v59 = a2->f0xc4_8 & 2;
            *(uint32_u *)local_168 = v58;
            v60 = ~(uint8_t)v58;
            local_161 = v60;
            if ((((uint8_t)v4 | ((v59 == 0) | v36) | v60) & 1) == 0 && (a2->f0xc0_8 & 8) == 0) {
                sub_1406dbf50(a2, -2000.0f);
            }
            if (*(uint8_t *)local_150 != 0) {
                v61 = *(uint32_u *)(*(uint64_u *)local_160 + 236);
                if (v5 > 0.05f || ((uint8_t)((v61 >> 8) & 1) | *(uint8_t *)local_148) != 0) {
                    if ((v61 >> 8) & 1) {
                        if (__builtin_expect(!!(v110 != NULL), 0)) {
                            v32 = v32;
                        } else {
                            v62 = local_140 == 0;
                            v63 = (void *)&g_146162028;
                            a2->f0xfc_f32 = f32_max_x86(a2->f0xfc_f32, *(float_u *)(v63 + ((uint64_t)v62 << 2)));
                            v32 = v32;
                        }
                    } else {
                        v64 = local_140 == 0;
                        v65 = (void *)&g_146162030;
                        a2->f0xfc_f32 = f32_max_x86(a2->f0xfc_f32, *(float_u *)(v65 + ((uint64_t)v64 << 2)));
                        v32 = v32;
                    }
                }
            }
            local_154 = v32;
            v66 = *(ptr_u *)local_160;
            v67 = v66->f0x9c_32;
            *(uint64_u *)local_150 = sub_144e63d10(v67);
            v68 = (struct s_1406da3f0_40 *)sub_144d9f7c0(v67);
            v69 = a2->f0xc0_32;
            v70 = (struct s_1406da3f0_41 *)sub_144eda820(v67);
            v71 = (uint8_t)sub_14527f5c0(v66, 0, 0, 1);
            local_130 = v69;
            v72 = (v69 & 0xffffffef) | (v71 << 4);
            a2->f0xc0_32 = v72;
            if (v70 == NULL) {
                v73 = 0;
                v74 = 0;
            } else {
                v75 = sub_1453d8250(v70, 0, 0, 0);
                v73 = (v75 & 0xffffffffffffff00) | ((v70->f0x14_8 & 2) >> 1);
                v74 = v75;
            }
            local_158 = v73;
            *(uint32_u *)local_12c = v74;
            v76 = (*(uint32_u *)local_138 >> 14) & 1;
            v77 = sub_1406db410(v66->f0x9c_32);
            v78 = v72 & 0xfffffffb;
            v79 = v76 | (uint8_t)v74 | *(uint8_t *)local_148 | (uint8_t)v77;
            v80 = v78 + ((uint64_t)v79 << 2);
            a2->f0xc0_32 = v80;
            if (v68 == NULL) {
                local_144 = 0;
            } else {
                local_144 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145380a20)(v68->f0x8_64, v68->f0x14_32, 0);
            }
            v81 = sub_1453808f0(1);
            if (*(uint8_t *)local_170 != 3) {
                v82 = local_154;
                v53 = 0;
                v83 = *(ptr_u *)local_150;
                v84 = local_158;
                v85 = local_16c;
                v54 = *(uint32_u *)local_168;
            } else if ((uint32_t)v81 == 0) {
                v82 = local_154;
                v53 = 0;
                v83 = *(ptr_u *)local_150;
                v84 = local_158;
                v85 = local_16c;
                v54 = *(uint32_u *)local_168;
            } else {
                *(uint8_t *)local_170 = v35;
                v86 = *(uint32_u *)&g_149188520 & (uint32_t)v81;
                v87 = *(uint32_u *)(*(uint64_u *)local_160 + 156);
                v88 = sub_1406db3e0(v87);
                if ((((local_130 & 0x140) != 0) | (uint8_t)v88) == 1) {
                    v89 = a2->f0xfc_f32;
                    if (v89 != 0.0f) {
                        v90 = v86 == (uint32_t)v81;
                        v91 = (*(uint32_u *)local_138 >> 14) & 1;
                        v92 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 32) + 612));
                        v93 = local_144;
                        if ((((uint8_t)v77 | ((uint8_t)*(uint32_u *)local_148 | *(uint8_t *)local_168) | (uint8_t)v91 | v90 | *(uint8_t *)local_12c | ((uint8_t)v92 ^ 1) | (uint8_t)v93) & 1) == 0) {
                            v94 = *(uint32_u *)&g_149188514;
                            local_144 = *(uint32_u *)&g_149188500;
                            v95 = (void *)sub_144fa1020(v87);
                            sub_145225c60(v95, local_128, 14);
                            sub_145225c60(v95, &local_c8, 20);
                            v96 = local_c8;
                            v97 = v_fsub32x4(*(uint128_t *)local_128, v96);
                            v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = rsqrtps(v100);
                            v102 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v97, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101)), 0, 0, 1, 2, 7);
                            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v104 = 0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                            v105 = v104;
                            v56 = *(uint8_t *)local_170;
                            if ((local_144 & v94) == 0 || v104) {
                                v106 = 0;
                            } else {
                                sub_145225c60(v95, local_d8, 22);
                                v107 = *(float_u *)&local_d8[8];
                                sub_145225c60(v95, local_d8, 24);
                                v106 = ((uint64_t)v95 & 0xffffffffffffff00) | (uint8_t)(0.2f > as_f32((uint32_t)v_shuffle64x2(v96, v96, 1, 2)) - f32_max_x86(v107, *(float_u *)&local_d8[8]));
                            }
                            v108 = v78 + ((uint64_t)(v104 | v79) << 2);
                        } else {
                            v106 = v93;
                            v108 = v80;
                            v105 = 0;
                            v56 = *(uint8_t *)local_170;
                        }
                        v109 = (v108 & 0xffffffdf) | ((uint32_t)(uint8_t)v106 << 5);
                        v110 = *(ptr_u *)local_150;
                        a2->f0xc0_32 = v109;
                        if (v110 != NULL) {
                            v111 = v110->f0x648_f32;
                            if (v111 != -1000000.0f) {
                                v112 = v110->f0x680_64;
                if (__builtin_expect(!!(((uint8_t)local_13c | (v128 ^ 1)) != 0), 0)) {
                                    if (v112 != 0xffff) {
                                        v113 = v112;
                                        goto L_b56;
                                    }
                                }
                            }
                        }
                        if (a2->f0x54_8 != 1) {
                            v113 = 0;
                        } else {
                            v113 = a2->f0x40_64;
                        }
                    L_b56:
                        v114 = *(ptr_u *)&g_14a9b33c0;
                        v115 = v114->f0x10_64 & v113;
                        if (v115 >= v114->f0x18_32) {
                            v115 = 0;
                        }
                        v116 = *(uint32_u *)(v114->f0x20_64 + v114->f0x1c_32 * v115 + 64);
                        v117 = sub_1406db3f0(v113);
                        if (v113 == 0) {
                            v84 = local_158;
                            v118 = v106;
                            if (a2->f0x54_8 != 0) {
                                v53 = 0;
                            } else {
                                v119 = v108 & 2;
                                v53 = ((uint64_t)v113 & 0xffffffffffffff00) | (uint8_t)(v119 == 0);
                                v117 = (v117 & 0xffffffffffffff00) | ((uint8_t)v117 | (uint8_t)(v119 >> 1));
                            }
                        } else {
                            v84 = local_158;
                            v118 = v106;
                            v53 = 0;
                        }
                        v120 = local_140 == 0;
                        v121 = v116 != 21;
                        if ((v105 | v84 | v118 | (uint8_t)((v108 & 4) >> 2)) == 0) {
                            v122 = local_130 & 0x140;
                            local_130 = v122;
                            if (v122 == 0 && (v120 | v121) != 0) {
                                v83 = *(ptr_u *)local_150;
                                v123 = local_154;
                                v124 = *(uint32_u *)local_168;
                                a2->f0xc0_32 = v109 & 0xfffdfffb;
                                if (v83 == NULL) {
                                    v85 = local_16c;
                                    if ((uint8_t)v124 != 0) {
                                        v54 = v124;
                                        v32 = ((uint64_t)v123 & 0xffffffffffffff00) | ((uint8_t)v123 | (uint8_t)v53);
                                        goto L_b149;
                                    }
                                } else {
                                    v85 = local_16c;
                            if (__builtin_expect(!!(a2->f0x50_8 == 1), 0)) {
                                        v54 = v124;
                                        v32 = ((uint64_t)v123 & 0xffffffffffffff00) | ((uint8_t)v123 | (uint8_t)v53);
                                        goto L_b66;
                                    }
                                }
                                v82 = (uint8_t)v117 == 0 ? (uint32_t)(uint8_t)v123 : 1;
                                v54 = v124;
                                goto L_b65;
                            }
                        }
                        v82 = local_154;
                        v54 = *(uint32_u *)local_168;
                        if (((uint8_t)v117 | (v118 ^ 1)) == 1) {
                            a2->f0xc0_32 = v109 | 0x20000;
                            v82 = (v82 & 0xffffffffffffff00) | 1;
                        }
                        v83 = *(ptr_u *)local_150;
                        v85 = local_16c;
                        goto L_b65;
                    }
                }
                v56 = *(uint8_t *)local_170;
                v82 = local_154;
                v53 = 0;
                v83 = *(ptr_u *)local_150;
                v84 = local_158;
                v85 = local_16c;
                v54 = *(uint32_u *)local_168;
            }
        L_b65:
            v32 = (v82 & 0xffffffffffffff00) | ((uint8_t)v82 | (uint8_t)v53);
            if (v83 != NULL) {
            L_b66:
                v125 = v83->f0x648_f32;
                if ((((uint8_t)*(uint32_u *)local_12c | *(uint8_t *)local_148 | v84 | (!f32_lessgreater(v125, -1000000.0f) & !f32_unordered(v125, -1000000.0f))) & 1) == 0) {
                    v126 = *(uint32_u *)local_138 & 0x4000;
                    *(uint32_u *)local_138 = v126;
                    if (v126 == 0) {
                        sub_1406db4a0(a2, *(uint64_u *)local_160);
                        goto L_b69;
                    }
                }
            }
        L_b149:
            if ((a2->f0x52_8 | (uint8_t)v85) == 0) {
                local_98 = local_118;
                sub_1406dca60(a2, &local_98);
            }
        L_b69:
            v127 = (uint8_t)v85 ^ 1;
            if ((uint8_t)v85 != 0) {
                v55 = (v85 & 0xffffffffffffff00) | v127;
            } else {
                v128 = a2->f0x54_8;
                if (((uint8_t)local_13c | (v128 ^ 1)) != 0) {
                    v55 = v128 == 0 ? (uint32_t)v127 : 1;
                } else {
                    v55 = (uint32_t)sub_144dd74f0(a2->f0x40_64);
                }
            }
            v129 = (a2->f0xc4_8 & 0xfd) | (uint8_t)(v55 << 1);
            a2->f0xc4_8 = (uint8_t)v55 == 0 ? (uint32_t)v129 : (uint32_t)(v129 & 0xfb);
        }
    }
    if (__builtin_expect(!!((uint8_t)v32 == 0), 1)) {
        v152 = a2->f0xd0_16;
        if (v152 != 0) {
            v153 = v152;
        } else {
            v153 = a2->f0xcc_16;
        }
        v154 = a2->f0xce_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2->f0xb8_64 + (uint64_t)v153 * 36 - 24),   &v155);
        goto L_b27;
    }
L_b109:
    *(uint8_t *)local_128 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_1406dc2a0)(sub_144dd0bd0(a2->f0xf0_32), a2, local_128, v53,   &v155);
    a2->f0xc0_32 = (a2->f0xc0_32 & 0xfffffffd) + ((uint64_t)*(uint8_t *)local_128 << 1);
    v154 = a2->f0xce_16;
L_b27:
    if (__builtin_expect(!!(v154 < 2), 0)) {
        v156 = a2->f0xc0_32;
        a2->f0xc0_32 = (v156 & 0xfffffff7) + ((uint64_t)v54 << 3);
        v157 = v156;
    } else {
        v158 = a2->f0xd0_16;
        v159 = a2->f0x48_32;
        if (v158 != 0) {
            v160 = v158;
        } else {
            v160 = a2->f0xcc_16;
        }
        v161 = a2->f0xc0_32;
        v162 = *(uint32_u *)(a2->f0xb8_64 + (uint64_t)v160 * 36 - 8);
        a2->f0xc0_32 = (v161 & 0xfffffff7) + ((uint64_t)v54 << 3);
        if (v159 != v162) {
            if (__builtin_expect(!!((v54 | ((uint8_t)v55 ^ 1)) == 0), 1)) {
                sub_1406dbf50(a2, v155); return;
            }
            return;
        }
        v157 = v161;
    }
    if ((uint8_t)((v157 & 8) == 0) == v54) {
        if ((v54 | ((uint8_t)v55 ^ 1)) == 0) {
            sub_1406dbf50(a2, v155); return;
        }
        return;
    }
    if ((v54 | ((uint8_t)v55 ^ 1)) != 0) {
        return;
    }
    if (v56 != 0) {
        sub_1406dbf50(a2, v155); return;
    }
    sub_1406db6a0(a2, v155, a2->f0x48_32); return;
}

int8_t sub_1406db3e0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144dd7700(a1) ^ 1;
    return v1;
}

int8_t sub_1406db3f0(int32_t a1)
{
    uint64_t v1;

    v1 = sub_144dd75e0((uint32_t)a1);
    return (*(uint32_u *)&g_149188514 >> ((uint32_t)v1 & 0x1f)) & 1;
}

int8_t sub_1406db410(uint32_t a1)
{
    struct s_1406db410_32 *v1;
    uint8_t v2;

    v1 = (struct s_1406db410_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xe5d_8 & 0x40) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_1406db440(void *a1, struct s_1453809b0_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;

    sub_145380970(&local_28, a2);
    v1 = local_28;
    v2 = rsqrtps(v1);
    *(uint128_t *)a1 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v1) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v2, v2), v1), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), v1);
    return;
}

void sub_1406db4a0(struct s_1406db560_0 *a1, struct s_1406db4a0_1 *a2)
{
    struct s_1406db4a0_32 *v1;
    float v2;
    uint16_t v3;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1406db4a0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x648_f32;
    if (v2 != -1000000.0f) {
        local_38 = *(uint128_t *)((void *)v1 + 1632);
        sub_1406e5a30((void *)v1 + 1600, local_48);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, local_58);
        sub_1406db560(a1, local_58, local_48, &local_38);
        v3 = v1->f0x680_16;
        if (v3 != 0) {
            sub_1406db5b0(a1, v3); return;
        }
    }
    return;
}

void sub_1406db560(struct s_1406db560_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4;

    a1->f0x52_8 = 1;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = (void *)a1 + 16;
    v2 = *(uint128_t *)a4;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    return;
}

void sub_1406db5b0(struct s_1406db5b0_0 *a1, int64_t a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint8_t local_2d;
    uint32_t local_2c;

    if (a2 == -1 || a2 == 65535) {
        a1->f0x54_8 = 0;
        a1->f0x48_32 = 0;
        a1->f0x40_64 = a2;
    } else {
        if (__builtin_expect(!!(a1->f0x54_8 != 1 || a1->f0x40_64 != (uint64_t)a2), 0)) {
            sub_1406dbad0(a2, &local_2c, &local_2d);
            v1 = local_2c;
            a1->f0x48_32 = ((uint32_t)local_2d << 16) | (v1 == 15 ? 0 : (uint32_t)1 << ((uint8_t)v1 & 0x1f));
            v2 = (uint8_t)sub_1406db670(v1);
            a1->f0x50_8 = v2;
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v3 = 0;
            } else {
                v3 = (uint8_t)sub_1406db680(v1);
            }
            a1->f0x51_8 = v3;
        }
        a1->f0x54_8 = 1;
        a1->f0x40_64 = a2;
    }
    return;
}

int8_t sub_1406db670(uint32_t a1)
{
    return (*(uint32_u *)&g_149188514 >> (a1 & 0x1f)) & 1;
}

uint64_t sub_1406db680(uint32_t a1)
{
    uint32_t v1;

    v1 = ((uint32_t)1 << ((uint8_t)a1 & 0x1f)) & *(uint32_u *)&g_149188518;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((v1 != 0) & (a1 != 15));
}

void sub_1406db6a0(struct s_1406db6a0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint16_t v1, v2;
    uint32_t v3, v7, v8;
    void *v4, *v5, *v6, *v11;
    struct s_1406db870_1 *v9;
    uint64_t v10;
    uint128_t v12;

    v1 = a1->f0xce_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xd0_16;
    v3 = a1->f0xcc_32;
    v4 = (void *)a1->f0xb8_64;
    v5 = v4 + (uint64_t)(uint16_t)(v2 == 0 ? v3 : (uint32_t)v2) * 36;
    v6 = v5 - 36;
    if ((uint64_t)v5 == 36) {
        return;
    }
    if (v1 == 1) {
        v7 = v2;
        v8 = v3;
        v9 = v4 + (uint64_t)(uint16_t)((uint16_t)v7 == 0 ? v8 : v7) * 36 - 36;
        sub_1406db870(a1, v9, a2, a3); return;
    }
    v10 = (uint64_t)v4 + (uint64_t)v2 * 36 + (uint64_t)(uint16_t)(v2 > 1 ? 0 : v3) * 36;
    v11 = (void *)(v10 - 72);
    if (v10 == 72) {
        v7 = v2;
        v8 = v3;
        v9 = v4 + (uint64_t)(uint16_t)((uint16_t)v7 == 0 ? v8 : v7) * 36 - 36;
        sub_1406db870(a1, v9, a2, a3); return;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v10 - 60),   &v12);
    if ((!f32_lessgreater(as_f32((uint32_t)v12), -2000.0f) & !f32_unordered(as_f32((uint32_t)v12), -2000.0f)) != 0) {
        v7 = v2;
        v8 = v3;
    } else {
        *(uint32_u *)(v10 - 40) = *(uint32_u *)(v5 - 4);
        *(v256_u *)v11 = *(v256_u *)v6;
        sub_1406db7d0(a1, v11);
        if (a1->f0xce_16 == 0) {
            v9 = NULL;
            sub_1406db870(a1, v9, a2, a3); return;
        }
        v7 = a1->f0xd0_16;
        v8 = a1->f0xcc_16;
        v4 = (void *)a1->f0xb8_64;
    }
    v9 = v4 + (uint64_t)(uint16_t)((uint16_t)v7 == 0 ? v8 : v7) * 36 - 36;
    sub_1406db870(a1, v9, a2, a3); return;
}

void sub_1406db7d0(struct s_1406db7d0_0 *a1, struct s_1406db7d0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    uint16_t v4;
    uint32_t v5;
    void *v7, *v8;

    v1 = *(uint32_u *)&g_1487a0130;
    if (v1 != 1024) {
        *(uint32_u *)&g_1487a0130 = v1 + 1;
        v2 = (int64_t)v1 * 36;
        v3 = v2 + (uint64_t)g_148797130;
        v4 = *(uint16_u *)&g_1487a0140;
        *(uint32_u *)(g_148797150 + v2) = a2->f0x20_32;
        *(v256_u *)v3 = *(v256_u *)a2;
        v5 = a1->f0xd4_32;
        if (__builtin_expect(!!(v4 == *(uint16_u *)&g_1487a0148), 0)) {
            sub_142032b10((uint64_t)v4 + 16, v4);
            v6 = *(uint16_u *)&g_1487a0140;
        } else {
            v6 = v4;
        }
        v7 = *(ptr_u *)&g_1487a0138;
        *(uint16_u *)&g_1487a0140 = v6 + 1;
        v8 = v7 + ((uint32_t)(uint16_t)v6 << 5);
        *(uint32_u *)v8 = 4;
        *(uint64_u *)(v8 + 8) = v3;
        *(uint32_u *)(v8 + 24) = v5;
    }
    return;
}

void sub_1406db870(struct s_1406db870_0 *a1, struct s_1406db870_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_1406db870_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23;
    struct s_1406db870_33 *v18;
    float v19, v20, v21, v22;
    int32_t v24, v25;
    uint128_t local_88;
    uint8_t local_78[28];
    uint128_t local_58;

    v1 = (struct s_1406db870_32 *)sub_144dd0bd0(a1->f0xf0_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)v1 + 112;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    a2->f0x0_64 = v5;
    a2->f0x8_32 = (uint32_t)(v5 >> 64);
    v6 = *(uint128_t *)((void *)v1 + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    __unknown("unlifted vcvtps2ph",   v11,   &v12);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v11, v11, 1, 1, 3, 3),   &v13);
    a2->f0x10_16 = v12;
    a2->f0x12_16 = v13;
    __unknown("unlifted vcvtps2ph",   a3,   &v14);
    a2->f0xc_16 = v14;
    v15 = *(uint128_t *)v2;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
    __unknown("unlifted vcvtps2ph",   sub_141fa94b0(&local_58, a3),   &v17);
    a2->f0xe_16 = v17;
    a2->f0x18_32 = *(uint32_u *)&g_14abbef40;
    a2->f0x1c_32 = a4;
    v18 = (struct s_1406db870_33 *)sub_144dd1230(v1->f0x9c_32);
    if (v18 == NULL || v18->f0x14_32 == 0 || !(v18->f0x18_f32 > -100000000.0f)) {
        v19 = 0.0f;
    } else {
        v20 = v18->f0x44_f32;
        if (v20 != 0.0f) {
            if (__builtin_expect(!!(v20 != 1.0f), 1)) {
                if (v1->f0x30_8 != 2) {
                    VCALL(v1, 70)(v1, local_78);
                    v19 = (*(float_u *)&local_78[24] - *(float_u *)&local_78[8]) * v18->f0x44_f32;
                } else {
                    local_88 = *(uint128_t *)v2;
                    v21 = v18->f0x1c_f32;
                    sub_144dc3790(&local_88, local_78);
                    v22 = *(float_u *)&local_78[8];
                    v23 = sub_140af7390(v1, 0);
                    v19 = as_f32((uint32_t)v23) + v21 - (v22 + a1->f0x13c_f32);
                }
            } else {
                v19 = as_f32((uint32_t)-(int32_t)(v20 == 1.0f) & as_u32(a1->f0x144_f32 + 0.1f));
            }
        } else {
            v19 = as_f32((uint32_t)-(int32_t)(v20 == 1.0f) & as_u32(a1->f0x144_f32 + 0.1f));
        }
    }
    v24 = f32_to_i32_trunc(v19 * 63.0f);
    v25 = v24 < 255 ? v24 : 255;
    a2->f0x21_8 = ~(v25 >> 31) & v25;
    sub_140606980(a1, a2, a1->f0x128_32);
    return;
}

void sub_1406dbad0(int32_t a1, void *a2, void *a3)
{
    struct s_1406dbad0_32 *v1;
    int32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_1491884f8;
    v2 = (uint32_t)v1->f0xe0_16 - 1;
    v3 = *(uint8_t *)(v1->f0xd8_64 + (uint32_t)(a1 > -1 ? (a1 < v2 ? a1 : v2) : 0));
    *(uint32_u *)a2 = (uint32_t)v3 & 0xf;
    *(uint8_t *)a3 = v3 >> 7;
    return;
}

int32_t sub_1406dbb10(struct s_1406dbb10_0 *a1, float a2)
{
    uint64_t rsi;
    uint128_t xmm13;
    uint64_t v1, v33;
    struct s_1406dbb10_32 *v2;
    struct s_1406dbb10_33 *v3;
    struct s_1406dbb10_34 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    float v9, v32, v34, v35, v36, v37, v38;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_145380a80(a1, 0);
    v2 = (struct s_1406dbb10_32 *)sub_145380a80(a1, 1);
    v3 = (struct s_1406dbb10_33 *)sub_145380a80(a1, 2);
    v4 = (struct s_1406dbb10_34 *)sub_145380a80(a1, 3);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v5;
    }
    if (v3 != NULL) {
        v6 = v3->f0x0_64;
        v7 = v_fsub32x4(v6, (uint128_t)*(uint64_u *)v1);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (__builtin_expect(!!(1.0f > v9), 0)) {
            return 0;
        }
        if (v4 != NULL && !(v9 > 625.0f)) {
            __unknown("unlifted vcvtph2ps",   v2->f0xc_16,   &v10);
            if ((!f32_lessgreater(as_f32((uint32_t)v10), -2000.0f) & !f32_unordered(as_f32((uint32_t)v10), -2000.0f)) == 0) {
                __unknown("unlifted vcvtph2ps",   v3->f0xc_16,   &v11);
                if ((!f32_lessgreater(as_f32((uint32_t)v11), -2000.0f) & !f32_unordered(as_f32((uint32_t)v11), -2000.0f)) == 0) {
                    __unknown("unlifted vcvtph2ps",   v4->f0xc_16,   &v12);
                    if ((!f32_lessgreater(as_f32((uint32_t)v12), -2000.0f) & !f32_unordered(as_f32((uint32_t)v12), -2000.0f)) == 0) {
                        local_b8 = *(uint128_t *)(sub_144dd0bd0(a1->f0xf0_32) + 112);
                        sub_144dc3790(&local_b8, &local_f8);
                        v13 = v_shuffle32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3), 0, 4, -1, -1), v6, 0, 1, -1, 4);
                        v14 = v_shuffle32x4((uint128_t)v4->f0x0_64, (uint128_t)v4->f0x0_32, 0, 1, 5, 4);
                        v15 = v_fsub32x4(v13, v14);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b12;
                        v19 = local_f8;
                        v20 = v_fsub32x4(v13, v19);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = rsqrtps(v23);
                        v25 = v_fsub32x4(v14, v13);
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = rsqrtps(v28);
                        v30 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v_fmul32x4(v_fmul32x4(v25, v20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24))), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.9848077f) {
                            if ((v_fcmp_uge32x4(v18, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b12;
                            v32 = a2 + a2;
                            local_d8 = v14;
                            local_c8 = v13;
                            local_e8 = v19;
                            if (v32 * v32 > as_f32((uint32_t)sub_1406dbec0(&local_c8, &local_d8, &local_e8))) goto L_b12;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0xce_16 > 1) {
        return v5;
    }
L_b12:
    if (a1->f0xce_16 < 2) {
        v5 = 0;
    } else {
        v33 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 104) + (uint64_t)((a1->f0xc0_32 >> 19) & 0x1f) * 112;
        v34 = *(float_u *)(v33 + 52);
        v35 = *(float_u *)(v33 + 56) - v34;
        if (__builtin_expect(!!(!(v35 > 0.0f)), 0)) {
            v36 = 1.0f;
        } else {
            v37 = (a1->f0x128_f32 - v34) / v35;
            v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37)));
        }
        v38 = f32_fma((float)(int32_t)(uint32_t)v3->f0x20_8, 0.003921569f, -v36);
        if (!(f32_max_x86(as_f32((uint32_t)(insert128(xmm13, as_u32(v38), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v38) > 0.2f)) {
            v5 = 0;
        }
    }
    return v5;
}

uint128_t sub_1406dbec0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    float v6, v13;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(v6 > 0.01f)) {
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    v9 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    return (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) - v13 * v13 / v6));
}

void sub_1406dbf50(struct s_1406dbf50_0 *a1, uint128_t a2)
{
    struct s_1406dbf50_32 *v1;
    uint16_t v2, v3, v4, v6, v15, v16;
    uint32_t v5, v14;
    void *v7, *v9, *v11, *v13;
    uint64_t v8, v10;
    uint128_t v12;
    uint8_t local_29;

    v1 = (struct s_1406dbf50_32 *)sub_144dd0bd0(a1->f0xf0_32);
    if (v1 != NULL) {
        v2 = a1->f0xce_16;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x108_64 = 0;
        }
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a2), -1000.0f) || f32_unordered(as_f32((uint32_t)a2), -1000.0f)), 1)) {
            v3 = v2;
        } else {
            local_29 = 1;
            if (v1->f0x30_8 == 3) {
                if ((uint8_t)sub_1406dc9b0(v1) != 0) {
                    sub_1406db4a0(a1, v1);
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_1406dc2a0)(v1, a1, &local_29, 0,   &a2);
            v3 = a1->f0xce_16;
            a1->f0xc0_32 = (a1->f0xc0_32 & 0xfffffffd) + ((uint64_t)local_29 << 1);
        }
        if (v3 != 0) {
            v4 = a1->f0xd0_16;
            v5 = a1->f0xcc_32;
            v6 = v4 == 0 ? v5 : (uint32_t)v4;
            if (v3 != 1) {
                v7 = (void *)a1->f0xb8_64;
                v8 = (uint64_t)v7 + (uint64_t)v6 * 36;
                v9 = (void *)(v8 - 36);
                if (v8 != 36) {
                    v10 = (uint64_t)v7 + (uint64_t)v4 * 36 + (uint64_t)(uint16_t)(v4 > 1 ? 0 : v5) * 36;
                    v11 = (void *)(v10 - 72);
                    if (v10 != 72) {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v10 - 60),   &v12);
                        if ((!f32_lessgreater(as_f32((uint32_t)v12), -2000.0f) & !f32_unordered(as_f32((uint32_t)v12), -2000.0f)) == 0) {
                            *(uint32_u *)(v10 - 40) = *(uint32_u *)(v8 - 4);
                            *(v256_u *)v11 = *(v256_u *)v9;
                            sub_1406db7d0(a1, v11);
                        }
                    }
                }
            }
        }
        v13 = (void *)(((uint32_t)((uint64_t)a1->f0xd0_16 * 9) << 2) + a1->f0xb8_64);
        sub_1406db870(a1, v13, a2, a1->f0x48_32);
        if (f32_lessgreater(as_f32((uint32_t)a2), -2000.0f) || f32_unordered(as_f32((uint32_t)a2), -2000.0f)) {
            v14 = *(uint32_u *)(v13 + 20);
        } else {
            v14 = 0;
        }
        a1->f0x10c_32 = v14;
        a1->f0x108_32 = 0;
        v15 = a1->f0xcc_16;
        a1->f0xd0_16 = ((uint32_t)a1->f0xd0_16 + 1) % v15;
        v16 = a1->f0xce_16;
        if (__builtin_expect(!!(v16 < v15), 0)) {
            a1->f0xce_16 = v16 + 1;
        }
        sub_1406dc160(a1, v13);
        sub_1406dc200(a1, v13);
    }
    return;
}

void sub_1406dc160(struct s_1406dc160_0 *a1, struct s_1406dc160_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    uint16_t v4;
    uint32_t v5;
    void *v7, *v8;

    v1 = *(uint32_u *)&g_1487a0130;
    if (v1 != 1024) {
        *(uint32_u *)&g_1487a0130 = v1 + 1;
        v2 = (int64_t)v1 * 36;
        v3 = v2 + (uint64_t)g_148797130;
        v4 = *(uint16_u *)&g_1487a0140;
        *(uint32_u *)(g_148797150 + v2) = a2->f0x20_32;
        *(v256_u *)v3 = *(v256_u *)a2;
        v5 = a1->f0xd4_32;
        if (__builtin_expect(!!(v4 == *(uint16_u *)&g_1487a0148), 0)) {
            sub_142032b10((uint64_t)v4 + 16, v4);
            v6 = *(uint16_u *)&g_1487a0140;
        } else {
            v6 = v4;
        }
        v7 = *(ptr_u *)&g_1487a0138;
        *(uint16_u *)&g_1487a0140 = v6 + 1;
        v8 = v7 + ((uint32_t)(uint16_t)v6 << 5);
        *(uint32_u *)v8 = 3;
        *(uint64_u *)(v8 + 8) = v3;
        *(uint32_u *)(v8 + 24) = v5;
    }
    return;
}

void sub_1406dc200(struct s_1406dc200_0 *a1, struct s_1406dc200_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    uint16_t v4;
    uint32_t v5;
    void *v7, *v8;

    v1 = *(uint32_u *)&g_1487a0130;
    if (v1 != 1024) {
        *(uint32_u *)&g_1487a0130 = v1 + 1;
        v2 = (int64_t)v1 * 36;
        v3 = v2 + (uint64_t)g_148797130;
        v4 = *(uint16_u *)&g_1487a0140;
        *(uint32_u *)(g_148797150 + v2) = a2->f0x20_32;
        *(v256_u *)v3 = *(v256_u *)a2;
        v5 = a1->f0xd4_32;
        if (__builtin_expect(!!(v4 == *(uint16_u *)&g_1487a0148), 0)) {
            sub_142032b10((uint64_t)v4 + 16, v4);
            v6 = *(uint16_u *)&g_1487a0140;
        } else {
            v6 = v4;
        }
        v7 = *(ptr_u *)&g_1487a0138;
        *(uint16_u *)&g_1487a0140 = v6 + 1;
        v8 = v7 + ((uint32_t)(uint16_t)v6 << 5);
        *(uint32_u *)v8 = 2;
        *(uint64_u *)(v8 + 8) = v3;
        *(uint32_u *)(v8 + 24) = v5;
    }
    return;
}

__regs_t sub_1406dc2a0(struct s_1406dc2a0_0 *a1, struct s_1406dc2a0_1 *a2, void *a3, uint32_t a4)
{
    struct s_1406dc2a0_33 *rax;
    uint128_t v1, v6, v19;
    int8_t v2, v23, v24, v27, v28;
    uint32_t v3, v5, v13, v22;
    struct s_1406dc2a0_32 *v4;
    struct s_1406dc2a0_36 *v7;
    uint64_t v8, v15, v16, v17, v18, v20, v21;
    int32_t v9;
    float v10, v25, v30;
    int64_t v11, v14;
    struct s_1406dc2a0_37 *v12;
    uint16_t v26;
    struct s_1406dc2a0_35 *v29;
    uint8_t local_188[12];
    uint8_t local_179[33];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        if (v2 == 2) {
            v3 = a1->f0x9c_32;
            v4 = (struct s_1406dc2a0_32 *)sub_14515d910(v3);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = v4->f0x94_32;
            } else {
                v5 = 0;
            }
            *(uint32_u *)local_188 = 0;
            if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
                rax = (struct s_1406dc2a0_33 *)sub_144dd09f0(v3);
                if ((uint8_t)(uint64_t)rax == 0) {
                    if ((int32_t)v5 < 1) {
                        *(uint32_u *)local_188 = 0;
                        v6 = *(uint32_u *)local_188;
                        return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
                    }
                    v7 = *(ptr_u *)&g_14a9b33c0;
                    *(uint64_u *)&local_179[1] = 0;
                    *(uint64_u *)&local_179[9] = 0;
                    *(uint64_u *)&local_179[25] = v5;
                    *(uint64_u *)&local_179[17] = v4->f0x98_64;
                    v8 = 0;
                    v9 = 0;
                    rax = NULL;
                    v10 = 0.0f;
                    v11 = 0xffffffffffffffff;
                    do {
                        v12 = *(ptr_u *)(*(uint64_u *)&local_179[17] + (v8 << 3));
                        if (v12 == NULL) goto continue_b38;
                        v13 = v9 + 1;
                        if (v12->f0xa0_32 == 0) {
                            v9 = v13;
                            goto continue_b38;
                        }
                        v14 = v12->f0x128_64;
                        *(uint32_u *)&local_188[4] = v13;
                        *(uint32_u *)&local_188[8] = (uint32_t)(uint64_t)rax;
                        if (__builtin_expect(!!((uint8_t)sub_1406dc860(v14) != 0), 0)) {
                            rax = (struct s_1406dc2a0_33 *)(uint64_t)(*(uint32_u *)&local_188[8] + 1);
                            v11 = v11 == -1 ? v14 : v11;
                            v9 = *(uint32_u *)&local_188[4];
                        } else {
                            v15 = sub_1406db3f0(v14);
                            if ((uint8_t)v15 != 0) {
                                if (__builtin_expect(!!(v12->f0x1384_8 != 1), 0)) {
                                    v16 = (v15 & 0xffffffffffffff00) | 1;
                                } else {
                                    v10 = f32_max_x86(v10, v12->f0x1380_f32);
                                    v16 = (v15 & 0xffffffffffffff00) | 1;
                                    *(uint64_u *)&local_179[9] = v16;
                                }
                                *(uint64_u *)&local_179[1] = v16;
                                v11 = v14;
                            } else if (v14 != 65535) {
                                v17 = v7->f0x10_64 & v14;
                                if (v17 >= v7->f0x18_32) {
                                    v17 = 0;
                                }
                                if (*(uint32_u *)(v7->f0x20_64 + v7->f0x1c_32 * v17 + 64) >= 2) {
                                    rax = (struct s_1406dc2a0_33 *)(uint64_t)(*(uint32_u *)&local_188[8] + 1);
                                    v11 = v11 == -1 ? v14 : v11;
                                    v9 = *(uint32_u *)&local_188[4];
                                    goto continue_b38;
                                }
                            }
                            rax = (struct s_1406dc2a0_33 *)(uint64_t)*(uint32_u *)&local_188[8];
                            v9 = *(uint32_u *)&local_188[4];
                        }
                    continue_b38:
                        v8 = v8 + 1;
                    } while (*(uint64_u *)&local_179[25] != v8);
                    *(float_u *)local_188 = v10;
                    if (v9 < 1) {
                        *(uint32_u *)local_188 = 0;
                        v6 = *(uint32_u *)local_188;
                        return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
                    }
                    if ((*(uint8_t *)&local_179[1] & 1) != 0) {
                        if (__builtin_expect(!!((*(uint8_t *)&local_179[9] & 1) != 0), 1)) {
                            *(uint8_t *)a3 = 1;
                            local_128 = *(uint128_t *)((void *)a1 + 112);
                            sub_144dc3790(&local_128, local_98);
                            a2->f0x53_8 = 1;
                            a2->f0x4c_f32 = f32_min_x86(v10, 10.0f);
                            v18 = (uint64_t)local_98;
                            goto L_b7;
                        }
                        v19 = *(uint128_t *)((void *)a1 + 112);
                        v20 = (uint64_t)local_118;
                        v21 = (uint64_t)local_a8;
                    } else {
                        if ((uint32_t)(uint64_t)rax == (uint32_t)v9) {
                            *(uint8_t *)a3 = 0;
                            local_108 = *(uint128_t *)((void *)a1 + 112);
                            sub_144dc3790(&local_108, &local_b8);
                            a2->f0x53_8 = 1;
                            a2->f0x4c_32 = 0;
                            *(uint128_t *)((void *)a2 + 48) = local_b8;
                            ((void (*)(FD_ANYARGS))sub_1406db5b0)(a2, v11,   &rax);
                            *(uint32_u *)local_188 = 0;
                            v6 = *(uint32_u *)local_188;
                            return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
                        }
                        if (*(uint8_t *)a3 != 1) {
                            v6 = *(uint32_u *)local_188;
                            return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
                        }
                        v19 = *(uint128_t *)((void *)a1 + 112);
                        v20 = (uint64_t)local_f8;
                        v21 = (uint64_t)local_c8;
                    }
                    *(uint128_t *)v20 = v19;
                    sub_144dc3790(v20, v21);
                    ((void (*)(FD_ANYARGS))sub_1406dc890)(v21, a2, local_188, a3, 0,   &rax);
                    v6 = *(uint32_u *)local_188;
                    return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
                }
            }
            rax = (struct s_1406dc2a0_33 *)sub_144dd1230(v3);
            if (rax == NULL) {
                v6 = *(uint32_u *)local_188;
                return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
            }
            if (__builtin_expect(!!((rax->f0x10_8 & 1) == 0), 0)) {
                v6 = *(uint32_u *)local_188;
                return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
            }
            *(uint32_u *)local_188 = 0x3f800000;
            *(uint8_t *)a3 = 1;
            local_138 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_138, local_88);
            a2->f0x53_8 = 1;
            a2->f0x4c_32 = 0x3f800000;
            v18 = (uint64_t)local_88;
            v11 = 70;
        L_b7:
            *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)v18;
            ((void (*)(FD_ANYARGS))sub_1406db5b0)(a2, v11,   &rax);
            v6 = *(uint32_u *)local_188;
            return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
        }
        if (v2 == 3) {
            rax = (struct s_1406dc2a0_33 *)sub_1406db3e0(a1->f0x9c_32);
            if ((uint8_t)(uint64_t)rax == 0) {
                return __regs(  (uint64_t)rax,   0);
            }
            if ((a1->f0xed_8 & 1) != 0) {
                v22 = (uint32_t)sub_141924080(a1) & 0xfffffffd;
                if (__builtin_expect(!!(v22 == 5), 1)) {
                    v1 = 0;
                    rax = (struct s_1406dc2a0_33 *)(uint64_t)v22;
                    return __regs(  (uint64_t)rax,   v1);
                }
                rax = (struct s_1406dc2a0_33 *)(uint64_t)v22;
            }
            v23 = a2->f0x54_8;
            v24 = v23;
            if (v23 != 1) {
                rax = (struct s_1406dc2a0_33 *)sub_144e63d10(a1->f0x9c_32);
                if (rax == NULL) {
                    return __regs(  (uint64_t)rax,   0);
                }
                v25 = *(float_u *)((void *)rax + 1608);
                if (v25 != -1000000.0f) {
                    v26 = *(uint16_u *)((void *)rax + 1664);
                    if (v26 != 0) {
                        sub_1406db5b0(a2, v26);
                        v24 = a2->f0x54_8;
                    }
                }
            } else {
                if (__builtin_expect(!!(a2->f0x51_8 == 1), 0)) {
                    v1 = 0x3dcccccd;
                    *(uint8_t *)a3 = 0;
                    return __regs(  (uint64_t)rax,   v1);
                }
                rax = (struct s_1406dc2a0_33 *)sub_144e63d10(a1->f0x9c_32);
                if (__builtin_expect(!!(rax == NULL), 1)) {
                    return __regs(  (uint64_t)rax,   0);
                }
            }
            if (__builtin_expect(!!((v24 & 1) == 0), 1)) {
                v27 = *(uint8_t *)a3;
            } else {
                v28 = a2->f0x50_8;
                *(uint8_t *)a3 = v28;
                v27 = v28;
            }
            if (__builtin_expect(!!(((v27 | (uint8_t)a4) & 1) == 0), 1)) {
                v6 = 0;
                return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
            }
            *(uint32_u *)local_188 = 0;
            if (*(uint8_t *)((void *)rax + 1748) == 1) {
                if ((uint8_t)sub_1406dc9b0(a1) != 0) {
                    v29 = *(ptr_u *)((void *)rax + 2344);
                    v30 = *(float_u *)((void *)rax + 1744);
                    if (v29->f0xc_8 == 4 && *(uint8_t *)((void *)rax + 1908) == 1) {
                        v6 = (uint128_t)as_u32((v30 + *(float_u *)((void *)rax + 1904)) * 0.5f);
                    } else {
                        v6 = (uint128_t)as_u32(v30);
                    }
                    local_158 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_158, &local_68);
                    a2->f0x53_8 = 1;
                    a2->f0x4c_f32 = f32_min_x86(as_f32((uint32_t)v6), 10.0f);
                    *(uint128_t *)((void *)a2 + 48) = local_68;
                    rax = (struct s_1406dc2a0_33 *)v29;
                    return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
                }
            }
            local_148 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_148, local_78);
            ((void (*)(FD_ANYARGS))sub_1406dc890)(local_78, a2, local_188, a3, (uint8_t)a4,   &rax);
            v6 = *(uint32_u *)local_188;
            return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
        }
        if (v2 != 4) {
            v6 = 0;
            rax = (struct s_1406dc2a0_33 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
        }
        if (a2->f0x54_8 != 1 || a2->f0x51_8 != 1) {
            *(uint32_u *)local_188 = 0;
            local_e8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_e8, local_d8);
            ((void (*)(FD_ANYARGS))sub_1406dc890)(local_d8, a2, local_188, local_179, 0,   &rax);
            v6 = *(uint32_u *)local_188;
            return __regs(  (uint64_t)rax,   ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v6))), 0, 32));
        }
        v1 = 0x3d4ccccd;
        rax = (struct s_1406dc2a0_33 *)(uint64_t)v2;
        *(uint8_t *)a3 = 0;
    }
    return __regs(  (uint64_t)rax,   v1);
}

uint64_t sub_1406dc860(int32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144dd75e0((uint32_t)a1);
    v2 = ((uint32_t)1 << ((uint8_t)v1 & 0x1f)) & *(uint32_u *)&g_149188518;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v2 != 0) & ((uint32_t)v1 != 15));
}

void sub_1406dc890(void *a1, struct s_1406dc890_1 *a2, void *a3, void *a4, uint8_t a5)
{
    int64_t v1;
    float v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(((a2->f0x53_8 ^ 1) | a5) == 0), 1)) {
        *(uint8_t *)a4 = a2->f0x50_8;
        *(uint32_u *)a3 = a2->f0x4c_32;
        return;
    }
    if (__builtin_expect(!!(a2->f0x52_8 == 0), 0)) {
        local_38 = *(uint128_t *)a1;
        sub_1406dca60(a2, &local_38);
    }
    local_48 = *(uint128_t *)a1;
    v1 = sub_1406dc960(&local_48, a2, a3, a4);
    if (v1 != -1) {
        v2 = *(float_u *)a3;
        a2->f0x53_8 = 1;
        v3 = *(uint128_t *)a1;
        a2->f0x4c_f32 = f32_min_x86(v2, 10.0f);
        *(uint128_t *)((void *)a2 + 48) = v3;
    }
    sub_1406db5b0(a2, v1); return;
}

uint64_t sub_1406dc960(void *a1, struct s_1406dce30_2 *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint8_t local_2c[4];
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_18 = v_fadd32x4(v1, u128(0x80000000c0000000, 0x8000000080000000));
    local_28 = v_fadd32x4(v1, u128(0x3f800000, 0x0));
    return sub_1406dce30(&local_28, &local_18, a2, a3, a4, local_2c);
}

int32_t sub_1406dc9b0(struct s_1406dc9b0_0 *a1)
{
    uint32_t v1;
    struct s_1406dc9b0_32 *v2;
    float v3;
    struct s_1406dc9b0_34 *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406dc9b0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0), 0)) {
            return 0;
        }
    }
    v3 = *(float_u *)(sub_144e63d10(v1) + 1608);
    if (__builtin_expect(!!(v3 == -1000000.0f), 0)) {
        return 0;
    }
    v4 = (struct s_1406dc9b0_34 *)sub_144eda820(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_1453d8250(v4, 0, 0, 1) != 0) {
            return 0;
        }
        if ((v4->f0x14_8 & 2) != 0) {
            return 0;
        }
    }
    if ((a1->f0xe8_32 & 0x3c0000) == 0x40000) {
        return 0;
    }
    v5 = sub_144e23920(v1);
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
}

void sub_1406dca60(struct s_1406dca60_0 *a1, void *a2)
{
    uint128_t v1, v17, v18, v21, v22, v23, v24, v25;
    uint32_t v2;
    uint64_t v3, v13, v14, v26;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v10, *v12, *v19;
    uint16_t v11, v16;
    float v15, v20;
    uint8_t local_e70[37];
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[48];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a2;
    *(ptr_u *)local_e70 = local_df8;
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[40] = 0xffff;
    *(uint128_u *)&local_e70[8] = 0;
    *(uint64_u *)&local_e70[24] = 0x1ffffffff;
    *(uint32_u *)&local_e70[32] = 0;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint8_t *)&local_e70[36] = 0;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, local_d90, v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_d90[1024];
        v5 = *(v256_u *)&local_d90[1101];
        v6 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v7 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    *(ptr_u *)local_8c8 = local_428;
    v10 = (void *)sub_144febb80(local_8c8);
    local_e48 = v_fadd32x4(v1, u128(0x80000000c0800000, 0x8000000080000000));
    local_e38 = v_fadd32x4(v1, u128(0x3f800000, 0x0));
    sub_1451ae4b0(v10, &local_e38, &local_e48);
    *(ptr_u *)&local_428[376] = local_e70;
    sub_144f65500(*(uint64_u *)local_8c8, local_df8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e70;
    *(uint64_u *)&local_8a0[1096] = 4;
    *(uint32_u *)&local_8a0[1120] = 0x42c80000;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8c8, 0, 1, 0)   != 0) {
        v11 = *(uint16_u *)&local_e70[30];
        if (v11 != 0) {
            v12 = *(ptr_u *)local_e70;
            v13 = (uint32_t)v11 << 6;
            v14 = 0;
            v15 = 100000.0f;
            v16 = 0;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
            do {
                v19 = v12 + v14;
                v20 = *(float_u *)(v19 + 8);
                if (v15 > v20) {
                    v21 = *(uint128_t *)(v19 + 16);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = rsqrtps(v24);
                    v15 = v20;
                    v16 = (uint32_t)(v21 >> 96);
                    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
                    v18 = *(uint128_t *)v19;
                }
                v14 = v14 + 64;
            } while (v13 != v14);
            if (v15 != 100000.0f) {
                local_e08 = v17;
                local_e18 = v18;
                local_e28 = *(uint128_t *)a2;
                sub_1406db560(a1, &local_e28, &local_e18, &local_e08);
                sub_1406db5b0(a1, v16);
                goto L_b16;
            }
        }
    }
    a1->f0x52_8 = 0;
    a1->f0x54_8 = 0;
L_b16:
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    sub_144e510e0(local_e70);
    return;
}

uint64_t sub_1406dce30(void *a1, void *a2, struct s_1406dce30_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v12, *v16, *v17, *v20, *v36, *v38, *v39, *v41;
    uint128_t v2, v3, v21, v22, v23, v24, v25, v26, v27, v42, v43;
    uint32_t v4, v28;
    uint64_t v5, v13, v15, v18, v29, v40, v44, v45;
    v256_t v6, v7, v8, v9, v10, v11, v30, v31, v32, v33, v34, v35;
    int16_t v14, v19, v37;
    uint64_t local_1770;
    uint8_t local_1768[37];
    uint8_t local_1740[37];
    uint128_t local_1718;
    uint128_t local_1708;
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint8_t local_16d8[48];
    uint8_t local_1698[48];
    uint8_t local_1658[40];
    uint8_t local_1630[1133];
    uint8_t local_11b8[400];
    uint8_t local_1028[572];
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    __chkstk();
    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    *(uint32_u *)&local_458[368] = 0;
    *(v256_u *)&local_1698[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1698 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1698[32] = 0xffffffff00000000;
    *(ptr_u *)local_1740 = local_1698;
    *(uint128_u *)&local_1740[8] = 0;
    *(uint16_u *)&local_1698[40] = 0xffff;
    *(uint64_u *)&local_1740[24] = 0x1ffffffff;
    *(uint32_u *)&local_1740[32] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint8_t *)&local_1740[36] = 0;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(local_1658);
    if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
        memcpy(local_8f8, local_1658, 1264);
    } else {
        v4 = *(uint32_u *)&local_1658[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_1658;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8f8[32] = v4;
            }
            memcpy(local_8d0, local_1630, v5);
            *(uint32_u *)&local_8f8[36] = v4;
        }
        v6 = *(v256_u *)&local_1630[1024];
        v7 = *(v256_u *)&local_1630[1101];
        v8 = *(v256_u *)&local_1630[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_1630[1056];
        v9 = *(v256_u *)local_11b8;
        *(v256_u *)&local_8d0[1101] = v7;
        *(v256_u *)&local_8d0[1088] = v8;
        *(v256_u *)&local_8d0[1024] = v6;
        v10 = *(v256_u *)&local_11b8[32];
        *(v256_u *)local_458 = v9;
        v11 = *(v256_u *)&local_11b8[48];
        *(v256_u *)&local_458[32] = v10;
        *(v256_u *)&local_458[48] = v11;
    }
    *(ptr_u *)local_8f8 = local_458;
    v12 = (void *)sub_144febb80(local_8f8);
    local_16f8 = v3;
    local_16e8 = v2;
    sub_1451ae4b0(v12, &local_16e8, &local_16f8);
    *(ptr_u *)&local_458[376] = local_1740;
    sub_144f65500(*(uint64_u *)local_8f8, local_1698, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_1740;
    *(uint64_u *)&local_8d0[1096] = 4;
    *(uint32_u *)&local_8d0[1120] = 0;
    *(uint32_u *)a4 = 0;
    v13 = ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8f8, 0, 1);
    v14 = *(uint16_u *)&local_1740[30];
    if (__builtin_expect(!!(((v14 != 0) & (uint8_t)v13) != 1), 1)) {
        v15 = 0xffffffffffffffff;
    } else {
        v16 = *(ptr_u *)local_1740;
        local_1770 = (uint64_t)a4;
        v17 = v16 + 28;
        v18 = 0;
        for (;;) {
            v19 = *(uint16_u *)v17;
            if ((uint8_t)sub_1406db3f0(v19) == 0) goto continue_1406dd0e6;
            *(uint8_t *)v1 = 1;
            v20 = v16 + (v18 << 6);
            v21 = *(uint128_t *)v20;
            v22 = *(uint128_t *)(v20 + 16);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v22, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            if (__builtin_expect(!!(a3->f0x52_8 == 1), 0)) {
                v26 = v_fmul32x4(v_shuffle32x4(*(uint128_t *)((void *)a3 + 16), 0x3f800000, 0, 1, 2, 4), v25);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                *(float_u *)local_1770 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) ^ 0x80000000));
                *(uint32_u *)a6 = *(uint32_u *)(v20 + 8);
                v15 = v19;
                break;
            }
            *(v256_u *)&local_16d8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_16d8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_16d8[32] = 0xffffffff00000000;
            *(ptr_u *)local_1768 = local_16d8;
            *(uint16_u *)&local_16d8[40] = 0xffff;
            *(uint128_u *)&local_1768[8] = 0;
            *(uint64_u *)&local_1768[24] = 0x1ffffffff;
            *(uint32_u *)&local_1768[32] = 0;
            *(uint32_u *)&local_11b8[368] = 0;
            *(uint128_u *)&local_11b8[376] = 0;
            *(ptr_u *)&local_11b8[392] = local_1028;
            *(uint32_u *)&local_11b8[384] = 6;
            *(uint64_u *)&local_1028[48] = 128;
            *(uint8_t *)&local_1768[36] = 0;
            *(uint32_u *)&local_1028[568] = 0;
            sub_1451ae520(local_de8);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3), 1)) {
                memcpy(local_1658, local_de8, 1264);
            } else {
                v28 = *(uint32_u *)&local_de8[36];
                *(v256_u *)local_1658 = *(v256_u *)local_de8;
                *(uint64_u *)&local_1658[32] = 256;
                if (v28 != 0) {
                    v29 = (uint64_t)v28 << 2;
                    if (__builtin_expect(!!(v28 >= 257), 0)) {
                        *(uint32_u *)&local_1658[32] = v28;
                    }
                    memcpy(local_1630, local_dc0, v29);
                    *(uint32_u *)&local_1658[36] = v28;
                }
                v30 = *(v256_u *)&local_dc0[1024];
                v31 = *(v256_u *)&local_dc0[1101];
                v32 = *(v256_u *)&local_dc0[1088];
                *(v256_u *)&local_1630[1056] = *(v256_u *)&local_dc0[1056];
                v33 = *(v256_u *)&local_dc0[1144];
                *(v256_u *)&local_1630[1101] = v31;
                *(v256_u *)&local_1630[1088] = v32;
                *(v256_u *)&local_1630[1024] = v30;
                v34 = *(v256_u *)&local_dc0[1176];
                *(v256_u *)local_11b8 = v33;
                v35 = *(v256_u *)&local_dc0[1192];
                *(v256_u *)&local_11b8[32] = v34;
                *(v256_u *)&local_11b8[48] = v35;
            }
            *(ptr_u *)local_1658 = local_11b8;
            v36 = (void *)sub_144febb80(local_1658);
            local_1718 = v_fadd32x4(v21, u128(0x80000000bf800000, 0x8000000080000000));
            local_1708 = v_fadd32x4(v21, u128(0x3dcccccd, 0x0));
            sub_1451ae4b0(v36, &local_1708, &local_1718);
            *(ptr_u *)&local_11b8[376] = local_1768;
            sub_144f65500(*(uint64_u *)local_1658, local_16d8, 1, 0);
            *(ptr_u *)(*(uint64_u *)local_1658 + 16) = local_1768;
            *(uint64_u *)&local_1630[1096] = *(uint64_u *)&local_8d0[1096];
            *(uint32_u *)&local_1630[1120] = 0x42c80000;
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_1658, 0, 1, 0)   != 0), 0)) {
                v37 = *(uint16_u *)&local_1768[30];
                if (v37 != 0) {
                    v38 = *(ptr_u *)local_1768;
                    v39 = v38 + 28;
                    v40 = 0;
                    do {
                        if ((uint8_t)sub_1406db3f0(*(uint16_u *)v39) != 0) {
                            v41 = v38 + (v40 << 6);
                            v42 = v_fmul32x4(v_shuffle32x4(*(uint128_t *)v41, 0x3f800000, 0, 1, 2, 4), v25);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            *(float_u *)local_1770 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) ^ 0x80000000));
                            *(uint32_u *)a6 = *(uint32_u *)(v41 + 8);
                            goto L_b27;
                        }
                        v40 = v40 + 1;
                        v39 = v39 + 64;
                    } while (v37 != v40);
                }
            }
        L_b27:
            *(uint64_u *)&local_1028[48] = 128;
            *(uint32_u *)&local_11b8[388] = 0;
            v44 = *(uint64_u *)&local_11b8[392];
            if (__builtin_expect(!!((uint64_t)local_1028 != v44 && v44 != 0), 1)) {
                sub_144d9c130(v44);
            }
            *(uint32_u *)&local_11b8[384] = 6;
            *(uint64_u *)&local_11b8[392] = 0;
            sub_144f67c80(local_1658);
            sub_144e510e0(local_1768);
            v15 = v19;
            break;
        continue_1406dd0e6:
            v18 = v18 + 1;
            if (v14 == v18) {
                v15 = v19;
                break;
            }
            v17 = v17 + 64;
        }
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v45 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v45 && v45 != 0), 1)) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    sub_144e510e0(local_1740);
    return v15;
}
