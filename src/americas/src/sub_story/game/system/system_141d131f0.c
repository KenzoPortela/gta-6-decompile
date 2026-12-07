#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d131f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/text/text_1403df0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/network/network_14210ab90.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_1439ab970.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int32_t sub_141d131f0(struct class_14665a4f0 *a1, struct s_141d131f0_1 *a2, struct s_141d131f0_2 *a3)
{
    uint32_t v1, v7, v8, v9, v36, v42, v61, v64, v65, v66, v73, v76, v77, v78, v81, v82, v85, v90, v98,
        v104, v107, v108, v114, v117, v118, v121, v122;
    struct s_141d131f0_32 *v2;
    struct s_141d131f0_34 *v3;
    float v4, v15, v23, v24, v27, v28, v30, v31, v33, v34, v35, v44, v46, v48, v50, v56, v88, v92, v94,
        v96, v99;
    struct s_140830a10_0 *v5;
    uint64_t v6, v39, v49, v62, v74, v79, v83, v105, v115, v119;
    struct s_141d131f0_35 *v10;
    struct s_141d131f0_36 *v11;
    bool v12;
    struct s_141d131f0_37 *v13;
    void *v14, *v16, *v21, *v58, *v59, *v72, *v84, *v101, *v102, *v109, *v123;
    uint128_t v17, v18, v19, v20, v25, v26, v29, v32, v41, v51, v52, v53, v54, v60, v67, v68, v69, v70,
        v97, v103, v111, v112, v113;
    uint8_t v22;
    struct s_141d131f0_49 *v37;
    struct s_141d131f0_50 *v38;
    struct s_141d131f0_40 *v40, *v89;
    struct s_141d131f0_51 *v43;
    struct s_141d131f0_52 *v45;
    struct s_141d131f0_53 *v47;
    struct s_1439ab970_0 *v55;
    struct s_145454950_0 *v57;
    struct s_141d131f0_54 *v63;
    int32_t v71;
    struct s_141d131f0_55 *v75;
    struct s_141d131f0_56 *v80;
    struct s_141d131f0_38 *v86;
    struct s_141d131f0_39 *v87;
    struct s_141d131f0_41 *v91;
    struct s_141d131f0_42 *v93;
    struct s_141d131f0_43 *v95;
    struct s_145454950_0 *v100;
    struct s_141d131f0_44 *v106;
    struct s_141d131f0_45 *v110;
    struct s_141d131f0_46 *v116;
    struct s_141d131f0_47 *v120;
    uint8_t local_2a8[96];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c0[24];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[196];

    if ((uint8_t)sub_14534c8f0(a2) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141d131f0_32 *)sub_14526f780(v1);
    if ((v2->f0x15ca_8 & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1404cbce0((void *)v2 + 4256) == 0) {
        return 0;
    }
    if (sub_144e58980(v1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) != 0) {
        return 0;
    }
    v3 = (struct s_141d131f0_34 *)sub_140b977f0(v1);
    if (v3 != NULL) {
        v4 = *(float_u *)(sub_144e2a320(v3->f0x9c_32) + 420);
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) > 1.0f) {
            v5 = (struct s_140830a10_0 *)sub_140b977f0(a3->f0x9c_32);
            if (v5 == NULL) {
                return 0;
            }
            v6 = sub_140830a10(v5);
            if (v6 != sub_140830a10(v3)) {
                return 0;
            }
        }
    }
    if ((a1->f0x9f4_8 & 4) != 0) {
        return 0;
    }
    if (v2->f0x16d4_f32 > a1->f0xd8_f32) {
        return 0;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = a1->f0x830_32;
    if (v8 != 0 && v7 < v8 + *(uint32_u *)&g_14a950560) {
        return 0;
    }
    a1->f0x830_32 = v7;
    v9 = a1->f0x834_32;
    if (v9 != 0) {
        if (v7 < v9 + (uint32_t)f32_to_i64_trunc(v2->f0x16d0_f32 * 1000.0f)) {
            return 0;
        }
    }
    v10 = (struct s_141d131f0_35 *)v2->f0x1b80_64;
    if (v10 != NULL && (v10->f0x18_8 & 1) != 0 && (v2->f0x15d2_8 & 1) == 0) {
        if ((uint8_t)sub_140876e50(a3, v10) == 0) {
            return 0;
        }
    }
    v11 = (struct s_141d131f0_36 *)sub_145311f50(a2->f0x9c_32);
    v12 = v11 == NULL;
    if (v12) {
        v13 = NULL;
    } else {
        v13 = (struct s_141d131f0_37 *)sub_1451d0260(v11, a3);
    }
    v14 = (void *)a3 + 112;
    v15 = *(float_u *)&g_14a950564;
    local_188 = *(uint128_t *)v14;
    sub_144dc3790(&local_188, &local_158);
    v16 = (void *)a2 + 112;
    local_198 = *(uint128_t *)v16;
    sub_144dc3790(&local_198, &local_168);
    v17 = v_fsub32x4(local_168, local_158);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if ((uint8_t)sub_141d13ec0(a2, a3, *(uint32_u *)&g_14a95057c) != 0) {
        sub_140004b40(&g_149e44478);
        v21 = (void *)sub_140a36d40(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0, a3);
        if (v21 != NULL) {
            if ((uint32_t)sub_142e82600(v21, 0, f32_to_i64_trunc(v2->f0x16c8_f32 * 1000.0f)) != 0) {
                sub_144d9dab0(&g_149e44478);
                return 0;
            }
            v22 = *(uint8_t *)&g_14a95055f;
            if ((uint32_t)sub_142e82600(v21, 0, f32_to_i64_trunc(v2->f0x1654_f32 * 1000.0f)) >= v22) {
                sub_144d9dab0(&g_149e44478);
                return 0;
            }
        }
        sub_144d9dab0(&g_149e44478);
        if (v12) {
            return 0;
        }
        v23 = v11->f0x120_f32;
        if (0.0f > v23 || v23 > *(float_u *)&g_14a950574) {
            return 0;
        }
        v24 = *(float_u *)&g_14a950570;
        v25 = (uint128_t)as_u32(v24 * v24);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v26 = (uint128_t)as_u32(v15 * v15);
        if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v27 = *(float_u *)&g_14a950584;
        v28 = v2->f0x171c_f32;
        v29 = (uint128_t)as_u32(v27 * v27);
        if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = *(float_u *)&g_14a950588;
            v31 = v2->f0x1720_f32;
            v32 = (uint128_t)as_u32(v30 * v30);
            if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v33 = v31;
            } else {
                v34 = as_f32(rsqrtss((uint32_t)v20));
                v35 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v34 * v34 * as_f32((uint32_t)v20), -0.5f, 0.5f), v34, v34) * as_f32((uint32_t)v20)), 0, 32)));
                v33 = (v35 - v30) * (v28 - v31) / (v27 - v30) + v31;
            }
        } else {
            v33 = v28;
        }
        v36 = a3->f0x9c_32;
        v37 = (struct s_141d131f0_49 *)sub_144da6540(v36);
        if (v37 != NULL) {
            v38 = (struct s_141d131f0_50 *)v37->f0x1078_64;
            if (v38 != NULL) {
                if (!(v33 > v38->f0x164_f32)) {
                    v39 = v36;
                    goto L_b107;
                }
                if (v13 == NULL || v33 > v13->f0x90_f32) {
                    return 0;
                }
                v40 = (struct s_141d131f0_40 *)v13->f0x0_64;
                if (v33 > (float)(int64_t)(uint64_t)(uint32_t)sub_14210ab90(v40) * 0.001f) {
                    return 0;
                }
                if (v40 == NULL) {
                    v41 = 0;
                } else {
                    v42 = v40->f0xc_32;
                    v43 = (struct s_141d131f0_51 *)sub_144ed0b20(v42);
                    if (v43 == NULL) {
                        v44 = -1.0f;
                    } else {
                        v44 = v43->f0x1d4_f32;
                    }
                    v45 = (struct s_141d131f0_52 *)sub_144ed0b20(v42);
                    if (v45 == NULL) {
                        v46 = -1.0f;
                    } else {
                        v46 = v45->f0x1d8_f32;
                    }
                    if (v46 > v44) {
                        v47 = (struct s_141d131f0_53 *)sub_144ed0b20(v42);
                        if (v47 == NULL) {
                            v48 = -1.0f;
                        } else {
                            v48 = as_f32(v47->f0x1d8_32);
                        }
                        if (v48 > *(float_u *)&g_14a9505a8) {
                            return 0;
                        }
                    }
                    v49 = sub_144ed0b20(v42);
                    if (v49 == 0) {
                        v41 = 0;
                    } else {
                        v41 = *(uint128_t *)(v49 + 16);
                    }
                }
                local_1a8 = *(uint128_t *)v14;
                sub_144dc3790(&local_1a8, &local_178);
                v50 = *(float_u *)&g_14a950590;
                v51 = v_fsub32x4(local_178, v41);
                v52 = (uint128_t)as_u32(v50 * v50);
                v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v39 = (uint64_t)&local_178;
                    goto L_b107;
                }
                return 0;
            }
        }
        v55 = (struct s_1439ab970_0 *)sub_1450bd950(v36);
        if (v55 == NULL) {
            v39 = v36;
        } else {
            if (v33 * 1000.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_1439ab970(v55)) {
                return 0;
            }
            v39 = v36;
        }
    L_b107:
        if (*(uint8_t *)&g_14a95055d == 1) {
            v56 = *(float_u *)&g_14a950580;
            *(uint32_u *)&local_140[192] = 0;
            sub_140004b40(&g_149e44498);
            v57 = (struct s_145454950_0 *)sub_144f20050(a3->f0x9c_32);
            if (v57 == NULL) {
                sub_144d9dab0(&g_149e44498);
            } else {
                sub_145454950(v57, local_1c0);
                v58 = *(ptr_u *)&local_1c0[8];
                v59 = *(ptr_u *)&local_1c0[16];
                if (v58 == v59) {
                    v39 = (uint64_t)local_1c0;
                    sub_144d9dab0(&g_149e44498);
                } else {
                    v60 = (uint128_t)as_u32(v56 * v56);
                    v39 = (uint64_t)local_1c0;
                    do {
                        v61 = *(uint32_u *)v58;
                        v62 = (uint64_t)v61 & 0x1ffff;
                        if (v62 == 0x1ffff) goto continue_b112;
                        v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
                        if (v63 == NULL) goto continue_b112;
                        v64 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
                        v65 = (v64 >> 17) & 0x3ff;
                        if (v65 != v61 >> 22) {
                            v39 = v65;
                            goto continue_b112;
                        }
                        v66 = v63->f0x30_32;
                        if ((v64 & v66) != v66) {
                            v39 = v65;
                            goto continue_b112;
                        }
                        v39 = v63->f0x0_64;
                        if (v39 == 0) goto continue_b112;
                        *(ptr_u *)local_1c0 = v58;
                        *(uint64_u *)&local_2a8[88] = 0;
                        v67 = *(uint128_t *)v14;
                        v39 = v39 + (uint32_t)v62 * v63->f0x8_32;
                        for (;;) {
                            local_218 = v67;
                            sub_144dc3790(&local_218, &local_1d8);
                            local_228 = *(uint128_t *)(v39 + 112);
                            sub_144dc3790(&local_228, &local_1e8);
                            v68 = v_fsub32x4(local_1e8, local_1d8);
                            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                *(ptr_u *)local_1c0 = v58;
                            } else {
                                if (((v39 == (uint64_t)a3) | (v39 == (uint64_t)a2)) == 0) {
                                    if ((uint8_t)sub_140a394c0(*(uint32_u *)(v39 + 156)) == 0) {
                                        v71 = *(uint64_u *)&local_2a8[88];
                                        *(uint64_u *)&local_2a8[88] = (uint32_t)(v71 + 1);
                                        *(uint64_u *)(local_2a8 + ((int64_t)v71 << 3) + 360) = v39;
                                    }
                                }
                                v72 = v58;
                                v58 = v58 + 4;
                                while (v58 != v59) {
                                    v73 = *(uint32_u *)v58;
                                    v74 = (uint64_t)v73 & 0x1ffff;
                                    if (v74 != 0x1ffff) {
                                        v75 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3));
                                        if (v75 != NULL) {
                                            v76 = v73 >> 22;
                                            v77 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
                                            if (((v77 >> 17) & 0x3ff) == v76) {
                                                v78 = v75->f0x30_32;
                                                if ((v77 & v78) != v78) {
                                                    v79 = 0;
                                                    v39 = v78;
                                                    goto continue_b127;
                                                }
                                                v79 = v75->f0x8_32 * (uint32_t)v74 + v75->f0x0_64;
                                                v39 = v78;
                                                goto continue_b127;
                                            }
                                            v39 = v76;
                                        }
                                    }
                                    v79 = 0;
                                continue_b127:
                                    v72 = v72 + 4;
                                    if (v79 != 0) {
                                        if ((uint32_t)v74 == 0x1ffff) {
                                            *(ptr_u *)local_1c0 = v72;
                                            break;
                                        }
                                        v80 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3));
                                        if (v80 == NULL) {
                                            *(ptr_u *)local_1c0 = v58;
                                            break;
                                        }
                                        v81 = *(uint32_u *)(v80->f0x28_64 + (v74 << 2));
                                        if (((v81 >> 17) & 0x3ff) != v73 >> 22) {
                                            *(ptr_u *)local_1c0 = v72;
                                            break;
                                        }
                                        v82 = v80->f0x30_32;
                                        if ((v81 & v82) == v82) goto continue_141d13d63;
                                        *(ptr_u *)local_1c0 = v72;
                                        break;
                                    }
                                    v58 = v58 + 4;
                                }
                            }
                        L_b147:
                            sub_144d9dab0(&g_149e44498);
                            if (*(int32_u *)&local_2a8[88] < 1) goto L_b36;
                            v39 = *(uint32_u *)&local_2a8[88];
                            v83 = 0;
                            do {
                                if ((uint8_t)sub_140cad6d0(a2, *(uint64_u *)(local_2a8 + (v83 << 3) + 360), 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                                    return 0;
                                }
                                v83 = v83 + 1;
                            } while (v39 != v83);
                            goto L_b36;
                        continue_141d13d63:
                            v84 = (void *)v80->f0x0_64;
                            v39 = v80->f0x8_32 * (uint32_t)v74 + (uint64_t)v84;
                            if (v84 == NULL) {
                                *(ptr_u *)local_1c0 = v72;
                                goto L_b147;
                            }
                        }
                    continue_b112:
                        v58 = v58 + 4;
                    } while (v58 != v59);
                    sub_144d9dab0(&g_149e44498);
                }
            }
        }
    } else {
        v85 = a3->f0x9c_32;
        v86 = (struct s_141d131f0_38 *)sub_144da6540(v85);
        if (v86 == NULL) {
            return 0;
        }
        v87 = (struct s_141d131f0_39 *)v86->f0x1078_64;
        if (v87 == NULL) {
            return 0;
        }
        v88 = v2->f0x1720_f32;
        if (v88 > v87->f0x164_f32) {
            if (v13 == NULL || v88 > v13->f0x90_f32) {
                return 0;
            }
            v89 = (struct s_141d131f0_40 *)v13->f0x0_64;
            if (v88 > (float)(int64_t)(uint64_t)(uint32_t)sub_14210ab90(v89) * 0.001f) {
                return 0;
            }
            if (v89 != NULL) {
                v90 = v89->f0xc_32;
                v91 = (struct s_141d131f0_41 *)sub_144ed0b20(v90);
                if (v91 == NULL) {
                    v92 = -1.0f;
                } else {
                    v92 = v91->f0x1d4_f32;
                }
                v93 = (struct s_141d131f0_42 *)sub_144ed0b20(v90);
                if (v93 == NULL) {
                    v94 = -1.0f;
                } else {
                    v94 = v93->f0x1d8_f32;
                }
                if (v94 > v92) {
                    v95 = (struct s_141d131f0_43 *)sub_144ed0b20(v90);
                    if (v95 == NULL) {
                        v96 = -1.0f;
                    } else {
                        v96 = as_f32(v95->f0x1d8_32);
                    }
                    if (v96 > *(float_u *)&g_14a9505a8) {
                        return 0;
                    }
                }
            }
            v15 = *(float_u *)(g_14a950568 + ((uint64_t)((uint8_t)sub_144f47310(v85, 0) ^ 1) << 2));
        }
        v97 = (uint128_t)as_u32(v15 * v15);
        if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v97, v97, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v39 = v85;
    }
L_b36:
    v98 = (v39 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14a95055e != 1) {
        return v98;
    }
    v99 = *(float_u *)&g_14a950578;
    v100 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v100 == NULL) {
        return v98;
    }
    sub_145454950(v100, local_140);
    v101 = *(ptr_u *)&local_140[8];
    v102 = *(ptr_u *)&local_140[16];
    if (v101 == v102) {
        return v98;
    }
    v103 = (uint128_t)as_u32(v99 * v99);
    do {
        v104 = *(uint32_u *)v101;
        v105 = (uint64_t)v104 & 0x1ffff;
        if (v105 == 0x1ffff) goto continue_141d13571;
        v106 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v104 >> 17) & 0x1f) << 3));
        if (v106 == NULL) goto continue_141d13571;
        v107 = *(uint32_u *)(v106->f0x28_64 + (v105 << 2));
        if (((v107 >> 17) & 0x3ff) != v104 >> 22) goto continue_141d13571;
        v108 = v106->f0x30_32;
        if ((v107 & v108) != v108) goto continue_141d13571;
        v109 = (void *)v106->f0x0_64;
        if (v109 == NULL) goto continue_141d13571;
        *(ptr_u *)local_140 = v101;
        v110 = v109 + (uint32_t)v105 * v106->f0x8_32;
        for (;;) {
            local_238 = *(uint128_t *)((void *)v110 + 112);
            sub_144dc3790(&local_238, &local_1f8);
            local_248 = *(uint128_t *)v16;
            sub_144dc3790(&local_248, &local_208);
            v111 = v_fsub32x4(local_208, local_1f8);
            v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            if ((((void *)v110 == a3) | ((void *)v110 == a2)) == 0) {
                if ((uint8_t)sub_140a394c0(v110->f0x9c_32) == 0) {
                    if ((uint8_t)sub_140cad6d0(a2, v110, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
                        return 0;
                    }
                }
            }
            v101 = v101 + 4;
            for (;;) {
                if (v101 == v102) {
                    return v98;
                }
                v114 = *(uint32_u *)v101;
                v115 = (uint64_t)v114 & 0x1ffff;
                if (v115 != 0x1ffff) {
                    v116 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v114 >> 17) & 0x1f) << 3));
                    if (v116 != NULL) {
                        v117 = *(uint32_u *)(v116->f0x28_64 + (v115 << 2));
                        if (((v117 >> 17) & 0x3ff) == v114 >> 22) {
                            v118 = v116->f0x30_32;
                            if ((v117 & v118) != v118) {
                                v119 = 0;
                                goto continue_b56;
                            }
                            v119 = v116->f0x8_32 * (uint32_t)v115 + v116->f0x0_64;
                            goto continue_b56;
                        }
                    }
                }
                v119 = 0;
            continue_b56:
                if (v119 == 0) {
                    v101 = v101 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v115 == 0x1ffff) {
                return v98;
            }
            v120 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v114 >> 17) & 0x1f) << 3));
            if (v120 == NULL) {
                return v98;
            }
            v121 = *(uint32_u *)(v120->f0x28_64 + (v115 << 2));
            if (((v121 >> 17) & 0x3ff) != v114 >> 22) {
                return v98;
            }
            v122 = v120->f0x30_32;
            if ((v121 & v122) != v122) {
                return v98;
            }
            v123 = (void *)v120->f0x0_64;
            if (v123 == NULL) {
                return v98;
            }
            v110 = v123 + v120->f0x8_32 * (uint32_t)v115;
        }
        return v98;
    continue_141d13571:
        v101 = v101 + 4;
    } while (v101 != v102);
    return v98;
}

int32_t sub_141d13ec0(struct s_141d13ec0_0 *a1, void *a2, float a3)
{
    uint64_t rbp;
    uint32_t v1, v6, v9, v10, v16, v17, v20, v21, v24, v25, v26;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v11, *v27;
    uint128_t v5, v13, v14, v15;
    uint64_t v7, v18, v22;
    struct s_141d13ec0_32 *v8;
    struct s_141d13ec0_33 *v12;
    struct s_141d13ec0_34 *v19;
    struct s_141d13ec0_35 *v23;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[24];

    v1 = a1->f0x9c_32;
    local_d0 = (uint64_t)a2;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return 0;
    }
    sub_145454950(v2, local_80);
    v3 = *(ptr_u *)&local_80[8];
    v4 = *(ptr_u *)&local_80[16];
    if (v3 == v4) {
        return 0;
    }
    v5 = (uint128_t)as_u32(a3 * a3);
    do {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_141d14130;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_141d14130;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_141d14130;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_141d14130;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_141d14130;
        *(ptr_u *)local_80 = v3;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        do {
            if ((void *)v12 != a1) {
                local_b8 = *(uint128_t *)((void *)v12 + 112);
                sub_144dc3790(&local_b8, &local_98);
                local_c8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v13 = v_fsub32x4(local_a8, local_98);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
                if ((uint64_t)v12 != local_d0) {
                    if ((uint8_t)sub_140a394c0(v12->f0x9c_32) == 0) {
                        v16 = (rbp & 0xffffffffffffff00) | 1;
                        if ((uint8_t)sub_141235c50(a1, v12, 1, v8) != 0) {
                            return v16;
                        }
                    }
                }
            }
            v3 = v3 + 4;
            for (;;) {
                if (v3 == v4) {
                    return 0;
                }
                v17 = *(uint32_u *)v3;
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 != 0x1ffff) {
                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                    if (v19 != NULL) {
                        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                        if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                            v21 = v19->f0x30_32;
                            if ((v20 & v21) != v21) {
                                v22 = 0;
                                goto continue_b21;
                            }
                            v22 = v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v22 = 0;
            continue_b21:
                if (v22 == 0) {
                    v3 = v3 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v18 == 0x1ffff) {
                return 0;
            }
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
            if (v23 == NULL) {
                return 0;
            }
            v24 = *(uint32_u *)(v23->f0x28_64 + (v18 << 2));
            v25 = (v24 >> 17) & 0x3ff;
            if (v25 != v17 >> 22) {
                return 0;
            }
            v26 = v23->f0x30_32;
            if ((v24 & v26) != v26) {
                return 0;
            }
            v27 = (void *)v23->f0x0_64;
            v12 = v27 + v23->f0x8_32 * (uint32_t)v18;
            v8 = (struct s_141d13ec0_32 *)(uint64_t)v25;
            rbp = 0;
        } while (v27 != NULL);
        return 0;
    continue_141d14130:
        v3 = v3 + 4;
    } while (v3 != v4);
    return 0;
}
