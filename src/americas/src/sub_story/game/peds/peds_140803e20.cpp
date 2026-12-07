#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49000.h"
#include "americas/src/sub_story/game/script/script_143120860.h"
#include "americas/src/sub_story/game/camera/camera_143854010.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/network/network_1441f9f90.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e4c0.h"
#include "americas/src/sub_story/game/animation/animation_1442fd6f0.h"
#include "americas/src/sub_story/game/animation/animation_1442fd740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"

void class_1465c9c20::vf1(struct s_14002dec0_36 *a2)
{
    struct s_140803e20_32 *v1;
    struct s_140803e20_33 *v2;
    struct s_140803e20_34 *v3;
    struct s_140803e20_35 *v4;
    struct s_140803e20_38 *v5;
    struct s_140803e20_39 *v6;
    uint32_t v7, v13, v17, v20, v21, v24, v29, v31, v32, v36, v39, v44, v45, v58, v60, v63, v64, v72,
        v74, v77, v78, v83, v87, v89, v90, v91, v94, v95, v110;
    void *v8, *v14, *v22, *v23, *v28, *v65, *v79, *v80, *v115;
    uint64_t v9, v10, v15, v16, v18, v26, v33, v38, v40, v41, v46, v47, v48, v49, v57, v61, v66, v70,
        v75, v81, v82, v85, v88, v96, v98, v111, v113, v114, v117;
    struct s_140803e20_37 *v11;
    struct s_140803e20_36 *v12;
    struct s_140803e20_40 *v19;
    struct s_140767660_0 *v25;
    struct s_145883d30_0 *v27;
    struct s_140803e20_41 *v30;
    uint8_t v34, v42, v84;
    struct s_140803e20_44 *v35;
    struct s_140803e20_45 *v37;
    struct s_140803e20_47 *v43;
    uint128_t v50, v51, v52, v53, v54, v55, v56, v68, v69, v92, v97, v100, v101, v102, v103, v104, v105,
        v106, v108, v109;
    struct s_140803e20_49 *v59;
    struct s_140803e20_50 *v62;
    struct s_140803e20_51 *v67;
    struct s_140803e20_52 *v71;
    struct s_140803e20_56 *v73;
    struct s_140803e20_57 *v76;
    struct s_140803e20_58 *v86;
    struct s_140803e20_59 *v93;
    struct s_140803e20_62 *v99;
    struct s_140803e20_63 *v107;
    struct s_140461e80_0 *v112;
    struct s_140803e20_53 *v116;
    uint8_t local_17a[1];
    uint8_t local_179;
    uint8_t local_178[17];
    uint8_t local_158[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140803e20_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140803e20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140803e20_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140803e20_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_140803e20_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_140803e20_39 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1da56761)   != 0) goto break_b21;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_140803e20_39 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    } else {
        v12 = (struct s_140803e20_36 *)v4->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v11 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1da56761)   != 0) goto break_b21;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
            v12 = (struct s_140803e20_36 *)v12->f0x28_64;
            if (v12 == NULL) {
                return;
            }
        }
    }
break_b21:
    v17 = v11->f0x48_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        return;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
    if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
        return;
    }
    v21 = v19->f0x30_32;
    if ((v20 & v21) != v21) {
        return;
    }
    v22 = (void *)v19->f0x0_64;
    if (v22 == NULL) {
        return;
    }
    v23 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
    if (*(uint8_t *)(((char *)(v23)) + 48) != 2) {
        return;
    }
    v24 = this->f0x10_32 - 1;
    if (v24 > 11) {
        return;
    }
    switch ((uint64_t)v24) {
    case 0:
        v25 = (struct s_140767660_0 *)sub_1450572a0(*(uint32_u *)(((char *)(v23)) + 156));
        if (v25 == NULL) {
            return;
        }
        if ((uint8_t)sub_140e8c730(((struct s_1400016d0_33 *)(v23))) != 0) {
            sub_140407ee0(v25, *(uint8_t *)(((char *)(v23)) + 250) == 8, 0, -1.0f); return;
        }
        v26 = sub_144f3aef0(v1->f0x9c_32);
        if (v26 != 0) {
            sub_145478af0(((void *)(v26 + 16)), 151, *(uint32_u *)&g_14abbef40); return;
        }
        break;
    case 1:
        v27 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)(((char *)(v23)) + 156));
        if (v27 != NULL) {
            sub_145883d30(v27, 1); return;
        }
        break;
    case 2:
        v28 = ((char *)(v23)) + 156;
        v29 = *(uint32_u *)v28;
        v30 = (struct s_140803e20_41 *)sub_144eb3780(v29);
        v31 = v2->f0x5f0_32;
        if (v31 != -1) {
            v32 = v31;
        } else {
            v33 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v30)) + 64)), v1);
            v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v23)) + 32) + 248) + 2116);
            if (v34 == 0) {
                v32 = 0xffffffff;
            } else {
                v32 = 0;
                for (;;) {
                    v35 = (struct s_140803e20_44 *)sub_1450e1790(((struct s_1400016d0_33 *)(v23)), v32);
                    if (v35->f0x2c_32 == 0) {
                        if ((uint32_t)v33 == (uint32_t)sub_1450e1760(v35, 0, 0xffffffff)) break;
                    }
                    v36 = v32 + 1;
                    if (v34 == v36) {
                        v32 = 0xffffffff;
                        break;
                    }
                    v32 = v36;
                }
            }
        }
        if (v30 == NULL) {
            return;
        }
        v37 = (struct s_140803e20_45 *)sub_140ea58b0(v30->f0x8_64, v30->f0xf40_32, v32);
        if (v37 == NULL) {
            return;
        }
        v38 = sub_141549f90(v37->f0x20_32);
        if ((uint32_t)v38 == -1) {
            return;
        }
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v23)) + 32) + 248) + ((int64_t)(int32_t)v38 << 1)) >= 0) {
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
                v39 = v29;
            } else {
                *(uint128_t *)local_178 = 0;
                sub_14421e4c0(((struct s_1405cc120_34 *)(local_158)), local_178, v1);
                sub_1441f9f90(((struct s_1405cc120_34 *)(local_158)));
                v39 = *(uint32_u *)v28;
            }
            local_179 = 0;
            v40 = sub_14031e9d0((uint32_t)v38);
            v41 = sub_143854010(v39, (uint32_t)v40, &local_179, local_17a);
            v42 = v1->f0x30_8;
            v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
            v44 = (uint32_t)(((uint64_t)v1 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
            *(ptr_u *)local_178 = v23;
            *(uint32_u *)&local_178[8] = v38;
            *(uint32_u *)&local_178[12] = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((v45 << 5) & 0xffc00000);
            *(uint8_t *)&local_178[16] = (uint8_t)v41 ^ 1;
            *(ptr_u *)local_158 = local_178;
            v46 = (uint64_t)sub_1442fd740;
            v47 = (uint64_t)local_158;
            v48 = (uint64_t)sub_141b7b630;
            v49 = (uint64_t)sub_140004380;
            goto L_b87;
        }
        break;
    case 3:
        sub_1458a8290(*(uint32_u *)(((char *)(v23)) + 156), v1); return;
    case 4:
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, local_158);
        local_108 = *(uint128_t *)(((char *)(v23)) + 112);
        sub_144dc3790(&local_108, &local_68);
        v50 = *(uint128_t *)(((char *)(v23)) + 64);
        v51 = v_fsub32x4(*(uint128_t *)local_158, local_68);
        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fmul32x4(v_fmul32x4(v50, u128(0x44fa000044fa0000, 0x44fa000044fa0000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
        v57 = *(uint64_u *)(sub_1450bb780(*(uint32_u *)(((char *)(v23)) + 156)) + 8);
        local_118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
        sub_143be3810(v57, &local_118);
        break;
    case 5:
        v58 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v58) == 0) {
            return;
        }
        v59 = ((struct s_140073f60_0 *)(*(ptr_u *)(((char *)(sub_144da6540(v58))) + 4248)));
        if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v59)) + 320))) == 0) {
            return;
        }
        v60 = v59->f0x1c8_32;
        v61 = (uint64_t)v60 & 0x1ffff;
        if (v61 == 0x1ffff) {
            return;
        }
        v62 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3))));
        if (v62 == NULL) {
            return;
        }
        v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
        if (((v63 >> 17) & 0x3ff) != v60 >> 22) {
            return;
        }
        v64 = v62->f0x30_32;
        if ((v63 & v64) != v64) {
            return;
        }
        v65 = (void *)v62->f0x0_64;
        if (v65 == NULL) {
            return;
        }
        v66 = (uint32_t)v61 * v62->f0x8_32;
        v67 = (struct s_140803e20_51 *)sub_144e24670(*(uint32_u *)(((char *)(v23)) + 156));
        if (v67 != NULL) {
            v68 = *(uint128_t *)(((char *)(v65)) + v66 + 112);
            v69 = *(uint128_t *)(((char *)(v23)) + 112);
            local_d8 = *(uint128_t *)(((char *)(v23)) + 64);
            local_c8 = v68;
            local_e8 = v69;
            v70 = sub_142e49000(&local_c8, &local_d8, &local_e8);
            v71 = (struct s_140803e20_52 *)v67->f0x700_64;
            if ((int32_t)v71->f0x15f0_32 >= 1) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v71, 4))(v71, __noarg, &local_e8)   == 1) {
                    sub_143120860(((struct s_143120860_0 *)(v71)), (uint8_t)v70); return;
                }
            }
        }
        break;
    case 6:
        v72 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v72) == 0) {
            return;
        }
        v73 = ((struct s_140803e20_56 *)(*(ptr_u *)(((char *)(sub_144da6540(v72))) + 4248)));
        if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v73)) + 320))) == 0) {
            return;
        }
        v74 = v73->f0x1c8_32;
        v75 = (uint64_t)v74 & 0x1ffff;
        if (v75 == 0x1ffff) {
            return;
        }
        v76 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
        if (v76 == NULL) {
            return;
        }
        v77 = *(uint32_u *)(v76->f0x28_64 + (v75 << 2));
        if (((v77 >> 17) & 0x3ff) != v74 >> 22 || (v78 = v76->f0x30_32, (v77 & v78) != v78)) {
            return;
        }
        v79 = (void *)v76->f0x0_64;
        if (v79 == NULL) {
            return;
        }
        v80 = ((char *)(v79)) + (uint32_t)v75 * v76->f0x8_32;
        v81 = *(uint64_u *)&g_146df5b88;
        v82 = (uint64_t)(uint32_t)v81 * 0x5cdcfaa7 + (v81 >> 32);
        *(uint64_u *)&g_146df5b88 = v82;
        v83 = v73->f0x180_32;
        v84 = ((uint32_t)v82 & 0x7fff) < 0x3fff;
        v85 = ((uint64_t)((v83 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v86 = ((struct s_140001440_34 *)(*(ptr_u *)v85));
        v87 = v83 & 0x1ffff;
        v88 = (uint64_t)v87 << 2;
        v89 = *(uint32_u *)(v86->f0x28_64 + v88);
        v90 = v86->f0x30_32;
        v91 = v83 >> 22;
        if ((uint32_t)sub_14385bbb0(*(uint32_u *)((((v91 ^ ((v89 >> 17) & 0x3ff)) | ((v89 & v90) ^ v90)) == 0 ? v86->f0x8_32 * v87 + v86->f0x0_64 : 0) + 156), v73->f0x1e0_32) != 3) {
            v92 = *(uint128_t *)(((char *)(v80)) + 112);
            v93 = ((struct s_140001440_34 *)(*(ptr_u *)v85));
            v94 = v93->f0x30_32;
            v95 = *(uint32_u *)(v93->f0x28_64 + v88);
            v96 = ((v91 ^ ((v95 >> 17) & 0x3ff)) | ((v95 & v94) ^ v94)) == 0 ? v87 * v93->f0x8_32 + v93->f0x0_64 : 0;
            v97 = *(uint128_t *)(v96 + 112);
            local_a8 = *(uint128_t *)(v96 + 64);
            local_98 = v92;
            local_b8 = v97;
            v98 = sub_142e49000(&local_98, &local_a8, &local_b8);
            v84 = (uint8_t)v98 ^ 1;
        }
        if ((uint8_t)(*(uint8_t *)(((char *)(v80)) + 250) - 7) > 1) {
            *(uint32_u *)local_158 = (uint32_t)v84 ^ 0xb;
            *(uint32_u *)&local_158[4] = 2000;
            *(uint8_t *)&local_158[8] = 8;
            *(uint64_u *)local_178 = ((uint64_u)(sub_140379cb0(((struct s_14006aff0_33 *)(local_158)), 0)));
            sub_1412129f0(((struct s_1400016d0_33 *)(v80)), local_178);
            v99 = (struct s_140803e20_62 *)sub_144fe39f0(*(uint32_u *)(((char *)(v80)) + 156));
            if (v99 != NULL) {
                v99->f0x61_8 = v99->f0x61_8 & 0xfd;
            }
        } else {
            if ((uint8_t)(*(uint8_t *)(((char *)(v23)) + 250) - 7) > 1) {
                return;
            }
            v100 = *(uint128_t *)(((char *)(v80)) + 64);
            v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            v105 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104);
            if (v84 != 0) {
                v106 = v_fmuladd32x4(v_fneg32x4(v105), v100, u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v106 = v_fmul32x4(v105, v100);
            }
            v107 = (struct s_140803e20_63 *)sub_1450bb780(*(uint32_u *)(((char *)(v80)) + 156));
            local_78 = v_fmul32x4(v106, u128(0x44fa000044fa0000, 0x44fa000044fa0000));
            v108 = *(uint128_t *)(((char *)(v80)) + 112);
            v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_88 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
            sub_1417cb5f0(v107->f0x8_64, &local_88, &local_78);
        }
        break;
    case 7:
        if ((uint8_t)(*(uint8_t *)(((char *)(v23)) + 250) - 7) > 1) {
            return;
        }
        v110 = *(uint32_u *)(((char *)(v23)) + 156);
        v111 = sub_144eb3780(v110);
        if (v111 != 0) {
            if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v111 + 64))) != 0) break;
        }
        v112 = (struct s_140461e80_0 *)sub_145504340(v110);
        if (v112 != NULL) {
            sub_140461e80(v112, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
        }
        break;
    case 8:
        if ((uint8_t)(*(uint8_t *)(((char *)(v23)) + 250) - 7) <= 1) {
            sub_140b20890(((struct s_1400016d0_33 *)(v23)), 0, 1); return;
        }
        break;
    case 9:
        v113 = *(uint64_u *)&g_146df5b88;
        v114 = (uint64_t)(uint32_t)v113 * 0x5cdcfaa7 + (v113 >> 32);
        *(uint64_u *)&g_146df5b88 = v114;
        sub_140cefbe0(((struct s_1400016d0_33 *)(v23)), 0, v1, f32_to_i32_trunc((float)(int32_t)((uint32_t)v114 & 0x7fff) * 0.15258789f) + 5000, 1);
        break;
    case 10:
        v115 = ((char *)(v23)) + 156;
        v116 = (struct s_140803e20_53 *)sub_1400f7490(*(uint32_u *)v115);
        if (v116 != NULL) {
            v116->f0x14_8 = v116->f0x14_8 & 0xdf;
            v117 = ((uint64_t)(sub_144eb3550(*(uint32_u *)v115)));
            if (v117 != 0) {
                sub_14505a960(((void *)(v117 + 128)), 13, 0); return;
            }
        }
        break;
    case 11:
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v23)) + 32) + 248) + 162) >= 0) {
            *(ptr_u *)local_178 = v23;
            *(ptr_u *)local_158 = local_178;
            *(uint32_u *)&local_178[8] = 81;
            v46 = (uint64_t)sub_1442fd6f0;
            v47 = (uint64_t)local_158;
            v48 = (uint64_t)sub_1408d04c0;
            v49 = (uint64_t)sub_140004380;
            goto L_b87;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b87:
    *(uint64_u *)(v47 + 8) = v46;
    *(uint64_u *)(v47 + 16) = v48;
    *(uint64_u *)(v47 + 24) = v49;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v47)));
    return;
}
