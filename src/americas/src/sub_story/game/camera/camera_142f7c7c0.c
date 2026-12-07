#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/scene/scene_140739370.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac30.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/audio/audio_1411a3d70.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_1412c5ea0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141431630.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/camera/camera_141a0f2e0.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc80.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/audio/audio_141febe30.h"
#include "americas/src/sub_story/game/audio/audio_141febe60.h"
#include "americas/src/sub_story/game/scene/scene_1420837d0.h"
#include "americas/src/sub_story/game/physics/physics_1420adbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_1440ce6a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513a710.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145770110.h"
#include "americas/src/sub_story/game/task/ai_145a6af90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0f70.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"

int32_t sub_142f7c7c0(struct s_142f7c7c0_0 *a1)
{
    uint32_t v1, v4, v5, v12, v17, v49, v51, v52, v53, v58, v59, v61, v63, v65, v68, v70, v71, v72, v75,
        v77, v82, v87, v95, v103, v106, v117, v118, v123, v124, v125, v126, v129, v130, v132, v133, v135;
    uint64_t v2, v35, v37, v43, v45, v46, v50, v55, v66, v67, v74, v78, v80, v81, v88, v89, v91, v97,
        v100, v127, v145;
    struct s_142f7c7c0_33 *v3;
    void *v6, *v8, *v9, *v10, *v11, *v14, *v23, *v26, *v30, *v56, *v79, *v92, *v98, *v138;
    struct s_142f7c7c0_34 *v7;
    uint16_t v13;
    struct s_142f7c7c0_35 *v15;
    struct s_1412c5ea0_0 *v16;
    bool v18, v47, v113, v134;
    uint128_t v19, v27, v28, v29, v31, v33, v41, v85, v116;
    struct s_142f7c7c0_36 *v20;
    float v21, v22, v24, v25, v32, v34, v40, v83, v84, v94, v112, v114, v115, v120, v122;
    uint32_t v36;
    uint8_t v38, v62, v69, v76, v108, v111, v121, v136, v137, v140;
    struct s_142f7c7c0_39 *v39;
    struct s_142f7c7c0_37 *v42;
    struct s_142f7c7c0_38 *v44, *v119;
    struct s_140577ab0_1 *v48;
    struct s_142f7c7c0_61 *v54;
    struct s_142f7c7c0_45 *v57;
    struct s_142f7c7c0_42 *v60;
    struct s_142f7c7c0_43 *v64;
    struct s_142f7c7c0_48 *v73;
    struct s_140739650_0 *v86;
    struct s_142f7c7c0_58 *v90;
    struct s_142f7c7c0_46 *v93;
    struct s_142f7c7c0_50 *v96;
    struct s_141bdfc80_1 *v99;
    struct s_142f7c7c0_51 *v101;
    struct s_142f7c7c0_52 *v102;
    struct s_142f7c7c0_53 *v104;
    struct s_142f7c7c0_54 *v105;
    struct s_142f7c7c0_55 *v107;
    struct s_142f7c7c0_56 *v109;
    struct s_142f7c7c0_57 *v110;
    struct s_142f7c7c0_59 *v128;
    struct s_142f7c7c0_60 *v131;
    struct s_142f7c7c0_63 *v139;
    struct s_142f7c7c0_64 *v141;
    struct s_142f7c7c0_65 *v142;
    struct s_142f7c7c0_66 *v143;
    struct s_142f7c7c0_67 *v144;
    uint8_t local_351;
    uint8_t local_350[8];
    uint8_t local_348[4];
    uint8_t local_344[4];
    uint8_t local_340[8];
    uint8_t local_338[24];
    uint32_t local_31c;
    uint8_t local_318[16];
    uint32_t local_308;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint128_t local_278;
    uint8_t local_268[16];
    uint8_t local_258[413];

    if (__builtin_expect(!!((a1->f0x30_8 & 2) != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (a1->f0x20_32 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v9 = v8 + 48;
    if (*(uint8_t *)v9 != 4) {
        return 0;
    }
    if ((uint8_t)sub_144f662d0(v8) != 0) {
        return 0;
    }
    v10 = v8 + 52;
    if ((*(uint8_t *)v10 & 1) == 0) {
        return 1;
    }
    v11 = v8 + 192;
    if (*(uint16_u *)v11 != *(uint16_u *)(v8 + 194) || (*(uint32_u *)(v8 + 164) & 0xfffe) == 0x7ffe) {
        return 1;
    }
    v12 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x24_32 == v12) {
        return 1;
    }
    v13 = *(uint16_u *)v11;
    a1->f0x24_32 = v12;
    v14 = v8 + 156;
    v15 = (struct s_142f7c7c0_35 *)sub_1450da490(*(uint32_u *)v14);
    if (v13 == 10) {
        if (v15 != NULL) {
            sub_140739370(v15);
        }
        if (a1->f0x2c_32 != 0) {
            if ((uint8_t)sub_140d0c890(v8, v7, 1) == 0) {
                sub_1411a3ea0((void *)a1 + 44, 0);
            }
        }
        v16 = (struct s_1412c5ea0_0 *)sub_1450da490(*(uint32_u *)v14);
        if (v16 != NULL) {
            if ((uint8_t)sub_1412c5ea0(v16) == 0) {
                v17 = 0;
                a1->f0x34_32 = v17;
                return 1;
            }
        }
        v17 = 0xbf800000;
        a1->f0x34_32 = v17;
        return 1;
    }
    v18 = v15 == NULL;
    if (!v18) {
        sub_141febe30(a1);
    }
    *(uint64_u *)local_350 = sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v8, 0);
    v19 = sub_14003ce50(v8, v7);
    v20 = *(ptr_u *)&g_14ab7f650;
    v21 = v20->f0x3b8_f32;
    v22 = v20->f0x3bc_f32;
    local_298 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_298, local_268);
    v23 = v8 + 112;
    local_2a8 = *(uint128_t *)v23;
    sub_144dc3790(&local_2a8, local_318);
    v24 = *(float_u *)&local_318[8];
    v25 = *(float_u *)&local_268[8];
    v26 = v8 + 180;
    v27 = v_fsub32x4(*(uint128_t *)local_268, *(uint128_u *)local_318);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if ((*(uint32_u *)v26 & 0x3e) != 10) {
        v30 = (void *)sub_144e3bfa0(v8);
        local_351 = sub_144e8f430(v30, *(uint32_u *)&g_14aae383c) != 0;
    } else {
        local_351 = 1;
    }
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (!v18) {
        if ((uint8_t)sub_1412c5ea0(v15) == 0) {
            v32 = 0.0f;
            goto L_b35;
        }
    }
    v33 = v_shuffle64x2(v27, v27, 1, 2);
    v34 = as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v32 = f32_max_x86(v34, as_f32((uint32_t)v33)) + as_f32((uint32_t)v31);
L_b35:
    a1->f0x34_32 = as_u32(v32);
    v35 = sub_142f7ddb0();
    v36 = a1->f0x38_32;
    v37 = sub_142f7ddd0(v8);
    *(uint32_u *)&local_338[12] = v36;
    *(uint32_u *)local_344 = v35;
    *(uint32_u *)local_348 = v37;
    if (v36 > (int32_t)v35) {
        v38 = (uint8_t)sub_14530f130(v8, v7, 0);
        v39 = NULL;
    } else if ((uint32_t)v37 != 1) {
        v38 = (uint8_t)sub_14530f130(v8, v7, 0);
        v39 = NULL;
    } else {
        v40 = f32_max_x86(v21, as_f32((uint32_t)v19));
        v41 = (uint128_t)as_u32(v40 * v40);
        if ((((v_fcmp_ugt32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | local_351) == 0) {
            v38 = (uint8_t)sub_14530f130(v8, v7, 0);
            v39 = NULL;
        } else {
            v42 = *(ptr_u *)&g_14ab7f650;
            *(uint32_u *)local_258 = 0;
            local_308 = v42->f0x3d0_32;
            if (__builtin_expect(!!((uint8_t)sub_142f7df00(v8, v7, local_258, &local_308) == 0), 0)) {
                v38 = (uint8_t)sub_14530f130(v8, v7, 0);
            } else {
                v43 = sub_142f7dfb0(v8, *(uint32_u *)local_258, local_308);
                v38 = (uint8_t)sub_14530f130(v8, v7, 0);
                if ((uint8_t)v43 == 0) {
                    if (v18) {
                        v44 = *(ptr_u *)local_350;
                        goto L_b225;
                    }
                    v39 = NULL;
                    goto L_b43;
                }
            }
            if ((uint8_t)sub_144e8f2f0(v8, &g_1492ab500) == 0 || (!v18 && (v15->f0x11_8 & 0x10) != 0)) {
                v45 = 0;
            } else {
                local_278 = *(uint128_t *)local_318;
                if (__builtin_expect(!!((uint8_t)sub_145289370(&local_278, 25) != 0), 0)) {
                    return 0;
                }
                v46 = sub_140b081e0(v8, 0);
                v45 = ((uint64_t)(uint32_t)v35 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v46 != 0), 0)) {
                    return 0;
                }
            }
            v47 = v38 == 0;
            if (!v47) {
                v48 = (struct s_140577ab0_1 *)sub_1451d0d80(v8, 1);
                if (v48 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_1405777f0(v7->f0x9c_32, v48) == 0), 1)) {
                        local_2b8 = *(uint128_t *)v23;
                        sub_144dc3790(&local_2b8, local_288);
                        if ((uint8_t)sub_145289370(local_288, 23) != 0) {
                            return ((uint64_t)local_288 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
            if (v18) {
                v49 = *(uint32_u *)(*(uint64_u *)&g_1499aaee8 + 16);
                v50 = sub_142f7ddb0();
                if (v49 < (uint32_t)v50 + *(uint32_u *)&g_147f00b94) {
                    if (*(uint32_u *)&g_147f00b78 <= 9) {
                        v51 = atomic_add32((uint64_t)&g_147f00b78, 1);
                        v52 = v51 + 1;
                        if (v52 <= 10) {
                            v53 = *(uint32_u *)v14;
                            if ((uint8_t)sub_1451a3890(v53) == 0) {
                                v54 = (struct s_142f7c7c0_61 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v8, 33, 0, 1, 5);
                                if (v54 != NULL) {
                                    v55 = v54->f0x70_64;
                                    v56 = (void *)(((uint64_t)v54 + 31) & 0xfffffffffffffff0);
                                    if (v55 != 0) {
                                        ((fn_t)v55)(v56);
                                    }
                                    if (v56 != NULL) {
                                        *(uint8_t *)v56 = v45;
                                        *(ptr_u *)(v56 + 8) = v8;
                                    }
                                    v54->f0x60_64 = (uint64_t)sub_142f7e290;
                                    v54->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v54->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                v57 = (struct s_142f7c7c0_45 *)sub_1450da490(v53);
                                if ((uint8_t)v45 != 0) {
                                    v58 = v57->f0x10_32;
                                    if (!((v58 >> 12) & 1)) {
                                        v57->f0x10_32 = v58 | 0x1000;
                                        if ((v57->f0x28_64 | v57->f0x18_64) != 0) {
                                            ((fn_t)v57->f0x30_64)((void *)v57 + 24, 12);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v44 = *(ptr_u *)local_350;
                goto L_b225;
            }
            if ((uint8_t)v45 != 0) {
                v59 = v15->f0x10_32;
                if (!((v59 >> 12) & 1)) {
                    v15->f0x10_32 = v59 | 0x1000;
                    if ((v15->f0x28_64 | v15->f0x18_64) != 0) {
                        ((fn_t)v15->f0x30_64)((void *)v15 + 24, 12);
                    }
                }
            }
            v39 = (struct s_142f7c7c0_39 *)((v45 & 0xffffffffffffff00) | 1);
            if (a1->f0x20_32 != 0) {
                v60 = *(ptr_u *)&g_14abbe2e8;
                v61 = (uint32_t)(((uint64_t)v8 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
                v62 = *(uint8_t *)v9;
                *(uint32_u *)local_340 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000;
                if (v62 == 4 || v62 == 1) {
                    v63 = (*(uint32_u *)v26 >> 1) & 0x1f;
                    if (__builtin_expect(!!(v63 <= 23 && lshr32(0x820100, v63) & 1 && (*(uint8_t *)(v8 + 210) & 2) != 0), 1)) {
                        v64 = (struct s_142f7c7c0_43 *)sub_144dd11e0(*(uint32_u *)v14);
                        if (v64 != NULL && (v64->f0x307_8 & 8) == 0) {
                            v65 = *(uint32_u *)local_340;
                            *(ptr_u *)local_258 = &local_308;
                            *(ptr_u *)&local_258[8] = (void *)sub_142f7e2f0;
                            *(ptr_u *)&local_258[16] = (void *)sub_1413b41f0;
                            *(ptr_u *)&local_258[24] = (void *)sub_140004380;
                            local_308 = v65 | v61;
                            sub_1402e5b80(4, local_258);
                            v44 = (struct s_142f7c7c0_38 *)(uint64_t)v61;
                            return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v8) == 0) {
                    sub_1406e2d90(v8, 0);
                }
                v66 = sub_144fa4e80(*(uint32_u *)v14);
                v67 = *(uint64_u *)local_350;
                *(uint64_u *)local_340 = v66;
                if (v67 == 0 || !v47) {
                    v68 = a1->f0x20_32;
                    if (((uint8_t)v68 & 1) == 0) {
                        v69 = v68;
                    } else {
                        sub_1407393d0(v15, 0, 1, 0);
                        v69 = a1->f0x20_32;
                    }
                    if ((v69 & 2) != 0) {
                        sub_1407393d0(v15, 1, 1, 0);
                        v69 = a1->f0x20_32;
                    }
                    if ((v69 & 4) != 0) {
                        if ((uint8_t)sub_144f40610(*(uint32_u *)v14) == 0) {
                            sub_1407393d0(v15, 2, 1, 0);
                            v69 = a1->f0x20_32;
                        }
                    }
                    if ((v69 & 8) != 0) {
                        sub_1407393d0(v15, 3, 1, 0);
                    }
                } else {
                    v70 = 0;
                    do {
                        if (!((a1->f0x20_32 >> (v70 & 0x1f)) & 1)) goto continue_b131;
                        if (__builtin_expect(!!(v70 != 2), 1)) {
                            sub_1407393d0(v15, v70, 1, 0);
                        } else {
                            if ((uint8_t)sub_144f40610(*(uint32_u *)v14) == 0) {
                                sub_1407393d0(v15, 2, 1, 0);
                            }
                            v71 = *(uint32_u *)(*(uint64_u *)local_350 + 296);
                            if (v71 == 0) goto continue_b131;
                            v72 = *(uint32_u *)v14;
                            if (__builtin_expect(!!((uint8_t)sub_144f40610(v72) != 0), 0)) {
                                v39 = (struct s_142f7c7c0_39 *)(uint64_t)v72;
                            } else if (sub_1417896e0(v71) == 0 || *(uint64_u *)(v8 + 224) != 0) {
                                v39 = (struct s_142f7c7c0_39 *)(uint64_t)v72;
                            } else {
                                v73 = *(ptr_u *)local_350;
                                v74 = *(uint64_u *)&g_14ab56e30;
                                v75 = v73->f0x130_32;
                                v76 = v73->f0xa0_8;
                                *(uint32_u *)local_338 = v71;
                                *(uint8_t *)&local_338[4] = 0;
                                *(uint64_u *)&local_338[16] = v74;
                                *(uint8_t *)&local_338[5] = (v76 >> 1) & 1;
                                *(uint32_u *)&local_338[8] = v75;
                                if ((uint8_t)sub_144f40610(v72) == 0) {
                                    v39 = (struct s_142f7c7c0_39 *)sub_140651480(*(uint64_u *)&local_338[16], v8, 0x1000b, 0, 1, 5);
                                    if (v39 == NULL) {
                                        v39 = (struct s_142f7c7c0_39 *)(uint64_t)v72;
                                    } else {
                                        v77 = *(uint32_u *)&local_338[8];
                                        v78 = *(uint64_u *)local_338;
                                        v79 = (void *)(((uint64_t)v39 + 31) & 0xfffffffffffffff0);
                                        *(uint32_u *)&local_258[8] = v77;
                                        *(uint64_u *)local_258 = v78;
                                        v80 = v39->f0x70_64;
                                        if (v80 != 0) {
                                            ((fn_t)v80)(v79, v77);
                                        }
                                        if (v79 != NULL) {
                                            *(uint128_u *)v79 = *(uint128_u *)local_258;
                                            *(ptr_u *)(v79 + 16) = v8;
                                        }
                                        v39->f0x60_64 = (uint64_t)sub_142f7e470;
                                        v39->f0x68_64 = (uint64_t)sub_141b7b630;
                                        v39->f0x70_64 = (uint64_t)sub_140004380;
                                    }
                                } else {
                                    sub_142f7e360(local_338, sub_140adfb80(v72));
                                    v39 = (struct s_142f7c7c0_39 *)(uint64_t)v72;
                                }
                            }
                            if (*(uint64_u *)local_340 == 0 || *(int8_t *)(*(uint64_u *)local_340 + 384) > -1) goto continue_b131;
                            v81 = sub_140adfb80(*(uint32_u *)v14);
                            if (v81 == 0) goto continue_b131;
                            sub_140d0edd0(v81, 42);
                        }
                    continue_b131:
                        v39 = (struct s_142f7c7c0_39 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
                        v70 = v70 + 1;
                    } while (v70 != 4);
                    v38 = 0;
                }
            }
        }
    }
L_b43:
    if (!v18) {
        v82 = v15->f0x10_32;
        if (!((v82 >> 17) & 1)) {
            v15->f0x10_32 = v82 | 0x20000;
            if ((v15->f0x28_64 | v15->f0x18_64) != 0) {
                ((fn_t)v15->f0x30_64)((void *)v15 + 24, 17);
            }
        }
        v83 = as_f32((uint32_t)v19) + 1.0f;
        if (local_351 == 0) {
            if (*(uint32_u *)local_348 == 1 && (uint8_t)(uint64_t)v39 == 1 && *(int32_u *)&local_338[12] <= *(int32_u *)local_344) {
                v84 = f32_max_x86(v22, v83);
                v85 = (uint128_t)as_u32(v84 * v84);
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v31)) != 0) goto L_b55;
            }
            v86 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)v14);
            if (v86 == NULL) {
                sub_142f7e4b0(v8);
            } else {
                sub_140739370(v86);
                sub_142f7e4b0(v8);
            }
        }
    L_b55:
        if ((v15->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_141febe60(v8) != 0) {
                v87 = *(uint32_u *)v14;
                v88 = sub_14501adc0(v87);
                v89 = v15->f0x8_64;
                *(uint8_t *)local_348 = v88;
                *(uint8_t *)local_344 = (uint8_t)sub_145de48d0(v89);
                if ((uint8_t)sub_14501adc0(v87) == 0) {
                    v90 = (struct s_142f7c7c0_58 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v8, 47, 0, 1, 5);
                    if (v90 != NULL) {
                        v91 = v90->f0x70_64;
                        v92 = (void *)(((uint64_t)v90 + 31) & 0xfffffffffffffff0);
                        if (__builtin_expect(!!(v91 != 0), 0)) {
                            ((fn_t)v91)(v92);
                        }
                        if (v92 != NULL) {
                            *(uint16_u *)v92 = *(uint8_t *)local_348 | ((uint32_t)*(uint8_t *)local_344 << 8);
                            *(ptr_u *)(v92 + 8) = v8;
                        }
                        v90->f0x60_64 = (uint64_t)sub_142f7e660;
                        v90->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v90->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    v93 = (struct s_142f7c7c0_46 *)sub_140adfbd0(v87);
                    if (*(uint8_t *)local_348 == 0) {
                        sub_145a6af90(v93);
                    }
                    if (*(uint8_t *)local_344 != 0) {
                        v94 = *(float_u *)&g_1499f7650;
                        if (v94 > 0.0f) {
                            v93->f0x1a0_32 = f32_to_i64_trunc(v94 * 1000.0f);
                        }
                    }
                }
            }
        }
        v44 = *(ptr_u *)local_350;
        if (v44 != NULL) {
            if ((v15->f0x10_8 & 0x20) == 0) {
                sub_141a0f2e0(v8, v44);
                if ((uint8_t)sub_144e8f2f0(v8, &g_147f00e20) != 0 && *(uint32_u *)(*(uint64_u *)local_350 + 216) != 0) {
                    if ((uint8_t)sub_14059ee00(v8) != 0) {
                        v95 = *(uint32_u *)v14;
                        if ((uint8_t)sub_1451a3820(v95) == 0) {
                            v96 = (struct s_142f7c7c0_50 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v8, 34, 0, 1, 5);
                            if (v96 != NULL) {
                                v97 = v96->f0x70_64;
                                v98 = (void *)(((uint64_t)v96 + 31) & 0xfffffffffffffff0);
                                if (v97 != 0) {
                                    ((fn_t)v97)(v98);
                                }
                                if (v98 != NULL) {
                                    *(ptr_u *)(v98 + 8) = v8;
                                }
                                v96->f0x60_64 = (uint64_t)sub_142f7e6d0;
                                v96->f0x68_64 = (uint64_t)sub_1408d04c0;
                                v96->f0x70_64 = (uint64_t)sub_140004380;
                            }
                        } else {
                            *(uint8_t *)(sub_140a0aa60(v95) + 688) = 1;
                        }
                    }
                }
                v44 = *(ptr_u *)local_350;
                if (v15->f0x230_64 == 0 && v15->f0x248_32 == 0 && v15->f0x260_32 == 0 && v15->f0x278_32 == 0) {
                    v99 = (struct s_141bdfc80_1 *)v44->f0x138_64;
                    if (v99 != NULL) {
                        sub_141bdfc80(v8, v99);
                    }
                }
                if (v15->f0x3d0_64 == 0 && v15->f0x3e8_32 == 0 && v15->f0x400_32 == 0 && v15->f0x418_32 == 0) {
                    v100 = v44->f0x140_64;
                    if (v100 != 0 || v44->f0x150_32 != 0 || v44->f0x14c_32 != 0) {
                        *(uint32_u *)&local_258[40] = 0;
                        *(v256_u *)&local_258[8] = v256(0, 0, 0, 0);
                        *(ptr_u *)local_258 = (void *)&g_1465a3d00;
                        *(v256_u *)&local_258[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_258[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_258[112] = 0;
                        *(uint32_u *)&local_258[136] = 0;
                        *(uint128_u *)&local_258[120] = 0;
                        *(uint128_u *)&local_258[144] = 0;
                        *(uint32_u *)&local_258[160] = 0;
                        *(uint128_u *)&local_258[168] = 0;
                        *(uint32_u *)&local_258[184] = 0;
                        *(uint128_u *)&local_258[192] = 0;
                        *(uint32_u *)&local_258[208] = 0;
                        *(uint32_u *)&local_258[256] = 0;
                        *(uint128_u *)&local_258[240] = 0;
                        *(uint32_u *)&local_258[280] = 0;
                        *(uint128_u *)&local_258[264] = 0;
                        *(uint128_u *)&local_258[288] = 0;
                        *(uint128_u *)&local_258[216] = 0;
                        *(uint32_u *)&local_258[232] = 0;
                        *(uint32_u *)&local_258[304] = 0xffffffff;
                        *(uint128_u *)&local_258[312] = 0;
                        *(uint32_u *)&local_258[328] = 0xffffffff;
                        *(uint128_u *)&local_258[336] = 0;
                        *(uint32_u *)&local_258[352] = 0xffffffff;
                        *(uint128_u *)&local_258[360] = 0;
                        *(uint32_u *)&local_258[376] = 0;
                        *(uint128_u *)&local_258[384] = 0;
                        *(uint32_u *)&local_258[400] = 0;
                        *(uint64_u *)&local_258[404] = 0x3f800000;
                        *(uint8_t *)&local_258[412] = 0;
                        sub_140f984c0(local_258);
                        v101 = *(ptr_u *)local_350;
                        *(uint64_u *)&local_258[88] = v100;
                        v102 = *(ptr_u *)local_350;
                        v103 = v101->f0x150_32;
                        *(uint32_u *)&local_258[112] = v103;
                        *(uint32_u *)&local_258[136] = v102->f0x14c_32;
                        *(uint32_u *)&local_258[160] = v103;
                        v44 = *(ptr_u *)local_350;
                        sub_141aeec30(v15, local_258, 1);
                    }
                }
                if ((uint8_t)sub_1420adbb0(v8) == 0 && (v44->f0xa0_8 & 1) != 0) {
                    sub_141430210(v8, 0, 0);
                }
            }
            sub_142f7e700(v8, v15, a1, v44->f0xa0_32);
            if ((uint8_t)sub_144e511b0(v15->f0x8_64, v15->f0x64_32, 1, 0) != 0) {
                sub_1415a1570(v8, sub_1415a2290(v8), 0, 1);
            }
        }
        if ((uint8_t)sub_144fa4c80(v8, 16) != 0) {
            v104 = (struct s_142f7c7c0_53 *)sub_144efb210(v7->f0x9c_32);
            if (v104 != NULL) {
                if ((uint8_t)sub_140083270(v104->f0x18c_32) != 0) {
                    sub_141430390(v8, 16, 0, 0);
                }
            }
        }
        if ((uint8_t)sub_144e511b0(v15->f0x8_64, v15->f0x64_32, 2, 1) != 0) {
            sub_1413141a0(*(uint64_u *)&g_14ab7f988, &local_308, v8);
            v105 = *(ptr_u *)&g_14ab7f988;
            v106 = local_308;
            v107 = (struct s_142f7c7c0_55 *)sub_1400ff260(v105->f0x8_64, v105->f0x10_16, v106);
            if ((a1->f0x30_8 & 1) != 0) {
                v108 = 0;
            } else {
                v109 = (struct s_142f7c7c0_56 *)sub_144e258f0(v8);
                if (v109 == NULL) {
                    v108 = 0;
                } else if ((uint8_t)sub_144e34620(v109->f0x170_64) == 0) {
                    v108 = 0;
                } else if (v107 == NULL) {
                    v108 = (uint8_t)sub_140d0dbf0(v8);
                } else if ((v107->f0xc9_8 & 0x20) == 0) {
                    v108 = 1;
                } else {
                    v108 = (uint8_t)sub_140d0dbf0(v8);
                }
            }
            v110 = *(ptr_u *)&g_14ab7f650;
            v111 = ((uint8_t)(uint64_t)v39 ^ 1) | v108;
            v112 = v110->f0x3c4_f32;
            v113 = v111 != 0;
            if (!v113) {
                if ((*(uint32_u *)v10 & 1) != 0 && (*(uint32_u *)(v8 + 236) & 0x100) == 0) {
                    if (v25 + *(float_u *)&g_1499f7538 > v24) {
                        v114 = v110->f0x3c0_f32;
                        if (*(uint32_u *)&g_147f00b7c > 2) goto L_b213;
                        v115 = f32_max_x86(v114, as_f32((uint32_t)v19));
                        v116 = (uint128_t)as_u32(v115 * v115);
                        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v31, v_shuffle32x4(v116, v116, 0, 0, 0, 0))) != 0) goto L_b213;
                        if ((uint8_t)sub_144f662d0(v8) != 0) goto L_b213;
                        if ((uint8_t)sub_140e4ac30(v8) != 0) goto L_b213;
                        v117 = atomic_add32((uint64_t)&g_147f00b7c, 1);
                        v118 = v117 + 1;
                        if (v118 > 3) goto L_b213;
                        sub_141a88c70(v8);
                        goto L_b213;
                    }
                }
            }
            if (!v113) {
                if ((uint8_t)sub_142f7ea40(v8) != 0) goto L_b213;
            }
            v119 = (struct s_142f7c7c0_38 *)sub_140b07760(v8);
            if (v119 != NULL) {
                v120 = f32_max_x86(v112, v83);
                v121 = v119->f0x509_8;
                v122 = v120 * v120;
                v123 = ((uint64_t)v119 & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_348 = v123;
                *(uint32_u *)local_350 = v123;
                if (v121 == 0) {
                    v124 = v119->f0xd0_32 & 0x1fc0000;
                    *(uint32_u *)local_350 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if (v124 != 0x280000) {
                        sub_14120a580(local_258, v119->f0x150_64);
                        if (v106 == 0) {
                            *(uint32_u *)local_350 = 0;
                        } else {
                            v125 = *(uint32_u *)local_258;
                            *(uint32_u *)local_350 = ((uint64_t)v125 & 0xffffffffffffff00) | ((v125 != v106) & (v125 != 0));
                        }
                    }
                }
                if (sub_144de6230(*(uint32_u *)v14) == 0) {
                    if ((uint8_t)sub_141431630(v119->f0xd0_32) == 0) {
                        v126 = v119->f0x1c0_32;
                        v127 = (uint64_t)v126 & 0x1ffff;
                        if (v127 == 0x1ffff) {
                            *(uint32_u *)local_348 = 0;
                        } else {
                            v128 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v126 >> 17) & 0x1f) << 3));
                            if (v128 == NULL) {
                                *(uint32_u *)local_348 = 0;
                            } else {
                                v129 = v128->f0x30_32;
                                v130 = *(uint32_u *)(v128->f0x28_64 + (v127 << 2));
                                *(uint32_u *)local_348 = ((uint64_t)v128 & 0xffffffffffffff00) | ((v128->f0x0_64 != 0) & ((((v126 >> 22) ^ ((v130 >> 17) & 0x3ff)) | ((v130 & v129) ^ v129)) == 0));
                            }
                        }
                    }
                }
                if ((v111 | (~local_351 & ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v122), (uint128_t)as_u32(v122), 0, 0, 0, 0), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) != 1 || ((uint8_t)*(uint32_u *)local_350 | *(uint8_t *)local_348) != 0 || (v119->f0xc0_8 & 0x24) != 0) {
                    v44 = v119;
                } else {
                    v131 = *(ptr_u *)&g_14ab56668;
                    v44 = (void *)v119 - v131->f0x0_64;
                    v132 = (uint32_t)((uint64_t)v44 / v131->f0x8_32) & 0x1ffff;
                    local_31c = (*(uint32_u *)(v131->f0x28_64 + ((uint64_t)v132 << 2)) & 0xfffe0000) | v132;
                    *(ptr_u *)local_258 = &local_31c;
                    *(ptr_u *)&local_258[8] = (void *)sub_142f7eeb0;
                    *(ptr_u *)&local_258[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_258[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_258);
                }
            }
        L_b213:
            if (v108 != 0) {
                a1->f0x20_8 = a1->f0x20_8 & 0xfb;
            }
        }
        v133 = v15->f0x10_32;
        if (((uint8_t)v133 & 0x20) != 0) {
            return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
        }
        v15->f0x10_32 = v133 | 0x20;
        if ((v15->f0x28_64 | v15->f0x18_64) == 0) {
            return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
        }
        ((fn_t)v15->f0x30_64)((void *)v15 + 24, 5);
        return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
    }
    v44 = *(ptr_u *)local_350;
    if (*(uint32_u *)local_348 != 1) {
        return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
    }
L_b225:
    if (a1->f0x20_32 == 0) {
        return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
    }
    v134 = v44 == NULL;
    if (!v134 && (v44->f0xa0_8 & 4) != 0) {
        return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
    }
    v135 = a1->f0x2c_32;
    v136 = (v38 ^ 1) & (uint8_t)sub_140d0c890(v8, v7, v135 != 0);
    v137 = v136;
    if (!v134 && (v44->f0xa5_8 & 4) != 0) {
        v138 = (void *)sub_144eda820(v7->f0x9c_32);
        if (__builtin_expect(!!(v138 != NULL), 1)) {
            v137 = (uint8_t)sub_141323450(v138, 14) == 0 ? (uint32_t)v136 : 0;
        }
    }
    if (v137 != 0) {
        v137 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v8, 0)   == 0 ? 0 : (uint32_t)v137;
    }
    if (v137 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v139 = (struct s_142f7c7c0_63 *)sub_144fa4e80(v7->f0x9c_32);
        if (v139 == NULL) {
            v140 = 0;
        } else {
            sub_14003d990(v139->f0x10_32, v139->f0x108_32, local_258);
            v140 = *(uint32_u *)local_258;
        }
        if ((((v140 & 1) == 0) & a1->f0x20_8) == 1) {
            v141 = (struct s_142f7c7c0_64 *)sub_140d0dc50(*(uint64_u *)&g_14ab7f650, v8, 0, 0);
            if (v141 != NULL && (v141->f0x88_8 & 8) == 0) {
                if ((uint32_t)sub_140d0d810(v141, v8) == 1) goto L_142f7dcd5;
            }
        }
        if ((((v140 & 2) == 0) & (a1->f0x20_8 >> 1)) == 1) {
            v142 = (struct s_142f7c7c0_65 *)sub_140d0dc50(*(uint64_u *)&g_14ab7f650, v8, 1, 0);
            if (v142 != NULL && (v142->f0x88_8 & 8) == 0) {
                if ((uint32_t)sub_140d0d810(v142, v8) == 1) goto L_142f7dcd5;
            }
        }
        if ((((v140 & 4) == 0) & (a1->f0x20_8 >> 2)) == 1) {
            v143 = (struct s_142f7c7c0_66 *)sub_140d0dc50(*(uint64_u *)&g_14ab7f650, v8, 2, 0);
            if (v143 != NULL && (v143->f0x88_8 & 8) == 0) {
                if ((uint32_t)sub_140d0d810(v143, v8) == 1) goto L_142f7dcd5;
            }
        }
        if ((((v140 & 8) == 0) & (a1->f0x20_8 >> 3)) == 1) {
            v144 = (struct s_142f7c7c0_67 *)sub_140d0dc50(*(uint64_u *)&g_14ab7f650, v8, 3, 0);
            if (v144 != NULL && (v144->f0x88_8 & 8) == 0) {
                if ((uint32_t)sub_140d0d810(v144, v8) == 1) goto L_142f7dcd5;
            }
        }
        v137 = 0;
        goto L_b258;
    L_142f7dcd5:
        local_2c8 = *(uint128_t *)v23;
        sub_144dc3790(&local_2c8, local_258);
        ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(v7, local_258, v8, 0.0,   &v145);
        v137 = v145;
    }
L_b258:
    if (v135 == 0) {
        if (__builtin_expect(!!(v137 == 0), 1)) {
            return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
        }
        sub_145071840(&local_308);
        sub_145224ba0(&local_308, v8, 0);
        sub_140ae4a50(local_258);
        sub_145072400(&local_258[128], &local_308);
        sub_1411a3d70(local_258);
        a1->f0x2c_32 = (uint32_t)sub_1400b9980(local_258);
        return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
    }
    if (v137 != 0) {
        return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
    }
    sub_1411a3ea0((void *)a1 + 44, 0);
    return ((uint64_t)v44 & 0xffffffffffffff00) | 1;
}

int32_t sub_142f7ddb0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_1499aaee8 + 12) - *(uint32_u *)&g_147f00b94 - 25;
}

int32_t sub_142f7ddd0(struct s_142f7ddd0_0 *a1)
{
    struct s_142f7ddd0_33 *v1;
    struct s_142f7ddd0_34 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_142f7ddd0_35 *v4;
    struct s_142f7ddd0_36 *v7;
    struct s_14513a790_0 *v8;
    uint32_t local_14;

    v1 = (struct s_142f7ddd0_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
    if (v1 == NULL) {
        return 1;
    }
    if ((v1->f0xa3_8 & 2) != 0) {
        if ((uint8_t)sub_140b082a0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            v2 = (struct s_142f7ddd0_34 *)sub_144fa4e80(a1->f0x9c_32);
            if (v2 == NULL) {
                return 45;
            }
            v3 = v2->f0x2e8_32;
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v5 & v4->f0x30_32) == 0) {
                    if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) goto L_b9;
                }
            }
            if ((v2->f0x125_8 & 0x40) == 0) {
                return 45;
            }
        }
    }
L_b9:
    v6 = v1->f0x98_32;
    if (v6 == 0) {
        return 1;
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        return 1;
    }
    v8 = (struct s_14513a790_0 *)sub_144eda820(v7->f0x9c_32);
    if (v8 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = v6;
        } else {
            sub_1455db994();
            v9 = v1->f0x98_32;
        }
        local_14 = v9;
        if ((uint8_t)sub_14513a790(v8, &local_14) != 0) {
            return 11;
        }
    }
    return 1;
}

int8_t sub_142f7df00(struct s_142f7df00_0 *a1, struct s_14530f130_1 *a2, void *a3, void *a4)
{
    struct s_142f7df00_32 *v1;
    struct s_142f7df00_33 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_142f7df00_34 *v5;
    float v7;

    *(uint32_u *)a3 = 0;
    v1 = *(ptr_u *)&g_14ab7f650;
    *(uint32_u *)a4 = v1->f0x3d0_32;
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 == 4) {
        if ((uint8_t)sub_14530f130(a1, a2, 0) != 0) {
            v2 = *(ptr_u *)&g_14ab7f650;
            *(uint32_u *)a3 = 0x828069ab;
            v3 = v2->f0x3cc_32;
            v4 = 1;
            *(uint32_u *)a4 = v3;
            return v4;
        }
        v1 = *(ptr_u *)&g_14ab7f650;
    }
    v5 = (struct s_142f7df00_34 *)sub_144fa4cb0(v1, a1, 0);
    if (v5 == NULL) {
        return *(uint32_u *)a3 != 0;
    }
    v6 = v5->f0xc0_32;
    *(uint32_u *)a3 = v6;
    if (v6 != 0) {
        v7 = v5->f0xc4_f32;
        v4 = 1;
        if (!(v7 > 1e-6f)) {
            return v4;
        }
        v3 = as_u32(v7);
        *(uint32_u *)a4 = v3;
        return v4;
    }
    return 0;
}

int32_t sub_142f7dfb0(struct class_1462e68f0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v4, v5, v6, v8, v12, v14, v16, v17, v25, v26, v30, v32, v34;
    bool v3, v18, v31, v36, v40;
    uint64_t v7, v10, v11, v29;
    void *v9, *v13, *v19, *v27, *v28;
    struct s_142f7dfb0_32 *v15;
    uint128_t v20, v22, v23;
    float v21;
    struct s_142f7dfb0_33 *v24;
    uint64_t v33, v35, v37, v38, v39;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint32_u *)&g_147f00b98;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b98, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00bb4;
            v5 = *(uint32_u *)&g_147f00bb0;
            if (v4 == v5) {
                v6 = 0;
                sub_140465670(&g_147f00b98);
                return v6;
            }
            if (v4 == 0) {
                v7 = 0;
                v8 = v5;
            } else {
                v9 = *(ptr_u *)&g_147f00bb8;
                v10 = 0;
                v11 = 0;
                v12 = v4;
                do {
                    v13 = v9 + v10;
                    v14 = *(uint32_u *)v13;
                    if (v14 == 0x1ffff) goto continue_b29;
                    v16 = v14 & 0x1ffff;
                    v15 = *(ptr_u *)&g_14abbe2e8;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) != 0) goto continue_b29;
                    v18 = (v17 & 0x7fe0000) != (v14 & 0xfffe0000);
                    if (v18) goto continue_b29;
                    if (__builtin_expect(!!(v15->f0x8_32 * v16 + v15->f0x0_64 == (uint64_t)a1), 1)) {
                        v7 = (uint64_t)local_78;
                        v6 = (v7 & 0xffffffffffffff00) | 1;
                        sub_140465670(&g_147f00b98);
                        return v6;
                    }
                    if (*(uint32_u *)(v13 + 4) != a2 || v18) goto continue_b29;
                    v19 = (void *)v15->f0x0_64;
                    if (v19 == NULL) goto continue_b29;
                    class_1462e68f0__vf65((struct class_1462e68f0 *)((uint64_t)v19 + v16 * v15->f0x8_32), local_78);
                    class_1462e68f0__vf65(a1, &local_68);
                    v9 = *(ptr_u *)&g_147f00bb8;
                    v20 = v_fsub32x4(*(uint128_t *)local_78, local_68);
                    v21 = *(float_u *)(v9 + v10 + 8);
                    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                        v6 = 0;
                        sub_140465670(&g_147f00b98);
                        return v6;
                    }
                    v12 = *(uint32_u *)&g_147f00bb4;
                continue_b29:
                    v11 = v11 + 1;
                    v7 = v12;
                    v10 = v10 + 12;
                } while (v11 < v7);
                v8 = *(uint32_u *)&g_147f00bb0;
            }
            v24 = *(ptr_u *)&g_14abbe2e8;
            v25 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            if (__builtin_expect(!!((uint32_t)v7 == v8), 0)) {
                sub_145bf1150((v8 > 1 ? v8 >> 1 : 1) + v8);
                v7 = *(uint32_u *)&g_147f00bb4;
            }
            v27 = *(ptr_u *)&g_147f00bb8;
            *(uint32_u *)&g_147f00bb4 = v7 + 1;
            v28 = v27 + (uint64_t)(uint32_t)v7 * 12;
            *(uint32_u *)v28 = v26;
            *(uint32_u *)(v28 + 4) = a2;
            *(float_u *)(v28 + 8) = a3;
            v6 = (v7 & 0xffffffffffffff00) | 1;
            sub_140465670(&g_147f00b98);
            return v6;
        }
        v29 = v1;
        v30 = atomic_cas32((uint64_t)&g_147f00b98, v1, v1 + 0x10000);
        v31 = v1 == v30;
        if (v1 != v30) {
            v1 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_147f00ba8 >> 7) & 0xffffff;
        if (v32 != 0) {
            v33 = *(uint64_u *)&g_147f00ba8;
            v34 = v32;
            for (;;) {
                if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                    pause();
                    v33 = *(uint64_u *)&g_147f00ba8;
                } else {
                    v35 = atomic_cas64((uint64_t)&g_147f00ba8, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                    v36 = v33 == v35;
                    v37 = v36 ? v33 : v35;
                    if (v33 == v37) goto L_b17;
                    v33 = v37;
                }
                if (v34 == 1) break;
                v34 = v34 - 1;
            }
        }
        v38 = *(uint64_u *)&g_147f00ba8;
        do {
            *(uint64_u *)local_78 = v38;
            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_147f00ba8, 1, local_78) != 0) goto L_b17;
            }
            v39 = atomic_cas64((uint64_t)&g_147f00ba8, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (*(uint64_u *)local_78 != (uint64_t)v38);
    L_b17:
        v1 = v29;
    }
}

struct s_142f7e290_16 *sub_142f7e290(struct s_142f7e290_0 *a1)
{
    struct s_142f7e290_16 *v1;
    uint32_t v2;

    v1 = (struct s_142f7e290_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL && a1->f0x0_8 == 1), 1)) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 12) & 1)) {
            v1->f0x10_32 = v2 | 0x1000;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((fn_t)v1->f0x30_64)((void *)v1 + 24, 12);
            }
        }
    }
    return v1;
}

void sub_142f7e2f0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f7e2f0_32 *v2;
    void *v6;
    struct s_14143ea80_0 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14143ea80_0 *)sub_144dd11e0(*(uint32_u *)(v6 + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_14143ea80(v7, __noarg, v5); return;
            }
        }
    }
    return;
}

void sub_142f7e360(struct s_142f7e360_0 *a1, struct s_142f7e360_1 *a2)
{
    struct s_142f7e360_32 *v1;
    struct s_142f7e360_33 *v2;
    struct s_142f7e360_34 *v3;
    int32_t v4;
    struct s_140739650_0 *v5;
    uint64_t local_20;

    v1 = (struct s_142f7e360_32 *)sub_145310cd0(a2->f0x8_64);
    local_20 = (uint64_t)v1;
    v2 = (struct s_142f7e360_33 *)sub_140adfb80(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return;
    }
    v2->f0x179_8 = v2->f0x179_8 | 1;
    sub_141ca2360(&local_20, a1->f0x0_32, 0, 0);
    sub_140d0edd0(v2, 38);
    v3 = (struct s_142f7e360_34 *)sub_144fa4e80(v1->f0x9c_32);
    if (v3 != NULL && (int8_t)v3->f0x180_8 <= -1) {
        sub_140d0edd0(v2, 42);
    }
    if (a1->f0x5_8 == 1) {
        v2->f0x170_32 = 1;
    }
    v4 = a1->f0x8_32;
    if (v4 >= 0) {
        sub_141419540(v2, (uint32_t)v4);
    }
    v5 = (struct s_140739650_0 *)sub_1450da490(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_1407393d0(v5, 2, 0, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_145353a50(v2->f0x18_64, v2->f0x28_64) == 0), 0)) {
        sub_142f7f0d0(v1, 2); return;
    }
    return;
}

void sub_142f7e470(struct s_142f7e470_0 *a1)
{
    struct s_142f7e360_1 *v1;

    v1 = (struct s_142f7e360_1 *)sub_140adfb80(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142f7e360(a1, v1); return;
}

void sub_142f7e4b0(void *a1)
{
    int32_t v1, v2, v4, v9, v10, v11, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_142f7e4b0_32 *v5, *v7;
    struct s_142f7e4b0_33 *v6;
    uint64_t v8, v14;
    void *v13;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147f00b98;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b98, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00bb4;
            if (v4 == 0) {
                sub_140465670(&g_147f00b98); return;
            }
            v5 = *(ptr_u *)&g_147f00bb8;
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v5;
            v8 = 0;
            do {
                v9 = v7->f0x0_32;
                if (v9 == 0x1ffff) goto continue_142f7e60f;
                v10 = v9 & 0x1ffff;
                v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v6->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_142f7e60f;
                if (v10 * v6->f0x8_32 + v6->f0x0_64 != (uint64_t)a1) goto continue_142f7e60f;
                v12 = v4 - 1;
                if (v12 != (uint32_t)v8) {
                    v13 = (void *)v5 + (uint64_t)v12 * 12;
                    v7->f0x8_32 = *(uint32_u *)(v13 + 8);
                    v7->f0x0_64 = *(uint64_u *)v13;
                    v8 = v12;
                }
                *(uint32_u *)&g_147f00bb4 = v8;
                sub_140465670(&g_147f00b98); return;
            continue_142f7e60f:
                v8 = v8 + 1;
                v7 = (void *)v7 + 12;
            } while (v4 != v8);
            sub_140465670(&g_147f00b98); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_147f00b98, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147f00ba8 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147f00ba8;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_147f00ba8;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147f00ba8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147f00ba8;
        do {
            local_38 = v23;
            for (; v23 <= 4294967295; v23 = local_38) {
                if ((uint8_t)sub_140006180(&g_147f00ba8, 1, &local_38) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_147f00ba8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_38 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

struct s_142f7e660_16 *sub_142f7e660(struct s_142f7e660_0 *a1)
{
    struct s_142f7e660_16 *v1;
    float v2;

    v1 = (struct s_142f7e660_16 *)sub_140adfbd0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        sub_145a6af90(v1);
    }
    if (a1->f0x1_8 == 1) {
        v2 = *(float_u *)&g_1499f7650;
        if (v2 > 0.0f) {
            v1->f0x1a0_32 = f32_to_i64_trunc(v2 * 1000.0f);
        }
    }
    return v1;
}

struct s_142f7e6d0_16 *sub_142f7e6d0(struct s_142f7e6d0_0 *a1)
{
    struct s_142f7e6d0_16 *v1;

    v1 = (struct s_142f7e6d0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x2b0_8 = 1;
    }
    return v1;
}

void sub_142f7e700(struct s_142f7e700_0 *a1, struct s_142f7e700_1 *a2, struct s_142f7e700_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v13, v14, v16, v22, v23, v29;
    bool v2;
    uint128_t v4;
    struct s_1400f70b0_0 *v5;
    int32_t v6;
    uint64_t v7, v8, v15, v18, v25;
    struct s_142f7e700_32 *v9;
    struct s_142f7e700_33 *v10;
    uint8_t v11;
    struct s_142f7e700_35 *v12;
    struct s_142f7e700_38 *v17;
    void *v19, *v24, *v26, *v28;
    struct s_142f7e700_36 *v20;
    struct s_142f7e700_37 *v21;
    struct s_1440ce6a0_0 *v27;
    uint8_t local_158[60];
    uint8_t local_11c[4];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[168];

    if (!((a4 >> 28) & 1)) {
        return;
    }
    v1 = a2->f0x10_32;
    if ((v1 >> 19) & 1) {
        return;
    }
    v2 = ((uint8_t)v1 & 0x20) == 0;
    if (!v2) {
        v3 = a3->f0x28_32 + 3000;
        if ((uint8_t)sub_144f982f0(v3) != 0) {
            return;
        }
    }
    a3->f0x28_32 = *(uint32_u *)&g_14abbef40;
    local_118 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_118, local_108);
    v4 = *(uint32_u *)&g_1499f7690;
    v5 = *(ptr_u *)&g_1492dce40;
    local_f8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint32_t)sub_1400f70b0(v5, local_108, &local_f8, local_e8, 10, 0);
    sub_14511ca10(local_e8, local_158 + ((int64_t)v6 << 4) + 112, (int64_t)v6, sub_14025e080);
    if (v6 >= 1) {
        v7 = (uint64_t)(uint32_t)v6 << 4;
        v8 = 0;
        do {
            v9 = (struct s_142f7e700_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_158 + v8 + 112) - 106));
            if (v9 == NULL) goto continue_b9;
            v10 = (struct s_142f7e700_33 *)sub_144fbbe70(v9->f0x9c_32);
            if (v10 == NULL) goto continue_b9;
            if ((uint8_t)sub_142f7efc0(*(uint16_u *)(v10->f0x40_64 + 32), v10->f0x50_64) == 0) goto continue_b9;
            sub_145770110(*(uint64_u *)&g_14ab56e30, local_11c, v9);
            v11 = v9->f0x30_8;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
            v13 = a1->f0x9c_32;
            v14 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v15 = (uint64_t)v14 << 2;
            v16 = *(uint32_u *)(v12->f0x28_64 + v15) << 5;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3820)(v13, __noarg)   == 0) {
                v17 = (struct s_142f7e700_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 34, 0, 1, 5);
                if (v17 != NULL) {
                    v18 = v17->f0x70_64;
                    v19 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
                    if (v18 != 0) {
                        ((fn_t)v18)(v19);
                    }
                    if (v19 != NULL) {
                        *(uint32_u *)v19 = (((uint32_t)v11 & 0x1f) << 17) | (v16 & 0xffc00000) | v14;
                        *(ptr_u *)(v19 + 8) = a1;
                    }
                    v17->f0x60_64 = (uint64_t)sub_142f7eff0;
                    v17->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v17->f0x70_64 = (uint64_t)sub_140004380;
                }
            } else {
                v20 = (struct s_142f7e700_36 *)sub_140a0aa60(v13);
                if (v14 != 0x1ffff) {
                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v11 & 0x1f) << 3));
                    if (v21 != NULL) {
                        v22 = *(uint32_u *)(v21->f0x28_64 + v15);
                        if (((v22 >> 17) & 0x3ff) == v16 >> 22) {
                            v23 = v21->f0x30_32;
                            if ((v22 & v23) == v23) {
                                v24 = (void *)v21->f0x0_64;
                                if (v24 != NULL) {
                                    v25 = v20->f0x8_64;
                                    v26 = v24 + v14 * v21->f0x8_32;
                                    v27 = (struct s_1440ce6a0_0 *)sub_140a0aa60(*(uint32_u *)(v26 + 156));
                                    if (v27 != NULL) {
                                        v28 = (void *)(v25 & 0xfffffffffffffff0);
                                        sub_1440ce6a0(v20, v26);
                                        sub_1440ce6a0(v27, v28);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v2) goto L_b12;
            sub_1407393d0(a2, 0, 1, 0);
            goto L_b12;
        continue_b9:
            v8 = v8 + 16;
        } while (v7 != v8);
    }
    sub_1407393d0(a2, 0, 0, 0);
    if (v2) {
        return;
    }
    sub_142f7f0d0(a1, 0);
L_b12:
    v29 = a2->f0x10_32;
    if (!((v29 >> 19) & 1)) {
        a2->f0x10_32 = v29 | 0x80000;
        if ((a2->f0x28_64 | a2->f0x18_64) != 0) {
            ((fn_t)a2->f0x30_64)((void *)a2 + 24, 19);
        }
    }
    return;
}

int8_t sub_142f7ea40(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v12, v15, v16, v17, v20, v21, v22, v25, v26, v27, v30, v31,
        v32, v35, v36, v37, v40, v41;
    uint64_t v3, v8, v13, v18, v23, v28, v33, v38;
    struct s_142f7ea40_32 *v4;
    struct s_142f7ea40_33 *v9;
    struct s_142f7ea40_34 *v14;
    struct s_142f7ea40_35 *v19;
    struct s_142f7ea40_36 *v24;
    struct s_142f7ea40_37 *v29;
    struct s_142f7ea40_38 *v34;
    struct s_142f7ea40_39 *v39;

    v1 = *(uint32_u *)&g_147f00bc0;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (__builtin_expect(!!(((v5 >> 17) & 0x3ff) == v1 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && (uint32_t)v3 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bc4 > v2), 0)) {
                return 1;
            }
        }
    }
    v7 = *(uint32_u *)&g_147f00bc8;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bcc > v2), 0)) {
                return 1;
            }
        }
    }
    v12 = *(uint32_u *)&g_147f00bd0;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (__builtin_expect(!!(((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16) && (uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bd4 > v2), 0)) {
                return 1;
            }
        }
    }
    v17 = *(uint32_u *)&g_147f00bd8;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v19 != NULL) {
            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (__builtin_expect(!!(((v20 >> 17) & 0x3ff) == v17 >> 22 && (v21 = v19->f0x30_32, (v20 & v21) == v21) && (uint32_t)v18 * v19->f0x8_32 + v19->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bdc > v2), 0)) {
                return 1;
            }
        }
    }
    v22 = *(uint32_u *)&g_147f00be0;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v24 != NULL) {
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (__builtin_expect(!!(((v25 >> 17) & 0x3ff) == v22 >> 22 && (v26 = v24->f0x30_32, (v25 & v26) == v26) && (uint32_t)v23 * v24->f0x8_32 + v24->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00be4 > v2), 0)) {
                return 1;
            }
        }
    }
    v27 = *(uint32_u *)&g_147f00be8;
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v29 != NULL) {
            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            if (__builtin_expect(!!(((v30 >> 17) & 0x3ff) == v27 >> 22 && (v31 = v29->f0x30_32, (v30 & v31) == v31) && (uint32_t)v28 * v29->f0x8_32 + v29->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bec > v2), 0)) {
                return 1;
            }
        }
    }
    v32 = *(uint32_u *)&g_147f00bf0;
    v33 = (uint64_t)v32 & 0x1ffff;
    if (v33 != 0x1ffff) {
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
        if (v34 != NULL) {
            v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            if (__builtin_expect(!!(((v35 >> 17) & 0x3ff) == v32 >> 22 && (v36 = v34->f0x30_32, (v35 & v36) == v36) && (uint32_t)v33 * v34->f0x8_32 + v34->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bf4 > v2), 0)) {
                return 1;
            }
        }
    }
    v37 = *(uint32_u *)&g_147f00bf8;
    v38 = (uint64_t)v37 & 0x1ffff;
    if (v38 == 0x1ffff) {
        return 0;
    }
    v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
    if (v39 == NULL) {
        return 0;
    }
    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
    if (__builtin_expect(!!(((v40 >> 17) & 0x3ff) == v37 >> 22 && (v41 = v39->f0x30_32, (v40 & v41) == v41) && (uint32_t)v38 * v39->f0x8_32 + v39->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_147f00bfc > v2), 0)) {
        return 1;
    }
    return 0;
}

void sub_142f7eeb0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f7eeb0_32 *v2;
    void *v6, *v7;
    uint8_t local_4[4];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56668;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v3 * v2->f0x8_32;
            if ((*(uint8_t *)(v7 + 192) & 0x24) == 0) {
                ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v7, 1, 0, local_4);
            }
        }
    }
    return;
}

void *sub_142f7ef20(struct s_142f7ef20_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v1 + ((uint64_t)(v2 >> 6) << 3) + 288;
        *(uint64_u *)v3 = (*(uint64_u *)v3 & ~((uint64_t)1 << ((uint64_t)v2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v2 & 0x3f)) & -(uint64_t)a1->f0x4_8);
    }
    return v1;
}

uint64_t sub_142f7ef80(struct s_142f7ef80_0 *a1)
{
    uint64_t v1;

    v1 = sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_14575e0c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 240), v1);
    }
    return v1;
}

int8_t sub_142f7efc0(uint16_t a1, struct s_142f7efc0_1 *a2)
{
    uint8_t v1, v2;

    v1 = 1;
    if (a1 != 6 && a1 != 10) {
        v2 = a2->f0xd_8;
        v1 = (v2 == 17) | ((v2 & 0xfe) == 18);
    }
    return v1;
}

void sub_142f7eff0(struct s_142f7eff0_0 *a1)
{
    struct s_142f7eff0_33 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    struct s_142f7eff0_34 *v4;
    void *v7, *v9, *v11;
    struct s_1440ce6a0_0 *v10;

    v1 = (struct s_142f7eff0_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = v1->f0x8_64;
            v9 = v7 + (uint32_t)v3 * v4->f0x8_32;
            v10 = (struct s_1440ce6a0_0 *)sub_140a0aa60(*(uint32_u *)(v9 + 156));
            if (v10 != NULL) {
                v11 = (void *)(v8 & 0xfffffffffffffff0);
                sub_1440ce6a0(v1, v9);
                sub_1440ce6a0(v10, v11); return;
            }
        }
    }
    return;
}

void sub_142f7f0d0(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v8, v9;
    void *v3;
    uint64_t v4, v6;
    struct s_142f7f0d0_32 *v7;

    v1 = *(uint32_u *)&g_149e24c9c;
    if (v1 == 0) {
        return;
    }
    v2 = rol32(0xfffffffe, a2 & 0x1f);
    v3 = (void *)(*(uint64_u *)&g_149e24ca0 + 32);
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 - 32);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_142f7f16b;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_142f7f16b;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a1) {
            *(uint32_u *)v3 = *(uint32_u *)v3 & v2;
        }
    continue_142f7f16b:
        v4 = v4 + 1;
        v3 = v3 + 64;
    } while (v4 < v1);
    return;
}
