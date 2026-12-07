#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/control/control_1406f96d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/scene/scene_140986b90.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/audio/audio_1412a5230.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa430.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141715f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14212ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de40.h"
#include "americas/src/sub_story/game/renderer/renderer_14492ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_14492be00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c57f0.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

void sub_1415f5b40(struct class_146697940 *a1, struct s_1415f5b40_1 *a2)
{
    uint32_t v1, v31, v38, v92;
    void *v2, *v5, *v53, *v58, *v59, *v109, *v110, *v112, *v114, *v117;
    uint64_t v3, v29, v33, v36, v40, v47, v107, v111;
    struct s_144f62a80_2 *v4;
    struct s_1415f5b40_34 *v6;
    struct s_1415f5b40_35 *v7;
    struct class_146696f80 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v32, v34, v39, v41,
        v42, v43, v44, v49, v50, v54, v55, v64, v65, v66, v67, v70, v72, v73, v74, v78, v86, v87, v88,
        v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v115;
    struct s_1415f5b40_38 *v10;
    float v22, v23, v24, v45, v51, v56, v57, v60, v61, v68, v69, v75, v76, v77, v79, v82, v83, v84, v85,
        v89, v90, v91, v105, v106, v108, v116;
    uint8_t v25, v28, v35, v48, v52, v62, v63, v71;
    struct s_1415f5b40_53 *v30;
    struct s_1415f5b40_57 *v37;
    bool v46, v80;
    struct class_1465e2860 *v81;
    struct s_1415f5b40_45 *v94;
    struct s_144f62a80_2 *v113;
    uint8_t local_77f8[28];
    uint128_t local_77d8;
    uint128_t local_77c8;
    uint128_t local_77b8;
    uint128_t local_77a8;
    uint128_t local_7798;
    uint8_t local_7788[16];
    uint8_t local_7778[32];
    uint64_t local_3c38;
    uint8_t local_3c28[15176];

    __chkstk();
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 > 6), 1)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x7739b080, 6);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
        if (v3 != 0) {
            sub_1415fe470(a1); return;
        }
        break;
    case 1:
        *(uint64_u *)&local_3c28[15168] = 0;
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_3c38)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4, 0);
        v6 = ((struct s_1415f5b40_34 *)(*(ptr_u *)&local_3c28[15168]));
        v7 = (struct s_1415f5b40_35 *)a1->f0x20_64;
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   == 2) {
                v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_3c28[15168]));
                v8->vt->vf22(v8, local_77f8);
                if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 123) != 1) {
                    v9 = *(uint128_t *)local_77f8;
                } else {
                    v10 = (struct s_1415f5b40_38 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8))));
                    v11 = v10->f0x40_32;
                    v12 = v10->f0x44_32;
                    v13 = v10->f0x48_32;
                    v8->vt->vf17(v8, local_7788);
                    v14 = *(uint128_t *)local_7788;
                    v15 = *(uint128_t *)&local_7778[16];
                    v16 = *(uint128_t *)local_7778;
                    v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
                    v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                    v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), *(uint128_u *)local_77f8);
                }
                v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32(rsqrtss((uint32_t)v21));
                v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v21), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32)));
                if (a1->f0x696_8 == 0) {
                    v24 = a1->f0x628_f32;
                    if (v24 >= 0.0f) {
                        if (1.5f > v23) {
                            if (0.5f > v24) {
                                sub_1415d4170(((struct class_146699020 *)(v8)), local_77f8);
                                v25 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 141);
                                *(ptr_u *)&local_7788[8] = v8;
                                *(uint8_t *)local_7778 = v25;
                                *(ptr_u *)local_7788 = (void *)&g_14669b1c0;
                                ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_7788))->vf1(&local_7798);
                                v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_77f8, local_7798), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                VCALL(v8, 60)(v8, &local_77d8);
                                v8->vt->vf19(v8, &local_77c8, 1);
                                v28 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 144);
                                ((struct class_146698b00 *)((struct class_146698b00 *)local_77f8))->ctor_2(v8, v28, 0);
                                *(ptr_u *)local_77f8 = (void *)&g_14669b0e0;
                                v29 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_77f8[8] + 0x3b30) + 8))));
                                v30 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_77f8[8]));
                                v31 = *(uint32_u *)(v29 + ((int64_t)*(int32_u *)&local_77f8[24] << 2) + 76);
                                if (v31 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v30->f0x8_64)))) {
                                    v32 = 0;
                                } else {
                                    v33 = VCALL(v30, 30)(v30, v31);
                                    VCALL(v30, 33)(v30, (uint32_t)v33, local_7788);
                                    v32 = *(uint128_t *)local_7778;
                                }
                                v34 = v_fmul32x4(v_fsub32x4(local_77c8, v32), local_77d8);
                                VCALL(v8, 60)(v8, &local_77d8);
                                v8->vt->vf19(v8, &local_77c8, 1);
                                v35 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 145);
                                ((struct class_146698b00 *)((struct class_146698b00 *)local_77f8))->ctor_2(v8, v35, 1);
                                *(ptr_u *)local_77f8 = (void *)&g_14669b0e0;
                                v36 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_77f8[8] + 0x3b30) + 8))));
                                v37 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_77f8[8]));
                                v38 = *(uint32_u *)(v36 + ((int64_t)*(int32_u *)&local_77f8[24] << 2) + 76);
                                if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v37->f0x8_64)))) {
                                    v39 = 0;
                                } else {
                                    v40 = VCALL(v37, 30)(v37, v38);
                                    VCALL(v37, 33)(v37, (uint32_t)v40, local_7788);
                                    v39 = *(uint128_t *)local_7778;
                                }
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.5f) {
                                    v41 = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
                                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                    v43 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_77c8, v39), local_77d8), 0, 0, 1, 2, 7);
                                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                    if ((((uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3e4ccccd) | v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3e4ccccd)) | (a1->f0x692_8 & a1->f0x691_8)) & 1) != 0) {
                                        a1->f0x696_8 = 1;
                                        sub_141beae70(((struct s_1415fe650_0 *)(((char *)((void *)a1)) + 1040)));
                                        a1->f0x628_32 = 0xbf800000;
                                        a1->f0x690_8 = 1;
                                    }
                                }
                            }
                        }
                    }
                }
                if (a1->f0x696_8 == 1) {
                    v45 = a1->f0x580_f32;
                    v46 = f32_unordered(v45, 0.0f);
                    if (!f32_lessgreater(v45, 0.0f) && !v46 && a1->f0x693_8 == 1) {
                        a1->f0x580_f32 = v45 + a1->f0x40_f32;
                    }
                }
                a1->f0x691_16 = 0;
                a1->f0x693_8 = 0;
                v47 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 152;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 8;
                sub_1415d4170(((struct class_146699020 *)(v8)), local_77f8);
                v48 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 141);
                *(ptr_u *)&local_7788[8] = v8;
                *(uint8_t *)local_7778 = v48;
                *(ptr_u *)local_7788 = (void *)&g_14669b1c0;
                ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_7788))->vf2(&local_77d8);
                v49 = v_shuffle32x4(v_fmul32x4(local_77d8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_77f8), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                a1->f0x670_f32 = v51;
                if (-0.3f > v51) {
                    a1->f0x14c_8 = 1;
                } else if (!(-0.2f > v51) || a1->f0x14c_8 == 0) {
                    a1->f0x14c_8 = 0;
                } else {
                    a1->f0x14c_8 = 1;
                }
                sub_1415d4170(((struct class_146699020 *)(v8)), local_77f8);
                v52 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 141);
                *(ptr_u *)&local_7788[8] = v8;
                *(uint8_t *)local_7778 = v52;
                *(ptr_u *)local_7788 = (void *)&g_14669b1c0;
                ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_7788))->vf1(&local_77a8);
                v53 = ((char *)((void *)a1)) + 144;
                v54 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_77f8, local_77a8), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if (a1->f0x14d_8 != 0) {
                    v56 = 0.8f;
                } else {
                    v56 = 0.85f;
                }
                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                v58 = ((char *)((void *)a1)) + 336;
                v59 = ((char *)((void *)a1)) + 688;
                a1->f0x14d_8 = v57 > v56;
                sub_1415fa700(a1, v8, ((struct s_1415fa700_2 *)(v58)), ((struct s_1415fa700_2 *)(v59)), ((uint64_t)(v53)), a1->f0x40_32);
                sub_1415f72b0(a1, ((struct class_146699020 *)(v8)));
                sub_1415fbe80(a1, ((struct s_14001de10_33 *)(v8->f0x3b30_64)));
                sub_1415f7930(a1, v8);
                sub_1415fc760(a1, ((struct class_146699e40 *)(v8)), __noarg);
                sub_1415f6de0(a1, v8);
                sub_1415f9a20(((struct class_146699020 *)(v8)), ((struct s_1415f9a20_1 *)(v58)), ((struct s_1415f9a20_2 *)(v53)));
                sub_1415f9a20(((struct class_146699020 *)(v8)), ((struct s_1415f9a20_1 *)(v59)), ((struct s_1415f9a20_2 *)(v53)));
                sub_1415fb4f0(((struct s_1410eb190_0 *)(a1)), ((struct class_146699e40 *)(v8)));
                if (a1->f0x696_8 == 1) {
                    v60 = a1->f0x578_f32;
                    a1->f0x584_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 < 0.4f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
                    a1->f0x63c_32 = 0x3f800000;
                    if (!(v60 > 0.4f)) {
                        a1->f0x640_32 = 0x3f800000;
                        v61 = v60;
                        v62 = 0;
                    } else {
                        v63 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 144);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_7788))->ctor_2(v8, v63, 0);
                        *(ptr_u *)local_7788 = (void *)&g_14669b0e0;
                        sub_1403a1de0(local_7788, local_77f8);
                        sub_1415d4170(((struct class_146699020 *)(v8)), &local_77b8);
                        v64 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_77f8, local_77b8), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v68 = as_f32((uint32_t)(~insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < as_f32((uint32_t)v66)), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v67))), 0, 32)));
                        if (v68 > 0.85f) {
                            v69 = 0.2f;
                        } else {
                            v70 = rcpps(u128(0xbecccccebeccccce, 0xbecccccebeccccce));
                            v69 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v70), u128(0xbecccccebeccccce, 0xbecccccebeccccce), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v70), as_f32((uint32_t)v70)) * (v68 + -0.85f), 0.0f), 1.0f), 0.10000001f, 0.2f);
                        }
                        a1->f0x63c_32 = as_u32(v69);
                        a1->f0x640_32 = 0x3f800000;
                        v71 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 145);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_7788))->ctor_2(v8, v71, 1);
                        *(ptr_u *)local_7788 = (void *)&g_14669b0e0;
                        sub_1403a1de0(local_7788, local_77f8);
                        sub_1415d4170(((struct class_146699020 *)(v8)), &local_77b8);
                        v72 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_77f8, local_77b8), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = as_f32((uint32_t)(v74 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v76 = as_f32((uint32_t)~(int32_t)-(int32_t)(v75 < as_f32((uint32_t)v74)) & as_u32(f32_min_x86(1.0f, v75)));
                        if (v76 > 0.85f) {
                            v77 = 0.2f;
                        } else {
                            v78 = rcpps(u128(0xbecccccebeccccce, 0xbecccccebeccccce));
                            v77 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v78), u128(0xbecccccebeccccce, 0xbecccccebeccccce), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v78), as_f32((uint32_t)v78)) * (v76 + -0.85f), 0.0f), 1.0f), 0.10000001f, 0.2f);
                        }
                        a1->f0x640_f32 = v77;
                        v61 = a1->f0x578_f32;
                        v62 = a1->f0x696_8 ^ 1;
                    }
                    a1->f0x578_f32 = v61 + a1->f0x40_f32;
                } else {
                    v62 = 1;
                }
                if ((v62 & 1) != 0) {
                    v79 = a1->f0x628_f32;
                    v80 = f32_unordered(v79, 0.0f);
                    if (!f32_lessgreater(v79, 0.0f) && !v80) {
                        if (v7->f0xe8_f32 > 0.0f) {
                            if (((struct class_146695010 *)(a1))->sub_1457c57f0(0) == 0 && v23 > v7->f0xec_f32) {
                                v81 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 0);
                                v81->f0x28_32 = 0;
                                v81->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v81)));
                                sub_1415fe3d0(v81, v8, 0x3b80, v7->f0xdc_32);
                                sub_1415fe3d0(v81, v8, 0x4f8001, v7->f0xe0_32);
                                sub_1415fe3d0(v81, v8, 126, v7->f0xe4_32);
                            }
                        }
                    }
                }
                if (a1->f0x696_8 != 0) {
                    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
                    v82 = a1->f0x628_f32;
                } else {
                    v83 = a1->f0x628_f32;
                    if (!(v83 >= v7->f0xe8_f32)) {
                        v82 = v83;
                    } else {
                        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
                        v82 = a1->f0x628_f32;
                    }
                }
                if (v82 >= 0.0f) {
                    v84 = v82 + a1->f0x40_f32;
                    a1->f0x628_f32 = v84;
                    v82 = v84;
                }
                v85 = a1->f0x62c_f32;
                if (v85 >= 0.0f) {
                    a1->f0x62c_f32 = v85 - a1->f0x40_f32;
                }
                if (!(v57 > 0.8f)) {
                    if (v82 >= 0.0f && (a1->f0x22b_8 != 0 || a1->f0x38b_8 == 1)) {
                        v8->vt->vf23(v8, local_7788);
                        v86 = *(uint128_t *)local_7788;
                        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                        v90 = as_f32(rsqrtss(as_u32(v89)));
                        v91 = f32_fma(f32_fma(-0.5f, v90 * v90 * v89, 0.5f), v90, v90) * v89;
                        v92 = -(int32_t)(1.1754944e-38f <= v89);
                        v8->vt->vf22(v8, local_77f8);
                        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8)))) + 123) != 1) {
                            v93 = *(uint128_t *)local_77f8;
                        } else {
                            v94 = (struct s_1415f5b40_45 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v8->f0x3b30_64 + 8))));
                            v95 = v94->f0x40_32;
                            v96 = v94->f0x44_32;
                            v97 = v94->f0x48_32;
                            v8->vt->vf17(v8, local_7788);
                            v98 = *(uint128_t *)local_7778;
                            v99 = *(uint128_t *)local_7788;
                            v100 = *(uint128_t *)&local_7778[16];
                            v101 = v_shuffle32x4(v99, v100, 0, 4, 1, 5);
                            v102 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
                            v93 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v99, v100, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v101, v102, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v101, v102, 0, 4, 1, 5))))), *(uint128_u *)local_77f8);
                        }
                        if (0.35f > as_f32(v92 & as_u32(v91))) {
                            v103 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                            v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                            v106 = as_f32(rsqrtss(as_u32(v105)));
                            if (0.35f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v105), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v106 * v106 * v105, -0.5f, 0.5f), v106, v106) * v105), 0, 32)))) {
                                a1->f0x697_8 = 0;
                            }
                        }
                    }
                }
            }
        }
        v107 = sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8))));
        if (a1->f0x674_f32 > *(float_u *)((uint8_t)v107 != 0 ? (uint64_t)v7 + 248 : (uint64_t)a1 + 1664)) {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        if (__builtin_expect(!!(!(a1->f0x628_f32 > 0.0f)), 1)) {
            v108 = 0.0f;
        } else if ((uint8_t)sub_1415f6c80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8)))) != 0) {
            if (v7->f0x106_8 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 63))(v6)   == 0) {
                    v108 = 0.0f;
                } else {
                    v108 = a1->f0x674_f32 + a1->f0x40_f32;
                }
            } else {
                v108 = a1->f0x674_f32 + a1->f0x40_f32;
            }
        } else {
            v108 = 0.0f;
        }
        a1->f0x674_f32 = v108;
        v109 = *(ptr_u *)&local_3c28[15168];
        if (v109 != NULL) {
            VCALL(v109, 0)(v109, 0);
        }
        break;
    case 2: case 3: case 5:
        break;
    case 4:
        v110 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v111 = ((uint64_t (*)(FD_ANYARGS))sub_144efb7e0)(*(uint64_u *)(*(uint64_u *)(((char *)(v110)) + ((uint64_t)*(uint8_t *)(((char *)(v110)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40), 1, 40);
        if (v111 == 0) {
            return;
        }
        v112 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v112)) + ((uint64_t)*(uint8_t *)(((char *)(v112)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(*(uint64_u *)(a2->f0x8_64 + 8))));
        v113 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v114 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v114)) + ((uint64_t)*(uint8_t *)(((char *)(v114)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v113);
        if (a1->f0x68c_f32 > 0.0f) {
            sub_1415fadf0(a1, ((struct class_146696f80 *)(local_7788)), ((struct class_1466998a0 *)(&local_3c38)));
        }
        if (__builtin_expect(!!(a1->f0x696_8 == 1), 0)) {
            v115 = rcpps(u128(0x3e8000003e800000, 0x3e8000003e800000));
            v116 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v115), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v115), as_f32((uint32_t)v115)) * a1->f0x580_f32, 0.0f), 1.0f), 0.5f, 0.5f);
        } else {
            v116 = 1.0f;
        }
        v117 = ((char *)((void *)a1)) + 336;
        if (__builtin_expect(!!(a1->f0x22e_8 == 1), 0)) {
            v116 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x670_f32, 3.3333333f, 1.0f), 0.0f), 1.0f), 0.5f, 0.5f) * v116;
        }
        a1->f0x220_f32 = v116;
        sub_1415f8880(((struct s_1415f8880_0 *)(local_7788)), ((struct s_1415f8880_1 *)(&local_3c38)), ((struct s_1415f8880_2 *)(v117)));
        sub_1415f7d90(a1, ((struct s_1415f7d90_1 *)(local_7788)), ((struct class_1466998a0 *)(&local_3c38)), 0);
        a1->f0x380_f32 = v116;
        sub_1415f8880(((struct s_1415f8880_0 *)(local_7788)), ((struct s_1415f8880_1 *)(&local_3c38)), ((struct s_1415f8880_2 *)(((char *)((void *)a1)) + 688)));
        sub_1415f7d90(a1, ((struct s_1415f7d90_1 *)(local_7788)), ((struct class_1466998a0 *)(&local_3c38)), 1);
        a1->f0x22b_8 = 0;
        a1->f0x38b_8 = 0;
        *(ptr_u *)local_7788 = (void *)&g_146696f80;
        sub_144e2aa90(local_7778);
        local_3c38 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3c28);
        break;
    case 6:
        a1->f0x697_8 = 0;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    default:
        __unreachable();
    }
    return;
}

void *class_14669b1c0::vf1(void *a2)
{
    uint8_t local_58[48];

    if (__builtin_expect(!!((*(uint8_t *)(this->f0x8_64 + 0x3b40) & 1) == 0), 0)) {
        ((struct class_14669b2b0 *)((struct class_14669b2b0 *)this))->vf1(a2);
    } else {
        this->vt->vf4(this, local_58);
        *(uint128_t *)a2 = *(uint128_t *)&local_58[32];
    }
    return a2;
}

uint64_t sub_1415f6c80(struct s_144efb860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f62370(a1);
    return VCALL(v1, 27)(v1);
}

void *class_14669b1c0::vf2(void *a2)
{
    uint8_t local_58[32];

    if (__builtin_expect(!!((*(uint8_t *)(this->f0x8_64 + 0x3b40) & 1) == 0), 0)) {
        ((struct class_14669b2b0 *)((struct class_14669b2b0 *)this))->vf2(a2);
    } else {
        this->vt->vf4(this, local_58);
        *(uint128_t *)a2 = *(uint128_t *)&local_58[16];
    }
    return a2;
}

struct s_1415f6cf0_16 *class_14669b1c0::vf4(void *a2)
{
    struct s_1415f6cf0_32 *v1;
    struct s_1415f6cf0_33 *v2;
    struct s_1415f6cf0_16 *v3;
    struct s_1415f6cf0_34 *v4;
    void *v5, *v7;
    v256_t v6, v8;

    v1 = (struct s_1415f6cf0_32 *)this->f0x8_64;
    v2 = (struct s_1415f6cf0_33 *)v1->f0x3b30_64;
    if (__builtin_expect(!!((uint8_t)sub_14069e270(((void *)(v2->f0x10_64))) == 0 || (v1->f0x3b40_8 & 1) == 0), 0)) {
        return ((struct s_1415f6cf0_16 *)(((struct class_14669b2b0 *)((struct class_14669b2b0 *)this))->vf4(a2)));
    }
    v3 = (struct s_1415f6cf0_16 *)sub_144f62e80(((struct class_146696f80 *)(v2->f0x8_64)));
    v4 = (struct s_1415f6cf0_34 *)v3->f0x30_64;
    v5 = ((char *)((void *)v4)) + 560;
    if (__builtin_expect(!!((v4->f0x1e0_8 & 2) != 0), 0)) {
        v6 = *(v256_u *)v5;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v4)) + 592);
        *(v256_u *)a2 = v6;
        return v3;
    }
    v7 = ((char *)((void *)v4)) + 448;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    if ((v4->f0x1e0_8 & 2) == 0) {
        ((struct class_14669b2b0 *)((struct class_14669b2b0 *)this))->vf4(v5);
        v4->f0x1e0_8 = v4->f0x1e0_8 | 2;
    }
    v8 = *(v256_u *)v5;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v4)) + 592);
    *(v256_u *)a2 = v8;
    return ((struct s_1415f6cf0_16 *)(sub_144d9dab0(((struct s_140004b40_0 *)(v7)))));
}

void sub_1415f6de0(struct class_146697940 *a1, struct class_146696f80 *a2)
{
    uint8_t v1, v2;
    float v3, v4, v6, v9;
    uint128_t v5, v7, v8;
    uint8_t local_38[32];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    v1 = a1->f0x696_8;
    if (v1 != 1) {
        v2 = v1;
    } else {
        sub_1415fe650(((struct s_1415fe650_0 *)(((char *)((void *)a1)) + 1040)), a1, a2, a1->f0x40_32);
        v2 = a1->f0x696_8;
    }
    if ((v2 & 1) != 0) {
        v3 = a1->f0x580_f32;
        if (__builtin_expect(!!(0.0f > a1->f0x628_f32 && v3 > 0.0f), 0)) {
            a1->f0x628_32 = 0;
        }
        if (!(v3 > 0.0f)) goto L_b5;
    }
    if (__builtin_expect(!!(a1->f0x22f_8 == 1), 0)) {
        sub_141600520(a1, a2, local_38, &local_38[16]);
    } else {
        sub_1415fd4f0(a1, a2, local_38, &local_38[16]);
    }
L_b5:
    if (__builtin_expect(!!(a1->f0x696_8 == 1), 0)) {
        v4 = a1->f0x580_f32 * 3.2f;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 1328);
        v6 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
        v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 832) = v_fmuladd32x4(v7, v_fsub32x4(*(uint128_t *)&local_38[16], v5), v5);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 1312);
        *(uint128_t *)(((char *)((void *)a1)) + 480) = v_fmuladd32x4(v7, v_fsub32x4(*(uint128_t *)local_38, v8), v8);
        v9 = f32_fma(v6, a1->f0x360_f32 + -15.0f, 15.0f);
        a1->f0x200_f32 = f32_fma(v6, a1->f0x200_f32 + 10.0f, -10.0f);
        a1->f0x360_f32 = v9;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 832) = *(uint128_t *)&local_38[16];
        *(uint128_t *)(((char *)((void *)a1)) + 480) = *(uint128_t *)local_38;
    }
    return;
}

uint64_t class_14669b2b0::vf4(void *a2)
{
    void *v1, *v10, *v20;
    uint32_t v2, v6, v13, v15, v21;
    struct s_1415f6f80_32 *v3;
    uint128_t v4, v8, v12, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35;
    uint64_t v5, v9, v11, v17;
    struct s_1415f6f80_33 *v7;
    struct s_1415f6f80_34 *v14;
    uint8_t local_118[12];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)this->f0x8_64;
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_118)), (uint32_t)(VCALL(v1, 50)(v1, this->f0x10_8)   - 1));
    v2 = *(uint32_u *)&local_118[8];
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_118));
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v4 = 0;
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_108);
        v4 = *(uint128_t *)&local_108[16];
    }
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_118)), 0);
    v6 = *(uint32_u *)&local_118[8];
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_118));
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v9, local_108);
        v8 = *(uint128_t *)&local_108[16];
    }
    v10 = (void *)this->f0x8_64;
    v11 = VCALL(v10, 50)(v10, this->f0x10_8);
    if (__builtin_expect(!!((uint32_t)v11 == 0), 1)) {
        v12 = 0;
    } else {
        v13 = 0;
        v12 = 0;
        do {
            sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_118)), v13);
            v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_118));
            v15 = *(uint32_u *)&local_118[8];
            if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
                v16 = u128(0x3f80000000000000, 0x0);
            } else {
                v17 = VCALL(v14, 30)(v14, v15);
                VCALL(v14, 33)(v14, (uint32_t)v17, local_108);
                v16 = *(uint128_t *)local_108;
            }
            v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v20 = (void *)this->f0x8_64;
            v21 = v13 + 1;
            v22 = v_fmuladd32x4(v19, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(u128(0x3f800000, 0x0), v18));
            v23 = v_fadd32x4(v22, v22);
            v12 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fadd32x4(v12, 0x3f80000000000000)), v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v18)));
            v11 = VCALL(v20, 50)(v20, this->f0x10_8, v19, v23);
            v13 = v21;
        } while (v13 < (uint32_t)v11);
    }
    v24 = v_fsub32x4(v8, v4);
    local_e8 = v12;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    local_d8 = v29;
    sub_1416700e0(&local_c8, &local_e8, &local_d8);
    v30 = local_c8;
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
    *(uint128_t *)(((char *)(a2)) + 16) = v35;
    *(uint128_t *)(((char *)(a2)) + 32) = v29;
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v8, v4));
    return v11;
}

void sub_1415f72b0(struct class_146697940 *a1, struct s_1415f72b0_1 *a2)
{
    uint32_t v1, v10, v31, v32;
    uint128_t v2, v4, v5, v6, v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28;
    uint64_t v3, v13;
    float v8, v23, v24, v30;
    uint8_t v9;
    struct s_1415f72b0_36 *v11;
    struct s_1415f72b0_37 *v29;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_b8[12];
    uint8_t local_a8[64];

    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v2 = 0;
    } else {
        v3 = VCALL(a2, 30)(a2, v1);
        VCALL(a2, 33)(a2, (uint32_t)v3, local_f8);
        v2 = *(uint128_t *)&local_f8[16];
    }
    VCALL(a2, 17)(a2, local_f8);
    v4 = *(uint128_t *)&local_f8[16];
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    VCALL(a2, 17)(a2, local_a8, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = (uint32_t)v5;
    v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
    v8 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) - *(float_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_a8[8] = a2;
    *(uint8_t *)&local_a8[16] = v9;
    *(ptr_u *)local_a8 = (void *)&g_14669b1c0;
    sub_14505efe0(((struct class_14669edf0 *)(local_a8)), ((struct s_144dfbe50_1 *)(local_b8)), 0);
    v10 = *(uint32_u *)&local_b8[8];
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_b8));
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v12 = 0;
    } else {
        v13 = VCALL(v11, 30)(v11, v10);
        VCALL(v11, 33)(v11, (uint32_t)v13, local_f8);
        v12 = *(uint128_t *)&local_f8[16];
    }
    sub_141af81c0(a2, local_f8);
    v14 = v_fsub32x4(v12, *(uint128_u *)local_f8);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v19, v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    VCALL(a2, 62)(a2, &local_108, v18, v19);
    v21 = v_shuffle32x4(v_fmul32x4(v20, local_108), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v23 = 1.0f;
        v24 = 1.0f;
    } else {
        VCALL(a2, 61)(a2, &local_118);
        v25 = v_shuffle32x4(v_fmul32x4(v20, local_118), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        VCALL(a2, 60)(a2, &local_128);
        v27 = v_shuffle32x4(v_fmul32x4(v20, local_128), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    }
    v29 = (struct s_1415f72b0_37 *)a1->f0x20_64;
    if (!(v29->f0x108_f32 > v8)) {
        if (!(f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23) > v29->f0x110_f32)) {
            v30 = v29->f0x10c_f32;
            if (v24 > v30) {
                a1->f0x35c_32 = 0x3f800000;
                if ((a1->f0x69c_8 & 1) == 0) {
                    v31 = 0x3f800000;
                    a1->f0x1fc_32 = v31;
                    return;
                }
                v31 = 0;
                a1->f0x1fc_32 = v31;
                return;
            }
            if (as_f32(as_u32(v30) ^ 0x80000000) > v24) {
                if ((a1->f0x69c_8 & 2) == 0) {
                    v32 = 0x3f800000;
                } else {
                    v32 = 0;
                }
                a1->f0x35c_32 = v32;
                v31 = 0x3f800000;
                a1->f0x1fc_32 = v31;
                return;
            }
            if (a1->f0x22e_8 != 0) {
                v31 = 0x3f800000;
            } else {
                v31 = 0;
            }
            a1->f0x35c_32 = v31;
            a1->f0x1fc_32 = v31;
            return;
        }
    }
    a1->f0x35c_32 = 0x3f800000;
    v31 = 0x3f800000;
    a1->f0x1fc_32 = v31;
    return;
}

int32_t class_1463d21c0::vf27()
{
    uint64_t rdi;
    uint32_t v1;
    struct s_1415f7620_32 *v2;
    void *v3, *v4, *v26;
    uint8_t v5;
    struct s_1415f7620_34 *v6;
    struct s_1415f7620_35 *v7;
    struct s_144f62a80_2 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27;
    struct s_1415f7620_39 *v10;
    struct s_1415f7620_40 *v22;
    uint64_t v25;
    uint128_t local_3bf8;
    uint8_t local_3be8[48];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    if (__builtin_expect(!!(this->f0x90_64 == 0), 0)) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1415f7620_32 *)this->f0x90_64;
        if ((v2->f0x850_8 & 0x20) != 0) {
            v1 = ((uint64_t)this & 0xffffffffffffff00) | v2->f0x8f1_8;
        } else {
            v3 = ((char *)((void *)v2)) + 2096;
            sub_140004b40(((struct s_140004b40_0 *)(v3)));
            if ((v2->f0x850_8 & 0x20) != 0) {
                v1 = ((uint64_t)this & 0xffffffffffffff00) | v2->f0x8f1_8;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v1;
            }
            v2->f0x8f1_8 = 0;
            v4 = *(ptr_u *)(this->f0xe0_64 + 16);
            v5 = *(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_149fee6b8 + 192);
            if (__builtin_expect(!!(v5 == 255), 0)) {
                v6 = NULL;
            } else {
                v6 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 16)));
            }
            if ((uint32_t)sub_144fb2690(v6, 0, 0x1fbfb701) != 0) {
                v2->f0x8f1_8 = 1;
                if (*(uint32_u *)(this->f0x90_64 + 2304) != 0) {
                    v7 = (struct s_1415f7620_35 *)sub_144e62f00(v4);
                    if (v7->f0x156_8 != 1) {
                        v8 = (struct s_144f62a80_2 *)sub_144eb0a10(v6->f0x20_32, ((void *)(v6->f0x28_64)), 0x1fbfb701, 0);
                        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(this->f0xe0_64)), v8, (uint64_t)(0));
                        VCALL(&local_3ba8, 22)(&local_3ba8, &local_3bf8);
                        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 123) != 1) {
                            v9 = local_3bf8;
                        } else {
                            v10 = (struct s_1415f7620_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8))));
                            v11 = v10->f0x40_32;
                            v12 = v10->f0x44_32;
                            v13 = v10->f0x48_32;
                            VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
                            v14 = *(uint128_t *)local_3be8;
                            v15 = *(uint128_t *)&local_3be8[32];
                            v16 = *(uint128_t *)&local_3be8[16];
                            v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
                            v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                            v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), local_3bf8);
                        }
                        v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        sub_1412a5230(((struct class_146699e40 *)(&local_3ba8)), local_3be8);
                        v21 = *(uint128_t *)local_3be8;
                        v22 = ((struct s_14019c3e0_33 *)(*(ptr_u *)this->f0xe0_64));
                        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = ((uint64_t)(sub_141209310(((void *)(v22->f0x68_64)), v22->f0x78_8)));
                        v26 = (void *)(v25 + ((uint64_t)(((uint8_t (*)(FD_ANYARGS))this->vt->vf30)(this)   ^ 1) << 3));
                        v2->f0x8f1_8 = (uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)(((char *)(v26)) + 8)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)(((char *)(v26)) + 12))) & 1;
                        local_3ba8 = (uint64_t)&g_146696f80;
                        sub_144e2aa90(local_3b98);
                    } else {
                        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v7->f0x20_64,   &v27);
                        v2->f0x8f1_8 = f32_lessgreater(as_f32((uint32_t)v27), 0.0f) | f32_unordered(as_f32((uint32_t)v27), 0.0f);
                    }
                }
            }
            v1 = ((uint64_t)this & 0xffffffffffffff00) | v2->f0x8f1_8;
            v2->f0x850_8 = v2->f0x850_8 | 0x20;
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        }
    }
    return v1;
}

void sub_1415f7930(struct class_146697940 *a1, struct class_146696f80 *a2)
{
    bool v1;
    void *v2, *v9;
    uint128_t v3, v4, v10, v11, v13, v14, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38;
    uint8_t v5, v20;
    uint64_t v6, v12, v15, v17, v21, v24, v26, v41, v43, v45;
    uint32_t v7, v23;
    struct class_1465e2ef0 *v8;
    struct class_1463ce850 *v16;
    struct class_1465e2ef0 *v18;
    struct class_146696f80 *v19;
    struct s_1415f7930_35 *v22;
    struct class_1463ce850 *v39;
    struct class_1463ce850 *v40;
    struct class_1463ce850 *v42;
    struct class_1463ce850 *v44;
    uint64_t local_1a0;
    uint8_t local_198[48];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint8_t local_e8[48];

    v1 = 0.0f != a1->f0x48_f32;
    v2 = ((char *)((void *)a1)) + 336;
    local_1a0 = (uint64_t)a2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = 1;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)v5 & 1;
        v8 = (struct class_1465e2ef0 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), 20 - v7, 0);
        v9 = ((char *)(v2)) + v6 * 352;
        v10 = *(uint128_t *)(((char *)(v9)) + 48);
        v11 = v_fround_rtz32x4(v_fmul32x4(v4, v10));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        local_138 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
        v13 = *(uint128_t *)(((char *)(v9)) + 32);
        v14 = v_fround_rtz32x4(v_fmul32x4(v4, v13));
        v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        local_148 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
        sub_140b980e0(((struct s_1400ff240_0 *)(v8)), &local_148, &local_138, 0.02f);
        v16 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v17 = v16->vt->vf39(v16, 0, &local_138, 0.02f);
        v8->f0x58_64 = v8->f0x58_64 | v17;
        v8->f0x90_16 = (v8->f0x90_32 & 0xfffffffe) | v1;
        if (a1->f0x696_8 != 1) goto continue_b2;
        v18 = (struct class_1465e2ef0 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), 22 - v7, 0);
        v19 = (struct class_146696f80 *)local_1a0;
        v20 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v19->f0x3b30_64 + 8)))) + ((uint64_t)v7 ^ 0x91));
        ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(v19, v20, (uint32_t)(uint8_t)~v5 & 1);
        *(ptr_u *)local_198 = (void *)&g_14669b0e0;
        v21 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_198[8] + 0x3b30) + 8))));
        v22 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_198[8]));
        v23 = *(uint32_u *)(v21 + ((int64_t)*(int32_u *)&local_198[24] << 2) + 68);
        if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
            v24 = (uint64_t)local_e8;
            v25 = 0;
        } else {
            v26 = VCALL(v22, 30)(v22, v23);
            VCALL(v22, 33)(v22, (uint32_t)v26, local_e8);
            v24 = (uint64_t)local_e8;
            v25 = *(uint128_t *)&local_e8[16];
        }
        VCALL(v22, 17)(v22, v24);
        v27 = *(uint128_t *)&local_e8[16];
        v28 = v_fmul32x4(v25, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v27, v_shuffle32x4(v27, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v22, 17)(v22, local_128);
        v29 = *(uint128_t *)&local_128[48];
        v30 = (uint32_t)v28;
        v31 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_128, v29)));
        v32 = v_shuffle32x4(v31, v29, 0, 1, 2, 7);
        v33 = v_fround_rtz32x4(v_fmul32x4(v4, v32));
        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29), 0, 1, 2, 7);
        *(uint128_t *)&local_198[32] = v35;
        v36 = v_shuffle32x4(v_fadd32x4(u128(0x80000000c0400000, 0x8000000080000000), v35), *(uint128_u *)&local_198[32], 0, 1, 2, 7);
        local_168 = v35;
        v37 = v_fround_rtz32x4(v_fmul32x4(v4, v36));
        v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        local_158 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36), 0, 1, 2, 7);
        sub_140b980e0(((struct s_1400ff240_0 *)(v18)), &local_168, &local_158, 0.02f);
        v39 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v18->f0x50_64 = v39->vt->vf39(v39, 13, &local_158, 0.02f);
        v40 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v41 = v40->vt->vf39(v40, 0);
        v18->f0x58_64 = v18->f0x58_64 | v41;
        v42 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v43 = v42->vt->vf39(v42, 3);
        v18->f0x58_64 = v18->f0x58_64 | v43;
        v44 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v45 = v44->vt->vf39(v44, 4);
        v18->f0x58_64 = v18->f0x58_64 | v45;
        v18->f0x90_16 = (v18->f0x90_32 & 0xfffffffa) + (uint64_t)v1 + 4;
    continue_b2:
        if ((v5 & 1) != 0) {
            v5 = 0;
            v6 = 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1415f7d90(struct class_146697940 *a1, struct s_1415f7d90_1 *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    struct s_1415f7d90_32 *v1;
    uint64_t v2, v3, v5, v9, v10, v14, v105, v109, v115, v123, v130, v134;
    struct s_144efb860_0 *v4;
    struct s_1415f7d90_35 *v6;
    uint32_t v7, v12, v107, v117, v132;
    uint128_t v8, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v71, v72, v76, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v102, v103, v104, v108, v110, v111, v112, v113, v114, v119, v120,
        v121, v122, v124, v125, v126, v127, v133;
    struct s_1415f7d90_37 *v11;
    void *v16;
    float v70, v73, v74, v75, v77, v81, v101, v118;
    struct s_1415f7d90_40 *v106;
    struct class_146696f80 *v116;
    struct class_1466998a0 *v128;
    uint8_t v129;
    struct s_144e030b0_0 *v131;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c0[56];
    uint8_t local_188[16];
    uint8_t local_168[80];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a1->f0x696_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_1415f7d90_32 *)a2->f0x3b30_64;
    *(ptr_u *)&local_1c0[32] = a3;
    v2 = sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64)));
    v3 = a4;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1c0))->ctor_2(a2, *(uint8_t *)(v3 + v2 + 144), a4);
    *(ptr_u *)local_1c0 = (void *)&g_14669b0e0;
    v4 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_1c0[8] + 0x3b30) + 8)));
    local_1dc = a1->f0x57c_32;
    v5 = sub_144f62e80(v4);
    v6 = ((struct s_1415f7d90_35 *)(*(ptr_u *)&local_1c0[8]));
    v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_1c0[24] << 2) + 68);
    if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))), 0)) {
        v8 = 0;
    } else {
        v9 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v9, local_168);
        v6 = ((struct s_1415f7d90_35 *)(*(ptr_u *)&local_1c0[8]));
        v8 = *(uint128_t *)&local_168[16];
    }
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8))));
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1c0[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_1c0[24] << 2) + 76);
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v13 = 0;
    } else {
        v14 = VCALL(v11, 30)(v11, v12);
        VCALL(v11, 33)(v11, (uint32_t)v14, local_168);
        v13 = *(uint128_t *)&local_168[16];
    }
    v15 = v_fsub32x4(v8, v13);
    v16 = ((char *)((void *)a1)) + (v3 << 4);
    v17 = *(uint32_u *)(((char *)(v16)) + 1184);
    v18 = *(uint32_u *)(((char *)(v16)) + 1188);
    v19 = *(uint32_u *)(((char *)(v16)) + 1192);
    v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(0, v22);
    v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
    v26 = v_fmul32x4(v25, v15);
    v27 = v24 & v26;
    VCALL(a2, 17)(a2, local_168, v23, v25);
    v28 = *(uint128_t *)&local_168[16];
    v29 = *(uint128_t *)local_168;
    v30 = *(uint128_t *)&local_168[32];
    *(uint128_t *)&local_1c0[40] = v27;
    v31 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v33 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 0, 4, 1, 5))));
    v34 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v27);
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v33);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v40), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v47 = u128(0x3f80000000000000, 0x0);
    } else {
        v48 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v26;
        v49 = (uint32_t)v48;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
        v52 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
        v53 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v50, v51), v_select32x4(v_fcmp_olt32x4(v50, v52), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v51, v52), 0x3f80000000000000, u128(0x3f800000, 0x0))), v43);
        v54 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v46), 0, 1, 2, 4);
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
    }
    v59 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
    v63 = rsqrtps(v62);
    v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
    v65 = v_fmul32x4(v60, v60);
    v66 = v_fmuladd32x4(v_fmul32x4(v65, v65), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v67 = rcpps(u128(0x3e8000003e800000, 0x3e8000003e800000));
    v68 = v_select32x4(v60, v_fmuladd32x4(v_fneg32x4(v66), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v64, v66));
    v69 = a1->f0x580_32;
    v70 = as_f32((uint32_t)v68) + as_f32((uint32_t)v68);
    v71 = insert128(v68, as_u32(v70), 0, 32);
    v72 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67), v_shuffle32x4(v69, v69, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (!(1.5f > v70)) {
        v73 = 0.0f;
        v74 = 0.0f;
        v75 = as_f32((uint32_t)v72);
        v76 = *(uint128_t *)&local_1c0[40];
    } else {
        v77 = as_f32(local_1dc);
        *(uint128_t *)&local_168[64] = v72;
        local_1dc = as_u32(f32_min_x86(f32_max_x86(f32_fma(v77, 4.0f, -12.0f), 0.0f), 1.0f));
        if (v70 > 0.0001f) {
            v78 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
            v79 = rcpps(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
            v80 = (uint128_t)as_u32(v70 + -0.7f);
            v81 = as_f32((uint32_t)v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v_fneg32x4(v78)));
            v82 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v72), v81, -v81) / v70);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = rsqrtps(v86);
            v88 = v_fmul32x4(v83, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v68), v68, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v68)), v68));
            v89 = v_fmul32x4(v88, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v90 = (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v91 = v_ftosi_rtz32x4(v_fadd32x4(v89, v90));
            v92 = v_sitof32x4(v91);
            v93 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v88));
            v94 = v_fmul32x4(v93, v93);
            v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v96 = v91 & u128(0x100000001, 0x100000001);
            v97 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
            v98 = v_select32x4(v_eq32x4(v96, 0), v97, v95);
            v99 = v_select32x4(v_sub32x4(0, v96), v97, v95);
            v47 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v86), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v47), v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v91, v_eq32x4(v90, v90)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v47);
            v59 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
        }
        v100 = *(uint128_t *)&local_1c0[40];
        v101 = -as_f32(local_1dc);
        v102 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v103 = v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7));
        v104 = v_fmuladd32x4(v103, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v102, v_shuffle32x4(v100, v100, 2, 0, 5, 7)));
        v71 = v_fadd32x4(v104, v104);
        v59 = v_fmuladd32x4(v71, v59, v100);
        v73 = f32_fma(v101, 0.2984513f, 0.2984513f);
        v74 = f32_fma(v101, 0.61086524f, 0.61086524f);
        v75 = as_f32((uint32_t)*(uint128_t *)&local_168[64]);
        v76 = v_fadd32x4(v59, v_fmuladd32x4(v103, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v102)));
    }
    VCALL(a2, 60)(a2, local_188, v59, v71);
    VCALL(a2, 19)(a2, local_1d8, 1);
    v105 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1c0[8] + 0x3b30) + 8))));
    v106 = ((struct s_1415f7d90_40 *)(*(ptr_u *)&local_1c0[8]));
    v107 = *(uint32_u *)(v105 + ((int64_t)*(int32_u *)&local_1c0[24] << 2) + 76);
    if (v107 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v106->f0x8_64)))) {
        v108 = 0;
    } else {
        v109 = VCALL(v106, 30)(v106, v107);
        VCALL(v106, 33)(v106, (uint32_t)v109, local_168);
        v106 = ((struct s_1415f7d90_40 *)(*(ptr_u *)&local_1c0[8]));
        v108 = *(uint128_t *)&local_168[16];
    }
    v110 = rcpps(u128(0x3e0f5c293e0f5c29, 0x3e0f5c293e0f5c29));
    v111 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1d8, v108), *(uint128_u *)local_188), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) + -0.01f);
    v114 = (uint128_t)as_u32(v74 + v73);
    v115 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v106->f0x3b30_64 + 8))));
    v116 = ((struct class_146696f80 *)(*(ptr_u *)&local_1c0[8]));
    v117 = *(uint32_u *)(v115 + ((int64_t)*(int32_u *)&local_1c0[24] << 2) + 76);
    *(ptr_u *)local_1d8 = v116;
    *(uint32_u *)&local_1d8[8] = v117;
    VCALL(a2, 60)(a2, &local_f8);
    v118 = as_f32((uint32_t)v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v110), u128(0x3e0f5c293e0f5c29, 0x3e0f5c293e0f5c29), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110, v110), v_shuffle32x4(v113, v113, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0))));
    v119 = (uint128_t)as_u32(f32_fma(v75, v118, -v118));
    v120 = v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), local_f8, v76);
    sub_1451e9330(v116, v117, ((struct s_14031f560_33 *)(local_188)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_188)), *(uint64_u *)&local_188[8], ((struct s_14029a420_1 *)(local_168)));
    v121 = *(uint128_t *)&local_168[16];
    if (__builtin_expect(!!(v117 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v116->f0x8_64)))), 0)) {
        v122 = u128(0x3f80000000000000, 0x0);
    } else {
        v123 = v116->vt->vf30(v116, v117);
        v116->vt->vf33(v116, (uint32_t)v123, local_168);
        v122 = *(uint128_t *)local_168;
    }
    v124 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
    v125 = v_fneg32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7));
    v126 = v_fmuladd32x4(v125, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v124, v_shuffle32x4(v121, v121, 2, 0, 5, 7)));
    v127 = v_fadd32x4(v126, v126);
    *(uint128_t *)local_188 = v_fadd32x4(v_fmuladd32x4(v127, v_shuffle32x4(v122, v122, 3, 3, 7, 7), v121), v_fmuladd32x4(v125, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v124)));
    local_118 = v120;
    sub_1415f96f0(((struct s_14001cf40_32 *)(local_1d8)), local_188, &local_118);
    v128 = ((struct class_1466998a0 *)(*(ptr_u *)&local_1c0[32]));
    v129 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v128->f0x3b30_64 + 8)))) + v3 + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_168))->ctor_2(v128, v129, a4);
    *(ptr_u *)local_168 = (void *)&g_14669b0e0;
    v130 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_168[8] + 0x3b30) + 8))));
    v131 = ((struct class_146696f80 *)(*(ptr_u *)&local_168[8]));
    v132 = *(uint32_u *)(v130 + ((int64_t)*(int32_u *)&local_168[24] << 2) + 76);
    *(ptr_u *)local_188 = v131;
    *(uint32_u *)&local_188[8] = v132;
    if (v117 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v116->f0x8_64)))) {
        v133 = u128(0x3f80000000000000, 0x0);
    } else {
        v134 = v116->vt->vf30(v116, v117);
        v116->vt->vf34(v116, (uint32_t)v134, local_168);
        v133 = *(uint128_t *)local_168;
    }
    local_108 = v133;
    sub_144e030b0(v131, v132, &local_108);
    sub_144e065a0(local_168, ((struct s_14001cf40_32 *)(local_188)), ((struct s_1401a1530_0 *)(((char *)((void *)a1)) + 1440)));
    return;
}

void sub_1415f8880(struct s_1415f8880_0 *a1, struct s_1415f8880_1 *a2, struct s_1415f8880_2 *a3)
{
    uint32_t v1, v4, v8, v11, v15, v23, v41, v74, v78, v106, v134, v137;
    uint8_t v2, v9, v21, v135;
    uint64_t v3, v7, v10, v14, v22, v26, v38, v39, v43, v71, v72, v75, v76, v80, v128, v136;
    struct s_1415f8880_35 *v5;
    uint128_t v6, v13, v16, v17, v18, v19, v20, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v79, v82, v83, v84, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131,
        v132, v133;
    struct s_1415f8880_39 *v12;
    struct s_1415f8880_42 *v24;
    float v36, v37, v44, v81, v85, v86, v87;
    struct s_1415f8880_45 *v40;
    struct s_1415f8880_48 *v73;
    struct s_1415f8880_50 *v77;
    struct s_1415f8880_53 *v107;
    uint8_t local_1c8[12];
    uint8_t local_1b8[16];
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = a3->f0x0_32;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + (int32_t)(v1 + 2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a1, v2, v1);
    *(ptr_u *)local_158 = (void *)&g_14669b000;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[8] + 0x3b30) + 8))));
    v4 = *(uint32_u *)(v3 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_158, 1))(local_158)   << 2) + 100);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = VCALL(v5, 30)(v5, v4);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_198);
        v6 = *(uint128_t *)local_198;
    }
    v8 = a3->f0x0_32;
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v8 + 2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1b8))->ctor_2(a2, v9, v8);
    *(ptr_u *)local_1b8 = (void *)&g_14669b000;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[8] + 0x3b30) + 8))));
    v11 = *(uint32_u *)(v10 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_1b8, 1))(local_1b8)   << 2) + 100);
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1b8[8]));
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v13 = u128(0x3f80000000000000, 0x0);
    } else {
        v14 = VCALL(v12, 30)(v12, v11);
        VCALL(v12, 33)(v12, (uint32_t)v14, local_198);
        v13 = *(uint128_t *)local_198;
    }
    v15 = a3->f0x0_32;
    v16 = (uint32_t)v6;
    v17 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
    v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_shuffle32x4(v18, v17, 0, 5, 2, 7);
    v20 = v_shuffle32x4(v18, v17, 4, 1, 2, 7);
    v21 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v15 + 2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(a2, v21, v15);
    *(ptr_u *)local_198 = (void *)&g_14669b000;
    v22 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_198[8] + 0x3b30) + 8))));
    v23 = *(uint32_u *)(v22 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_198, 1))(local_198)   << 2) + 108);
    v24 = ((struct class_146696f80 *)(*(ptr_u *)&local_198[8]));
    local_d8 = u128(0x3f80000000000000, 0x0);
    *(ptr_u *)local_1c8 = v24;
    *(uint32_u *)&local_1c8[8] = v23;
    sub_144e030b0(v24, v23, &local_d8);
    if (__builtin_expect(!!(a3->f0xde_8 == 1), 0)) {
        sub_1450661f0(v24, v23, local_e8);
        sub_144e030b0(v24, v23, local_e8);
    }
    sub_1415f93a0(((struct s_14001cf40_32 *)(local_1c8)), local_1b8);
    if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
        v25 = u128(0x3f80000000000000, 0x0);
    } else {
        v26 = VCALL(v24, 30)(v24, v23);
        VCALL(v24, 33)(v24, (uint32_t)v26, local_198);
        v25 = *(uint128_t *)local_198;
    }
    v27 = *(uint128_t *)local_1b8;
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v17, v18, 1, 2), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 3, 2, 5, 4), v_fmul32x4(v17, v_shuffle32x4(v6, v6, 3, 3, 7, 7)))));
    v31 = v_fneg32x4(v29);
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v28));
    v35 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v25, v25, 3, 3, 7, 7), v27), v34);
    if (__builtin_expect(!!(a3->f0x4c_32 != 1), 0)) {
        v36 = 0.0f;
    } else {
        VCALL(a1, 17)(a1, local_198, v34, v29);
        v37 = *(float_u *)&local_198[28];
        v38 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[8] + 0x3b30) + 8))));
        v39 = VCALL(local_158, 1)(local_158);
        v40 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
        v41 = *(uint32_u *)(v38 + ((int64_t)(int32_t)v39 << 2) + 92);
        if (v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v40->f0x8_64)))) {
            v42 = 0;
        } else {
            v43 = VCALL(v40, 30)(v40, v41);
            VCALL(v40, 33)(v40, (uint32_t)v43, local_198);
            v42 = *(uint128_t *)&local_198[16];
        }
        v44 = v37 + 1.0f;
        VCALL(a1, 17)(a1, local_198);
        v45 = *(uint128_t *)&local_198[16];
        v46 = *(uint128_t *)&local_198[32];
        v47 = *(uint128_t *)&local_198[48];
        v48 = v_fmul32x4(v42, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v45, v_shuffle32x4(v46, v45, 3, 0, 7, 4), 3, 3, 4, 6)));
        v49 = (uint32_t)v48;
        v50 = v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)local_198, v47)));
        v51 = v_shuffle32x4(v50, v47, 0, 1, 2, 7);
        v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v53 = v_fround_rtz32x4(v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52)));
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
        v55 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47), 0, 1, 2, 7);
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v57 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v56, v56, 1, 3)), 0x4200000042000000, v_fneg32x4(v55)), *(uint128_u *)(((char *)((void *)a3)) + 64));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fmul32x4(v60, v_fmul32x4(v61, v61));
        v63 = v_fmuladd32x4(v_fmuladd32x4(v62, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61);
        v64 = v_fmul32x4(v63, v57);
        VCALL(a1, 17)(a1, local_198, v62, v53);
        v65 = *(uint128_t *)&local_198[16];
        v66 = *(uint128_t *)local_198;
        v67 = *(uint128_t *)&local_198[32];
        v68 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
        v69 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
        v70 = (uint32_t)v64;
        v71 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[8] + 0x3b30) + 8))));
        v72 = VCALL(local_158, 1)(local_158);
        v73 = ((struct s_1415f8880_48 *)(*(ptr_u *)&local_158[8]));
        v74 = *(uint32_u *)(v71 + ((int64_t)(int32_t)v72 << 2) + 92);
        *(ptr_u *)local_1b8 = v73;
        *(uint32_u *)&local_1b8[8] = v74;
        v75 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v73->f0x3b30_64 + 8))));
        v76 = VCALL(local_158, 1)(local_158);
        v77 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_158[8]));
        v78 = *(uint32_u *)(v75 + ((int64_t)(int32_t)v76 << 2) + 92);
        if (__builtin_expect(!!(v78 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v77->f0x8_64)))), 0)) {
            v79 = 0;
        } else {
            v80 = VCALL(v77, 30)(v77, v78);
            VCALL(v77, 33)(v77, (uint32_t)v80, local_198);
            v79 = *(uint128_t *)&local_198[16];
        }
        local_108 = v79;
        sub_1415f9490(((struct s_14001cf40_32 *)(local_1b8)), &local_f8, &local_108);
        v81 = a3->f0xc4_f32;
        v82 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v68, v69, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v68, v69, 0, 4, 1, 5)))), local_f8), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v44 * 0.5f * v81;
        v86 = f32_fma(v81, v44 * -1.1f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v60)) & as_u32(as_f32((uint32_t)v63) * as_f32((uint32_t)v60)))) + as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v84)) * -0.3f), 0, 32)));
        if (__builtin_expect(!!(!(v85 >= 1e-6f)), 0)) {
            v34 = (uint128_t)as_u32(v86);
            v29 = (uint128_t)as_u32(v85);
            v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v85 <= v86) & 0x3f800000);
        } else {
            v87 = v86 / v85;
            v29 = insert128(0x3f800000, as_u32(1.0f - v87), 0, 32);
            v34 = (uint128_t)as_u32(v87);
            v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v87 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v87), 0, 32) & v29));
        }
    }
    v88 = a3->f0x50_32;
    v89 = a3->f0x54_32;
    v90 = a3->f0x58_32;
    VCALL(a2, 17)(a2, local_198, v34, v29);
    v91 = *(uint128_t *)local_198;
    v92 = *(uint128_t *)&local_198[32];
    v93 = *(uint128_t *)&local_198[16];
    v94 = v_shuffle32x4(v91, v92, 0, 4, 1, 5);
    v95 = v_shuffle32x4(v93, 0, 0, 4, 1, 5);
    v96 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v91, v92, 2, 6, 3, 7), v_shuffle32x4(v93, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v94, v95, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v94, v95, 0, 4, 1, 5))));
    v97 = v_shuffle32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 1, 2, 7);
    v98 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
    v99 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
    v100 = v_fmuladd32x4(v99, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v98)));
    v101 = v_fadd32x4(v100, v100);
    v102 = (uint128_t)as_u32(v36 * a3->f0xd0_f32);
    v103 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v98)), v_fmuladd32x4(v101, v_shuffle32x4(v30, v30, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v35, v96)))), v_shuffle32x4(v102, v102, 0, 0, 0, 0), v35);
    v104 = v_shuffle32x4(v_fmul32x4(v35, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v106 = *(uint32_u *)&local_1c8[8];
        v107 = ((struct class_146696f80 *)(*(ptr_u *)local_1c8));
        v108 = *(uint32_u *)(g_146171438 + ((uint64_t)(a3->f0x0_32 == 1) << 2));
        v109 = v_shuffle32x4(v108, v108, 0, 1, 5, 4);
        v110 = v_fmul32x4(v109, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v111 = (v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v112 = v_ftosi_rtz32x4(v_fadd32x4(v110, v111));
        v113 = v_sitof32x4(v112);
        v114 = v_fmuladd32x4(v113, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v113, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v109, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v115 = v_fmul32x4(v114, v114);
        v116 = v_fmuladd32x4(v_fmul32x4(v115, v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v114);
        v117 = v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v118 = v112 & u128(0x100000001, 0x100000001);
        v119 = v_select32x4(v_eq32x4(v118, 0), v116, v117);
        v120 = v_select32x4(v_sub32x4(0, v118), v116, v117);
        v121 = v_select32x4(v_eq32x4(v112 & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000));
        v122 = v_select32x4(v_eq32x4(v_sub32x4(v112, v_eq32x4(v111, v111)) & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000));
        v123 = (uint32_t)v121;
        v124 = (uint32_t)v122;
        v125 = v_shuffle32x4(v121, v122, 2, 2, 6, 6);
        v126 = v_shuffle32x4(v122, v121, 2, 2, 6, 6);
        local_118 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v121, v122, 1, 1, 5, 5), v_shuffle32x4(v124, v124, 0, 0, 0, 0)), v_shuffle32x4(v125, v125, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v122, v121, 1, 1, 5, 5)), v_shuffle32x4(v126, v126, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        sub_144e030b0(v107, v106, &local_118);
        sub_1415f93a0(((struct s_14001cf40_32 *)(local_1c8)), local_1b8);
        if (__builtin_expect(!!(v106 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v107->f0x8_64)))), 0)) {
            v127 = u128(0x3f80000000000000, 0x0);
        } else {
            v128 = VCALL(v107, 30)(v107, v106);
            VCALL(v107, 33)(v107, (uint32_t)v128, local_198);
            v127 = *(uint128_t *)local_198;
        }
        v129 = *(uint128_t *)local_1b8;
        v130 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v131 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
        v132 = v_fmuladd32x4(v131, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v130, v_shuffle32x4(v129, v129, 2, 0, 5, 7)));
        v133 = v_fadd32x4(v132, v132);
        v35 = v_fadd32x4(v_fmuladd32x4(v133, v_shuffle32x4(v127, v127, 3, 3, 7, 7), v129), v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v130)));
    }
    local_128 = v35;
    local_138 = v103;
    sub_1415f96f0(((struct s_14001cf40_32 *)(local_1c8)), &local_128, &local_138);
    v134 = a3->f0x0_32;
    v135 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v134 + 2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(a2, v135, v134);
    *(ptr_u *)local_198 = (void *)&g_14669b000;
    v136 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_198[8] + 0x3b30) + 8))));
    v137 = *(uint32_u *)(v136 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_198, 1))(local_198)   << 2) + 108);
    *(uint64_u *)local_1b8 = *(uint64_u *)&local_198[8];
    *(uint32_u *)&local_1b8[8] = v137;
    sub_144e065a0(local_198, ((struct s_14001cf40_32 *)(local_1b8)), ((struct s_1401a1530_0 *)(((char *)((void *)a3)) + 224)));
    return;
}

void sub_1415f93a0(struct s_1415f93a0_0 *a1, void *a2)
{
    struct class_146696f80 *v1, *v4, *v6;
    uint64_t v2;
    uint8_t v3;
    struct s_1415f93a0_33 *v5;
    uint32_t v7;
    uint128_t v8;
    uint8_t local_78[17];
    uint8_t local_30[16];

    v1 = (struct class_146696f80 *)a1->f0x0_64;
    v2 = v1->vt->vf49(v1, a1->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v2 == 255), 0)) {
        *(ptr_u *)local_78 = (void *)&g_1462feb60;
        *(uint64_u *)&local_78[8] = 0;
        *(uint8_t *)&local_78[16] = 255;
        v3 = 255;
    } else {
        v4 = (struct class_146696f80 *)a1->f0x0_64;
        v4->vt->vf9(v4, local_78, (uint32_t)v2);
        v3 = *(uint8_t *)&local_78[16];
    }
    v5 = (struct s_1415f93a0_33 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8))));
    v6 = (struct class_146696f80 *)a1->f0x0_64;
    v7 = a1->f0x8_32;
    if (__builtin_expect(!!(v3 == v5->f0x8e_8), 1)) {
        sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_30)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_30)), *(uint64_u *)&local_30[8], ((struct s_14029a420_1 *)(local_78)));
        v8 = *(uint128_t *)local_78;
    } else {
        sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_30)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_30)), *(uint64_u *)&local_30[8], ((struct s_14029a420_1 *)(local_78)));
        v8 = *(uint128_u *)local_78 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v8;
    return;
}

void sub_1415f9490(struct s_1415f9490_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23;
    struct s_1415f9490_32 *v3;
    uint64_t v11;
    struct class_146696f80 *v19;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a0[20];

    v1 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_a0)), 0);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_a0)), &local_f8);
        v2 = local_f8;
        v3 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_a0));
        v4 = *(uint32_u *)&local_a0[16];
        sub_14536b740(v3, *(uint64_u *)&local_a0[8], ((struct s_14029a420_1 *)(local_e8)));
        v5 = *(uint128_t *)local_e8;
        v6 = *(uint128_t *)&local_e8[16];
        v7 = *(uint128_t *)&local_e8[32];
        v8 = *(uint128_t *)&local_e8[48];
        if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))), 0)) {
            v9 = u128(0x3f80000000000000, 0x0);
            v10 = 0;
        } else {
            v11 = VCALL(v3, 30)(v3, v4);
            VCALL(v3, 33)(v3, (uint32_t)v11, local_e8);
            v9 = *(uint128_t *)local_e8;
            v10 = *(uint128_t *)&local_e8[16];
        }
        v12 = (uint32_t)v2;
        v13 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v6, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5, v8)));
        v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v_fadd32x4(v10, v13)), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    } else if (v1 == 0) {
        v18 = 0;
    } else {
        sub_1406a1720(a1, local_e8);
        v18 = *(uint128_t *)local_e8;
    }
    v19 = (struct class_146696f80 *)a1->f0x0_64;
    v20 = v_fsub32x4(*(uint128_t *)a3, v18);
    v19->vt->vf17(v19, local_e8);
    v21 = *(uint128_u *)&local_e8[16];
    v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
    sub_1412bc1d0(a1, &local_108);
    sub_14069e2c0(a1, &local_118);
    v23 = local_108;
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7))), local_118);
    return;
}

uint64_t sub_1415f96f0(struct s_1415f96f0_0 *a1, void *a2, void *a3)
{
    struct s_1415f96f0_32 *v1;
    uint128_t v2, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47;
    uint32_t v3, v5;
    uint64_t v6, v16;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1415f96f0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v4 = u128(0x3f80000000000000, 0x0);
        v5 = v3;
    } else {
        v6 = VCALL(v1, 30)(v1, v3);
        VCALL(v1, 33)(v1, (uint32_t)v6, &local_a8);
        v1 = (struct s_1415f96f0_32 *)a1->f0x0_64;
        v4 = local_a8;
        v5 = a1->f0x8_32;
    }
    v7 = *(uint128_t *)a2;
    v8 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9));
    v14 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v2), v13);
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v15 = u128(0x3f80000000000000, 0x0);
    } else {
        v16 = VCALL(v1, 30)(v1, v5, v13, v12);
        VCALL(v1, 33)(v1, (uint32_t)v16, &local_a8);
        v15 = local_a8;
    }
    v17 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v7), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    v28 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v14);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v27), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v36 = u128(0x3f80000000000000, 0x0);
    } else {
        v37 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v38 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
        v39 = (uint32_t)v37;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
        v42 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v35, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v40, v38), v_select32x4(v_fcmp_olt32x4(v40, v41), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v38, v41), 0x3f80000000000000, u128(0x3f800000, 0x0))), v32);
        v43 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v35), 0, 1, 2, 4);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    }
    local_b8 = v36;
    return sub_144e067d0(a1, &local_b8);
}

void sub_1415f9a20(struct s_1415f9a20_0 *a1, struct s_1415f9a20_1 *a2, struct s_1415f9a20_2 *a3)
{
    bool v1, v57;
    uint8_t v2, v58, v59, v61, v68, v79, v120, v128;
    uint64_t v3, v7, v62, v63, v67, v69, v70, v74, v90, v112, v113, v115, v121, v124, v129, v133;
    uint32_t v4, v14, v56, v60, v65, v72, v87, v111, v123, v131;
    struct s_1415f9a20_35 *v5;
    uint128_t v6, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v55, v66, v73, v75, v76, v77, v81, v82, v83, v84, v89, v91, v92, v93, v94, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v108, v109, v114, v117, v118, v119, v125, v126,
        v132, v135, v136, v137, v138, v140, v141, v143, v145, v146, v147, v149, v151, v152, v154, v155,
        v156, v158, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v180;
    float v8, v9, v10, v11, v12, v13, v53, v54, v85, v86, v95, v107, v139, v142, v144, v148, v150, v153,
        v157, v159, v179;
    void *v15, *v80;
    struct s_1415f9a20_39 *v64;
    struct s_1415f9a20_43 *v71;
    struct s_1415f9a20_44 *v78;
    struct s_1415f9a20_45 *v88;
    struct s_1415f9a20_46 *v110;
    struct s_1415f9a20_32 *v116;
    struct s_1415f9a20_51 *v122;
    struct s_144efb860_0 *v127;
    struct s_1415f9a20_55 *v130;
    int64_t v134;
    uint8_t local_258[16];
    uint128_t local_248;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[28];
    uint8_t local_1e8[112];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[12];
    uint8_t local_148[28];
    uint8_t local_128[28];
    uint8_t local_108[16];

    v1 = a2->f0x0_32 == 1;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + v1 + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a1, v2, v1);
    *(ptr_u *)local_108 = (void *)&g_14669b070;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v4 = *(uint32_u *)(v3 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_108, 1))(local_108)   << 2) + 92);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, v4);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_1e8);
        v6 = *(uint128_t *)&local_1e8[16];
    }
    v8 = a3->f0x78_f32;
    v9 = a3->f0x7c_f32;
    v10 = a2->f0xc0_f32;
    v11 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & (uint128_t)as_u32(f32_min_x86(f32_max_x86(v8 + v9, 1.0f), v10))));
    if (!(0.001f > v9)) {
        v12 = v11 - v8;
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(v9, v12))) / v9;
    } else {
        v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < v8) & 0x3f800000);
    }
    v14 = a2->f0x4c_32;
    if (a3->f0xbc_8 != 0) {
        v13 = f32_min_x86(v13, a3->f0x80_f32);
    }
    if (v14 != 1) {
        return;
    }
    if (a2->f0xd9_8 != 1) {
        return;
    }
    v15 = ((char *)((void *)a2)) + 96;
    v16 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v17 = v_fsub32x4(*(uint128_t *)v15, v6);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
    VCALL(a1, 17)(a1, local_1e8, v22, u128(0x80000000800000, 0x80000000800000));
    v23 = *(uint128_t *)&local_1e8[32];
    v24 = *(uint128_t *)&local_1e8[16];
    v25 = *(uint128_t *)&local_1e8[48];
    v26 = *(uint128_t *)local_1e8;
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v29 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v24, v_shuffle32x4(v23, v24, 3, 0, 7, 4), 3, 3, 4, 6));
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v35 = v_fmuladd32x4(v_fneg32x4(v34), v33, v_fmul32x4(v32, v31));
    v36 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v27, v34));
    v37 = v_fmuladd32x4(v_fneg32x4(v31), v27, v_fmul32x4(v28, v33));
    v38 = v_shuffle32x4(v_fmul32x4(v35, v23), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rcpps(v40);
    v42 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
    v43 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v25), v16), v_fmuladd32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)));
    v44 = v_shuffle32x4(v36, v35, 0, 4, 1, 5);
    v45 = (uint32_t)v43;
    v46 = *(uint128_t *)v15;
    v47 = rcpps(v29);
    v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v35, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v42, 0, 4, 1, 5), v_shuffle32x4(v45, v45, 0, 0, 0, 0)))), v_fmuladd32x4(v_fmuladd32x4(v47, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46)), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v46);
    v49 = v_fsub32x4(v48, v6);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32(rsqrtss((uint32_t)v52));
    v54 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v52), 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32)));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v22, v20)) > v54)), 0)) {
        return;
    }
    if (a2->f0xde_8 != 1 || a2->f0xdc_8 != 1) {
        *(uint128_t *)v15 = v48;
        if (__builtin_expect(!!(0.2f > v54), 0)) {
            v55 = (uint128_t)as_u32(0.2f / v54);
            *(uint128_t *)v15 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v49, v6);
        }
    } else {
        v56 = a2->f0x0_32;
        v57 = v56 == 1;
        v58 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + v57 + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1e8))->ctor_2(a1, v58, v57);
        v59 = *(uint8_t *)&local_1e8[16];
        v60 = *(uint32_u *)&local_1e8[24];
        *(uint64_u *)&local_208[8] = *(uint64_u *)&local_1e8[8];
        *(uint8_t *)&local_208[16] = v59;
        *(uint32_u *)&local_208[24] = v60;
        *(ptr_u *)local_208 = (void *)&g_14669bc60;
        v61 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(a1->f0x3b30_64 + 8), (uint8_t)v60, v59)   + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a1, v61, 1);
        *(ptr_u *)local_128 = (void *)&g_14669b070;
        v62 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_128[8] + 0x3b30) + 8))));
        v63 = VCALL(local_128, 1)(local_128);
        v64 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_128[8]));
        v65 = *(uint32_u *)(v62 + ((int64_t)(int32_t)v63 << 2) + 92);
        if (v65 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v64->f0x8_64)))) {
            v66 = 0;
        } else {
            v67 = VCALL(v64, 30)(v64, v65);
            VCALL(v64, 33)(v64, (uint32_t)v67, local_1e8);
            v66 = *(uint128_t *)&local_1e8[16];
        }
        v68 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_148))->ctor_2(a1, v68, 0);
        *(ptr_u *)local_148 = (void *)&g_14669b070;
        v69 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_148[8] + 0x3b30) + 8))));
        v70 = VCALL(local_148, 1)(local_148);
        v71 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_148[8]));
        v72 = *(uint32_u *)(v69 + ((int64_t)(int32_t)v70 << 2) + 92);
        if (v72 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v71->f0x8_64)))) {
            v73 = 0;
        } else {
            v74 = VCALL(v71, 30)(v71, v72);
            VCALL(v71, 33)(v71, (uint32_t)v74, local_1e8);
            v73 = *(uint128_t *)&local_1e8[16];
        }
        v75 = v_fsub32x4(v66, v73);
        v76 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v77 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v78 = ((struct s_1415f9a20_44 *)(*(ptr_u *)&local_208[8]));
        v79 = *(uint8_t *)&local_208[16];
        v80 = (void *)v78->f0x0_64;
        v81 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v82 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        *(uint128_t *)local_238 = v76;
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        *(uint128_t *)local_258 = v82;
        v85 = as_f32(rsqrtss((uint32_t)v84));
        v86 = as_f32((uint32_t)v84) * (v85 * v85);
        sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_1e8)), (uint32_t)(VTCALL(v80, 50)(v78, v79, v76)   - 1));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_1e8)), ((struct s_14001cf40_32 *)(local_158)));
        v87 = *(uint32_u *)&local_158[8];
        v88 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_158));
        if (__builtin_expect(!!(v87 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v88->f0x8_64)))), 0)) {
            v89 = u128(0x3f80000000000000, 0x0);
        } else {
            v90 = VCALL(v88, 30)(v88, v87);
            VCALL(v88, 33)(v88, (uint32_t)v90, local_1e8);
            v89 = *(uint128_t *)local_1e8;
        }
        v91 = v_fadd32x4(v89, v89);
        v92 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v93 = v_shuffle32x4(v89, v89, 3, 3, 7, 7);
        v94 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
        v95 = f32_fma(v86, -0.5f, 0.5f);
        v96 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v94, v91, v_fmul32x4(v96, v93));
        v99 = v_fmuladd32x4(v_fneg32x4(v93), v97, v_fmul32x4(v92, v91));
        v100 = v_fmuladd32x4(v_fneg32x4(v97), v94, v_fneg32x4(v_fmuladd32x4(v92, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v101 = v_shuffle32x4(v99, v_shuffle32x4(v100, v98, 0, 5, 2, 3), 4, 5, 2, 3);
        v102 = (uint32_t)v77;
        v103 = v_shuffle32x4(v98, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3);
        v104 = v_shuffle32x4(v100, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3);
        v105 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
        *(uint128_t *)&local_1e8[64] = v104;
        v106 = v_fmuladd32x4(v104, v105, v_fmuladd32x4(v103, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
        *(uint64_u *)&local_1e8[96] = 0x8000000080000000;
        *(uint64_u *)&local_1e8[104] = 0x8000000080000000;
        if (__builtin_expect(!!(!v57), 0)) {
            v106 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v107 = f32_fma(v95, v85, v85);
        v108 = *(uint32_u *)local_238;
        v109 = *(uint32_u *)local_258;
        v110 = (struct s_1415f9a20_46 *)v78->f0x3b30_64;
        local_228 = v106;
        v111 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_208))) << 2));
        v112 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v110->f0x10_64 + 128))), v111);
        v113 = sub_144e05fa0(((struct class_146699e40 *)(v78->f0x8_64)));
        local_218 = 0;
        if (__builtin_expect(!!((uint32_t)v112 == (uint32_t)v113), 0)) {
            v114 = 0;
        } else {
            v115 = VCALL(v78, 30)(v78, (uint32_t)v112, v105, v104);
            VCALL(v78, 33)(v78, (uint32_t)v115, local_1e8);
            v114 = *(uint128_t *)&local_1e8[16];
        }
        *(uint128_t *)&local_1e8[80] = v114;
        v116 = (struct s_1415f9a20_32 *)a1->f0x3b30_64;
        v117 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v84)), 0, 32);
        v118 = *(uint128_u *)local_238;
        v119 = *(uint128_u *)local_258;
        local_248 = insert128(v84, as_u32(as_f32((uint32_t)v84) * v107), 0, 32);
        v120 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v116->f0x8_64))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a1, v120, 1);
        *(ptr_u *)local_128 = (void *)&g_14669b150;
        v121 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_128[8] + 0x3b30) + 8))));
        v122 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_128[8]));
        v123 = *(uint32_u *)(v121 + ((int64_t)*(int32_u *)&local_128[24] << 2) + 60);
        if (v123 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v122->f0x8_64)))) {
            v124 = VCALL(v122, 30)(v122, v123);
            VCALL(v122, 33)(v122, (uint32_t)v124, local_1e8);
            local_218 = *(uint128_t *)&local_1e8[16];
        }
        v125 = *(uint128_u *)local_238;
        v126 = *(uint128_u *)local_258;
        v127 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x3b30_64 + 8)));
        local_248 = v117 & local_248;
        v128 = *(uint8_t *)(sub_144f62e80(v127) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_148))->ctor_2(a1, v128, 0);
        *(ptr_u *)local_148 = (void *)&g_14669b150;
        v129 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_148[8] + 0x3b30) + 8))));
        v130 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_148[8]));
        v131 = *(uint32_u *)(v129 + ((int64_t)*(int32_u *)&local_148[24] << 2) + 60);
        if (v131 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v130->f0x8_64)))) {
            v132 = 0;
        } else {
            v133 = VCALL(v130, 30)(v130, v131);
            VCALL(v130, 33)(v130, (uint32_t)v133, local_1e8);
            v132 = *(uint128_t *)&local_1e8[16];
        }
        v134 = a3->f0xb8_32;
        v135 = v_fsub32x4(local_218, v132);
        *(float_u *)local_258 = as_f32((uint32_t)local_248) * 1.1f;
        v136 = *(uint128_t *)&local_1e8[64];
        v137 = v_fmuladd32x4(v136, v_shuffle32x4(v126, v126, 2, 2, 2, 2), v_fmuladd32x4(v103, v_shuffle32x4(v119, v119, 1, 1, 1, 1), v_fmul32x4(v101, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
        v138 = insert128(u128(0xbf000000bf000000, 0xbf000000bf000000), as_u32((float)v134), 0, 32);
        v139 = a2->f0xc8_f32;
        v140 = insert128(0x3f99999a, as_u32(f32_fma(v139, 1.2f, a3->f0x58_f32)), 0, 32);
        local_168 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v140, 0x41300000, 0, 4, 2, 3), v138, 0, 1, 4, 3), v140, 0, 1, 2, 4);
        v141 = sub_140f56460(&local_168);
        v142 = as_f32((uint32_t)v141) + 0.5f;
        v143 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
        v144 = v139 * 1.7f;
        v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = rsqrtps(v146);
        v148 = as_f32((uint32_t)v_select32x4(insert128(v141, (uint32_t)-(int32_t)(v142 < 0.0f), 0, 32), u128(0x3f3851ec3f3851ec, 0x3f3851ec3f3851ec), insert128(0x3d23d700, as_u32(f32_fma(f32_min_x86(1.0f, v142), 0.03999996f, 0.72f)), 0, 32))) * a2->f0xc4_f32;
        a2->f0xcc_f32 = v148;
        if (v56 != 1) {
            v149 = sub_14249de40(v144 + a3->f0x70_f32);
            v150 = as_f32((uint32_t)v149) + as_f32((uint32_t)v149);
            v151 = (uint128_t)as_u32(v144 + a3->f0x74_f32);
            v152 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v151, 0x41900000, 0, 4, 2, 3), v138, 0, 1, 4, 3), v151, 0, 1, 2, 4);
            v153 = -100.64f;
            v154 = 0xc2cbc7ae;
            v155 = v_select32x4(insert128(v149, (uint32_t)-(int32_t)(v150 < -1.0f), 0, 32), u128(0x3fb333333fb33333, 0x3fb333333fb33333), insert128(0xbed9999a, as_u32(f32_fma(f32_min_x86(1.0f, v150), -0.425f, 0.97499996f)), 0, 32));
        } else {
            v156 = sub_14249de40(v144 + a3->f0x68_f32);
            v157 = as_f32((uint32_t)v156) + as_f32((uint32_t)v156);
            v152 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41900000, v138, 0, 4, 2, 3), (uint128_t)as_u32(v144 + a3->f0x6c_f32), 0, 1, 4, 3), 0x41900000, 0, 1, 2, 4);
            v153 = -100.68f;
            v154 = 0xc2cbdc29;
            v155 = v_select32x4(insert128(v156, (uint32_t)-(int32_t)(v157 < -1.0f), 0, 32), u128(0x3fb333333fb33333, 0x3fb333333fb33333), insert128(0xbed9999a, as_u32(f32_fma(f32_min_x86(1.0f, v157), -0.425f, 0.97499996f)), 0, 32));
        }
        local_178 = v152;
        v158 = sub_140f56460(&local_178);
        v159 = as_f32((uint32_t)v158) + as_f32((uint32_t)v158);
        v160 = *(uint128_t *)&local_1e8[96];
        v161 = (uint128_t)as_u32(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146)) * as_f32((uint32_t)v160 ^ (uint32_t)v_select32x4(insert128(v158, (uint32_t)-(int32_t)(v159 < -1.0f), 0, 32), v154, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v159), 1.25f, v153)), 0, 32))));
        v162 = (uint32_t)as_u128(cosf(v155));
        v163 = sinf(v155);
        v164 = local_228;
        v165 = (uint32_t)v163;
        v166 = a2->f0xcc_32;
        v167 = (uint128_t)as_u32(v148 * v148);
        v168 = v_fmuladd32x4(v_fmuladd32x4(v164, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v137, v_shuffle32x4(v165, v165, 0, 0, 0, 0))), v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v136, v_shuffle32x4(v125, v125, 2, 2, 2, 2), v_fmuladd32x4(v103, v_shuffle32x4(v118, v118, 1, 1, 1, 1), v_fmul32x4(v101, v_shuffle32x4(v108, v108, 0, 0, 0, 0)))), v_shuffle32x4(v161, v161, 0, 0, 0, 0)));
        v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        v172 = rsqrtps(v171);
        v173 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v172, v_fneg32x4(v172)), v168);
        v174 = *(uint128_t *)v15;
        v175 = v_shuffle32x4(v_fmul32x4(v137, v49), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = v_shuffle32x4(v_fmul32x4(v164, v_fmuladd32x4(v137, v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)), v_fneg32x4(v49))), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = f32_max_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) - *(float_u *)local_258) / (as_f32((uint32_t)local_248) * 0.5500001f), 0.0f);
        v180 = (uint32_t)-(int32_t)(v179 < 1.0f) & as_u32(1.0f - v179);
        *(uint128_t *)v15 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_1e8[80], v174), v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v171), v_fmul32x4(v173, v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v171, u128(0x3db851ec3db851ec, 0x3db851ec3db851ec)), v_fmul32x4(v173, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), v160 ^ v168))), v_shuffle32x4(v180, v180, 0, 0, 0, 0), v174);
    }
    return;
}

void sub_1415fa700(struct class_146697940 *a1, struct class_146696f80 *a2, struct s_1415fa700_2 *a3, struct s_1415fa700_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm0;
    struct s_1415fa700_32 *v1;
    float v2, v3, v8, v9, v10, v13, v15, v16, v17, v20, v45;
    uint128_t v4, v5, v6, v11, v14, v18, v19, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v37, v38,
        v39, v41, v42, v43, v44, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v68,
        v69, v70, v71;
    uint8_t v7, v46, v72, v73;
    uint64_t v12, v22, v28, v36, v40, v49, v55, v63, v67;
    void *v21, *v48;
    uint32_t v23, v50;
    struct class_146696f80 *v24, *v51;
    bool v47;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1415fa700_32 *)a5;
    v2 = a3->f0xc8_f32;
    v3 = v1->f0x58_f32;
    v4 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v1->f0xb8_32), 0, 32);
    v5 = insert128(0x3f99999a, as_u32(f32_fma(v2, 1.2f, v3)), 0, 32);
    local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, 0x41300000, 0, 4, 2, 3), v4, 0, 1, 4, 3), v5, 0, 1, 2, 4);
    v6 = sub_140f56460(&local_b8);
    v7 = a3->f0xde_8;
    if (v7 != 1) {
        v8 = as_f32((uint32_t)v6);
        v9 = 0.98f;
        v10 = 0.74f;
        v11 = 0x3f99999a;
    } else {
        v12 = (v1->f0xbd_8 == 0 ? (uint32_t)(((uint64_t)((uint32_t)(uint8_t)~v1->f0xbc_8 & 1) << 1) + 1) : 0) << 2;
        v13 = *(float_u *)(g_1466979d0 + v12);
        v10 = *(float_u *)(g_1466979e0 + v12);
        v9 = *(float_u *)(g_1466979f0 + v12);
        v14 = (uint128_t)as_u32(f32_fma(v13, v2, v3));
        local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, 0x41300000, 0, 4, 2, 3), v4, 0, 1, 4, 3), v14, 0, 1, 2, 4);
        v8 = as_f32((uint32_t)sub_140f56460(&local_c8));
        v11 = (uint128_t)as_u32(v13);
    }
    v15 = v8 + 0.5f;
    v16 = v9 - v10;
    a3->f0xcc_f32 = f32_fma(v16, as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v10) * a3->f0xc4_f32;
    v17 = as_f32((uint32_t)v11) * a4->f0xc8_f32;
    if (v7 == 0) {
        v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41900000, insert128(v11, as_u32(v17 + v1->f0x5c_f32), 0, 32), 0, 4, 2, 3), v4, 0, 1, 4, 3), 0x41900000, 0, 1, 2, 4);
    } else {
        v19 = insert128(v11, as_u32(v17 + v1->f0x54_f32), 0, 32);
        v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, 0x41300000, 0, 4, 2, 3), v4, 0, 1, 4, 3), v19, 0, 1, 2, 4);
    }
    local_d8 = v18;
    v20 = as_f32((uint32_t)sub_140f56460(&local_d8)) + 0.5f;
    a4->f0xcc_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20))), v16, v10) * a4->f0xc4_f32;
    a3->f0xd9_8 = (uint8_t)sub_14492c350(a1, a2, a3, v1);
    v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v22 = *(uint64_u *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v23 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v22)), 0xa54d1d66);
    v24 = v23 != -1 ? a2 : NULL;
    if (a3->f0xd4_32 != 2) {
        v25 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
            v26 = 0;
            v27 = u128(0x3f80000000000000, 0x0);
        } else {
            v28 = v24->vt->vf30(v24, v23);
            v24->vt->vf33(v24, (uint32_t)v28, local_f8);
            v26 = *(uint128_t *)&local_f8[16];
            v27 = *(uint128_t *)local_f8;
        }
        v29 = v_fsub32x4(v25, v26);
        v30 = v_shuffle32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v32 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
        v33 = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
        v34 = v_fadd32x4(v33, v33);
        v35 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 3, 3, 7, 7), v29), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
        v36 = 128;
    } else {
        v37 = *(uint128_t *)(((char *)((void *)a3)) + 128);
        if (__builtin_expect(!!(v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))), 0)) {
            v38 = u128(0x3f80000000000000, 0x0);
            v39 = 0;
        } else {
            v40 = v24->vt->vf30(v24, v23);
            v24->vt->vf33(v24, (uint32_t)v40, local_f8);
            v38 = *(uint128_t *)local_f8;
            v39 = *(uint128_t *)&local_f8[16];
        }
        v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v42 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
        v43 = v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v44 = v_fadd32x4(v43, v43);
        v35 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_fadd32x4(v39, v37)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
        v36 = 96;
    }
    *(uint128_t *)(((char *)((void *)a3)) + v36) = v35;
    v45 = as_f32(a6);
    v46 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v46, 0);
    *(ptr_u *)local_f8 = (void *)&g_14669b000;
    sub_14212ecb0(((struct s_14212ecb0_0 *)(local_f8)), ((struct s_140502f70_0 *)(a3)));
    v47 = 0.0f > a1->f0x628_f32;
    if (a3->f0xdb_8 != 1 || ((a1->f0x696_8 ^ 1) & (v47 & v1->f0xbd_8)) != 0) {
        a3->f0xc8_f32 = v45 + a3->f0xc8_f32;
    }
    a4->f0xd9_8 = (uint8_t)sub_14492c350(a1, a2, a4, v1);
    v48 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v49 = *(uint64_u *)(*(uint64_u *)(((char *)(v48)) + ((uint64_t)*(uint8_t *)(((char *)(v48)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v50 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v49)), 0xa54d1d66);
    v51 = v50 != -1 ? a2 : NULL;
    if (a4->f0xd4_32 != 2) {
        v52 = *(uint128_t *)(((char *)((void *)a4)) + 96);
        if (v50 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v51->f0x8_64)))) {
            v53 = 0;
            v54 = u128(0x3f80000000000000, 0x0);
        } else {
            v55 = v51->vt->vf30(v51, v50);
            v51->vt->vf33(v51, (uint32_t)v55, local_f8);
            v53 = *(uint128_t *)&local_f8[16];
            v54 = *(uint128_t *)local_f8;
        }
        v56 = v_fsub32x4(v52, v53);
        v57 = v_shuffle32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54, 0, 1, 2, 7);
        v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v59 = v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7));
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
        v61 = v_fadd32x4(v60, v60);
        v62 = v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v54, v54, 3, 3, 7, 7), v56), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58)));
        v63 = 128;
    } else {
        v64 = *(uint128_t *)(((char *)((void *)a4)) + 128);
        if (__builtin_expect(!!(v50 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v51->f0x8_64)))), 0)) {
            v65 = u128(0x3f80000000000000, 0x0);
            v66 = 0;
        } else {
            v67 = v51->vt->vf30(v51, v50);
            v51->vt->vf33(v51, (uint32_t)v67, local_f8);
            v65 = *(uint128_t *)local_f8;
            v66 = *(uint128_t *)&local_f8[16];
        }
        v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v69 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
        v70 = v_fmuladd32x4(v69, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v68, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
        v71 = v_fadd32x4(v70, v70);
        v62 = v_fadd32x4(v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_fadd32x4(v66, v64)), v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v68)));
        v63 = 96;
    }
    *(uint128_t *)(((char *)((void *)a4)) + v63) = v62;
    v72 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v72, 1);
    *(ptr_u *)local_f8 = (void *)&g_14669b000;
    sub_14212ecb0(((struct s_14212ecb0_0 *)(local_f8)), ((struct s_140502f70_0 *)(a4)));
    v73 = 0.0f > a1->f0x628_f32;
    if (a4->f0xdb_8 == 1) {
        if (((a1->f0x696_8 ^ 1) & (v73 & v1->f0xbd_8)) == 0) {
            return;
        }
    }
    a4->f0xc8_f32 = v45 + a4->f0xc8_f32;
    return;
}

void sub_1415fadf0(struct class_146697940 *a1, struct class_146696f80 *a2, struct class_1466998a0 *a3)
{
    float v1, v17, v23, v26, v27, v28, v29;
    uint128_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v18, v20, v21, v24, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint32_t v4, v19, v25;
    uint64_t v8, v22;
    struct s_1415fadf0_34 *v13;
    uint8_t v71;
    uint8_t local_170[16];
    uint8_t local_158[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x630_f32;
    if (a1->f0x696_8 == 0) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v2 = (uint128_t)as_u32(v1 * 0.0f);
    }
    v3 = a1->f0x634_64;
    v4 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v4, ((struct s_14031f560_33 *)(local_170)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_170)), *(uint64_u *)&local_170[8], ((struct s_14029a420_1 *)(local_158)));
    v5 = *(uint128_t *)&local_158[32];
    v6 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = a2->vt->vf30(a2, v4);
        a2->vt->vf33(a2, (uint32_t)v8, local_158);
        v7 = *(uint128_t *)local_158;
    }
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_e8);
    v13 = (struct s_1415fadf0_34 *)a1->f0x20_64;
    v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 3, 3, 7, 7), v_fneg32x4(v5))), local_e8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v2) * a1->f0x66c_f32 * as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == 0.0f), 0, 32) & 0x3f800000)) * f32_sqrt(as_f32((uint32_t)(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v18 = insert128(v2, as_u32(v17), 0, 32);
    if (v13->f0x104_8 == 1 && (a1->f0x22b_8 != 0 || a1->f0x38b_8 == 1)) {
        a1->f0x695_8 = 1;
    }
    if (__builtin_expect(!!(0.0f > v17 || v13->f0x105_8 == 1), 0)) {
        if (a1->f0x695_8 != 0) {
            v18 = 0;
        }
    }
    v19 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v19, ((struct s_14031f560_33 *)(local_170)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_170)), *(uint64_u *)&local_170[8], ((struct s_14029a420_1 *)(local_158)));
    v20 = *(uint128_t *)&local_158[16];
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v21 = u128(0x3f80000000000000, 0x0);
    } else {
        v22 = a2->vt->vf30(a2, v19);
        a2->vt->vf33(a2, (uint32_t)v22, local_158);
        v21 = *(uint128_t *)local_158;
    }
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_f8);
    v23 = v13->f0x9c_f32;
    v24 = local_f8;
    v25 = *(uint128_u *)&a1->f0x66c_32;
    v26 = a1->f0x68c_f32;
    v27 = a1->f0x48_f32;
    if (v23 >= 1e-6f) {
        v28 = v27 / v23;
        v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))) * v26;
    } else {
        v29 = as_f32((uint32_t)-(int32_t)(v23 <= v27) & as_u32(v26));
    }
    v30 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v33 = v25;
    v34 = (uint128_t)as_u32(v29 + v29);
    v35 = v_fmuladd32x4(v31, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v32, v_shuffle32x4(v20, v20, 2, 0, 5, 7))));
    v36 = v_fadd32x4(v35, v35);
    v37 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v32)), v_fmuladd32x4(v36, v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_fneg32x4(v20))), v24), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fmul32x4(v_fmul32x4(v3, v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = v_shuffle32x4(v_shuffle32x4(insert128(v30, (uint64_t)v39, 64, 64), v39, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    v41 = v_fmul32x4(v40, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v42 = v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_ftosi_rtz32x4(v42);
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v46, v45), v45);
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_sub32x4(0, v49), v48, v47);
    v51 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
    v52 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = (uint32_t)v52;
    v55 = v_shuffle32x4(v53, v52, 2, 2, 6, 6);
    v56 = (uint32_t)v53;
    v57 = v_shuffle32x4(v52, v53, 2, 2, 6, 6);
    v58 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v52, 1, 1, 5, 5))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v52, v53, 1, 1, 5, 5)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v59 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
    v62 = v_fmul32x4(v59, v59);
    v63 = v_fmuladd32x4(v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v62, v62), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v64 = rsqrtps(v61);
    v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v61);
    v66 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v68) & v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
    v71 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_158[8] = a3;
    local_108 = v_fmul32x4(v_select32x4(v59, v_fmuladd32x4(v_fneg32x4(v65), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v63, v65)), v_shuffle32x4(v34, v34, 0, 0, 0, 0));
    *(ptr_u *)local_158 = (void *)&g_14669b1c0;
    *(uint8_t *)&local_158[16] = v71;
    local_118 = v70;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_158))->vf5(&local_118, &local_108);
    return;
}

void sub_1415fb4f0(struct s_1415fb4f0_0 *a1, struct class_146699e40 *a2)
{
    uint64_t v1, v25, v26, v27, v28, v29, v30, v32, v34, v40, v56, v60, v63;
    float v2, v6, v7, v13, v14, v16, v17, v18, v49, v51;
    void *v3, *v23, *v33, *v42, *v52;
    struct s_1415fb4f0_32 *v4;
    uint128_t v5, v9, v15, v19, v20, v37, v38, v39, v41, v43, v44, v45, v46, v47, v48, v53, v59, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v72;
    bool v8, v50;
    struct s_1415fb4f0_35 *v10;
    uint32_t v11, v24, v35, v57;
    struct s_144ffb1c0_0 *v12;
    struct s_144e4df70_0 *v21;
    struct class_146696f80 *v22, *v36;
    struct s_1415fb4f0_33 *v31;
    struct class_146696f80 *v54;
    uint8_t v55;
    struct s_1415fb4f0_41 *v58;
    struct s_144e4df70_0 *v71;
    struct s_144e4e3b0_0 *v73;
    struct s_144e4e3b0_3 *v74;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[4];
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_17c[20];
    uint8_t local_168[72];
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint32_t local_d8;

    v1 = ((uint64_t)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)))));
    v2 = a1->f0x684_f32;
    local_198 = v1;
    v3 = (void *)(uint64_t)a2->vt;
    v4 = (struct s_1415fb4f0_32 *)a1->f0x20_64;
    local_1a0 = (uint64_t)a2;
    ((struct class_146699e40_vtbl *)v3)->vf66(a2, &local_d8);
    v5 = rcpps(u128(0x3f5f66f33f5f66f3, 0x3f5f66f33f5f66f3));
    v6 = f32_max_x86(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v5), u128(0x3f5f66f33f5f66f3, 0x3f5f66f33f5f66f3), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v5), as_f32((uint32_t)v5)) * as_f32(local_d8), 0.0f), 1.0f), v2);
    a1->f0x684_f32 = v6;
    v7 = a1->f0x628_f32;
    v8 = f32_unordered(v7, 0.0f);
    if (f32_lessgreater(v7, 0.0f) || v8) {
        v9 = (uint128_t)as_u32(v7);
    } else {
        sub_1400f2130(local_168, sub_141beae30(a1, ((struct s_140034e90_1 *)(sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))))))));
        v10 = (struct s_1415fb4f0_35 *)a1->f0x620_64;
        a1->f0x620_64 = *(uint64_u *)local_168;
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x30_32, 0xffffffff);
            if (v11 == 1) {
                sub_144e3f350(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
            }
        }
        v12 = (struct s_144ffb1c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ffb190(v12, 0xf186181b, ((struct s_140034e90_1 *)(a1->f0x620_64)), 1);
        v9 = a1->f0x628_32;
    }
    if (as_f32((uint32_t)v9) >= 0.0f) {
        v13 = v4->f0x98_f32;
        if (v13 >= 1e-6f) {
            v14 = as_f32((uint32_t)v9) / v13;
            v15 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v14), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v14), 0, 32));
        } else {
            v15 = ~(uint128_t)(uint32_t)-(int32_t)(v13 <= as_f32((uint32_t)v9)) & 0x3f800000;
        }
    } else {
        v15 = 0x3f800000;
    }
    v16 = v4->f0x9c_f32;
    v17 = a1->f0x48_f32;
    if (v16 >= 1e-6f) {
        v18 = v17 / v16;
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v18), 0, 32));
    } else {
        v19 = ~(uint128_t)(uint32_t)-(int32_t)(v16 <= v17) & 0x3f800000;
    }
    if (a1->f0x22f_8 == 0) {
        v15 = insert128(v15, as_u32(f32_fma(v6, as_f32((uint32_t)v15), 1.0f - v6)), 0, 32);
    }
    if ((a1->f0x596_8 & 1) != 0) {
        v20 = 0;
    } else {
        v20 = 0x3f800000;
    }
    if (a1->f0x696_8 == 0) {
        v20 = v15;
    }
    v21 = (struct s_144e4df70_0 *)local_198;
    *(ptr_u *)&local_17c[12] = ((char *)((void *)a1)) + 336;
    sub_144e4df00(v21, 0xfded0987, v19);
    sub_144e4df00(v21, 0xe53015fb, v20);
    sub_144e4df00(v21, 0xc08e9b96, 1.0f);
    v22 = (struct class_146696f80 *)local_1a0;
    sub_14492ba00(a1, local_168, v22);
    sub_144fe4690(v21, 0xbdb95962, local_168);
    local_184 = 0x64318d88;
    local_180 = 0x84703494;
    local_10c = 0x804946ad;
    local_110 = 0xf9cced0d;
    *(uint32_u *)local_17c = 0xb9d233a4;
    local_114 = 0x92de865e;
    local_118 = 0xa5d3ae7f;
    local_18c = 0xf07630c5;
    local_188 = 0x77d3eb59;
    local_11c = 0xe3178c16;
    sub_144e4df00(v21, 0xc64a7896, a1->f0x688_32);
    sub_144e4df00(v21, 0xfbdaf269, 0.0);
    v23 = ((char *)((void *)a1)) + 144;
    *(ptr_u *)&local_168[40] = a1;
    *(ptr_u *)&local_168[56] = v23;
    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
    v25 = (uint64_t)&local_118;
    v26 = (uint64_t)&local_11c;
    v27 = 0;
    v28 = (uint64_t)&local_114;
    v29 = (uint64_t)&local_10c;
    v30 = (uint64_t)&local_110;
    do {
        v31 = (struct s_1415fb4f0_33 *)a1->f0x28_64;
        *(uint32_u *)local_190 = v24;
        *(uint64_u *)&local_168[64] = v25;
        *(uint64_u *)&local_17c[4] = v26;
        v32 = v27 * 352;
        v33 = *(ptr_u *)(v31->f0x38_64 + 152);
        v34 = *(uint64_u *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint8_t *)(((char *)(v33)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
        v35 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v34)), 0xa54d1d66);
        v36 = v35 == -1 ? NULL : v22;
        v37 = *(uint128_t *)(*(uint64_u *)&local_17c[12] + v32 + 96);
        if (v35 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v36->f0x8_64)))) {
            v38 = 0;
            v39 = u128(0x3f80000000000000, 0x0);
        } else {
            v40 = v36->vt->vf30(v36, v35);
            v36->vt->vf33(v36, (uint32_t)v40, local_168);
            v38 = *(uint128_t *)&local_168[16];
            v39 = *(uint128_t *)local_168;
        }
        v41 = v_fsub32x4(v37, v38);
        v42 = (void *)(v32 + *(uint64_u *)&local_17c[12]);
        v43 = v_shuffle32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v45 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
        v46 = v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
        v47 = v_fadd32x4(v46, v46);
        v48 = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v41), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
        local_108 = v48;
        v49 = a1->f0x48_f32;
        v50 = f32_unordered(v49, 0.0f);
        if (f32_lessgreater(v49, 0.0f) || v50 || !(0.0f > a1->f0x628_f32)) {
            v51 = a1->f0x62c_f32;
            v22 = (struct class_146696f80 *)local_1a0;
            v52 = *(ptr_u *)&local_17c[4];
            if (!(v51 > 0.0f)) goto continue_b34;
            v53 = *(uint128_t *)(((char *)(v42)) + 112);
        } else {
            v54 = (struct class_146696f80 *)local_1a0;
            *(uint64_u *)&local_168[48] = v28;
            v55 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v54->f0x3b30_64 + 8)))) + v27 + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(v54, v55, (uint32_t)v27);
            *(ptr_u *)local_f8 = (void *)&g_14669b000;
            v56 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
            v57 = *(uint32_u *)(v56 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_f8, 1))(local_f8)   << 2) + 108);
            v58 = ((struct s_1415fb4f0_41 *)(*(ptr_u *)&local_f8[8]));
            if (v57 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v58->f0x8_64)))) {
                v59 = 0;
            } else {
                v60 = VCALL(v58, 30)(v58, v57);
                VCALL(v58, 33)(v58, (uint32_t)v60, local_168);
                v59 = *(uint128_t *)&local_168[16];
            }
            if (v35 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v36->f0x8_64)))) {
                v61 = 0;
                v62 = u128(0x3f80000000000000, 0x0);
            } else {
                v63 = v36->vt->vf30(v36, v35);
                v36->vt->vf33(v36, (uint32_t)v63, local_168);
                v61 = *(uint128_t *)&local_168[16];
                v62 = *(uint128_t *)local_168;
            }
            v64 = v_fsub32x4(v59, v61);
            a1 = ((struct s_1410eb190_0 *)(*(ptr_u *)&local_168[40]));
            v22 = (struct class_146696f80 *)local_1a0;
            v52 = *(ptr_u *)&local_17c[4];
            v28 = *(uint64_u *)&local_168[48];
            v65 = v_shuffle32x4(v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62, 0, 1, 2, 7);
            v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v67 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
            v68 = v_fmuladd32x4(v67, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v66, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
            v69 = v_fadd32x4(v68, v68);
            v53 = v_fadd32x4(v_fmuladd32x4(v69, v_shuffle32x4(v62, v62, 3, 3, 7, 7), v64), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v66)));
            *(uint128_t *)(((char *)(v42)) + 112) = v53;
            a1->f0x62c_32 = 0x3e99999a;
            v51 = 0.3f;
        }
        v70 = (uint128_t)as_u32(3.3333333f * v51);
        local_108 = v_fmuladd32x4(v_fsub32x4(v53, v48), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v48);
    continue_b34:
        v71 = (struct s_144e4df70_0 *)local_198;
        sub_144fe4690(v71, *(uint32_u *)v29, &local_108);
        v72 = sub_14492be00(((struct class_146699020 *)(v22)), ((struct s_14492be00_1 *)(v42)), ((struct s_14008e810_34 *)(*(uint64_u *)&local_168[56])), a1->f0x670_32);
        sub_144e4df00(v71, *(uint32_u *)v30, v72);
        sub_144e4df00(v71, *(uint32_u *)v28, *(uint32_u *)(((char *)(v42)) + 172));
        sub_144fe4690(v71, *(uint32_u *)*(uint64_u *)&local_168[64], ((char *)(v42)) + 144);
        sub_144e4df00(v71, *(uint32_u *)v52, *(uint32_u *)(((char *)(v42)) + 176));
        v24 = 0;
        v25 = (uint64_t)&local_188;
        v26 = (uint64_t)&local_18c;
        v27 = 1;
        v28 = (uint64_t)&local_184;
        v29 = (uint64_t)local_17c;
        v30 = (uint64_t)&local_180;
    } while ((*(uint8_t *)local_190 & 1) != 0);
    if (a1->f0x698_8 != 0) {
        return;
    }
    if ((uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x7739b080) != 0) {
        v73 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v74 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x7739b080, 0xcbdfbfa5);
        if (v74 != NULL) {
            sub_144e4e170(v73, 0x14ea9a61, v74);
            a1->f0x698_8 = 1;
        }
    }
    if (a1->f0x698_8 == 1) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(local_198)), 0x385cb1cb);
    }
    return;
}

void *class_14669b2b0::vf1(void *a2)
{
    void *v1;
    uint32_t v2, v7;
    struct s_1415fbd40_32 *v3;
    uint128_t v4, v8, v10, v11, v12, v13, v14;
    uint64_t v5, v9;
    struct s_1415fbd40_33 *v6;
    uint8_t local_88[32];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = (void *)this->f0x8_64;
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_58)), (uint32_t)(VCALL(v1, 50)(v1, this->f0x10_8)   - 1));
    v2 = *(uint32_u *)&local_58[8];
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_58));
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v4 = 0;
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_88);
        v4 = *(uint128_t *)&local_88[16];
    }
    sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_68)), 0);
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_68));
    v7 = *(uint32_u *)&local_68[8];
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v9, local_88);
        v8 = *(uint128_t *)&local_88[16];
    }
    v10 = v_fsub32x4(v8, v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    return a2;
}

void sub_1415fbe80(struct class_146697940 *a1, struct s_1415fbe80_1 *a2)
{
    struct s_1415fbe80_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v48, v49, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v83, v85, v86, v88, v90;
    uint8_t v3, v45, v46, v57;
    uint128_t v11, v20, v50;
    uint32_t v47;
    bool v56, v66, v84, v87, v89;
    struct s_1415fbe80_34 *v78;
    void *v79;
    struct s_1415fbe80_38 *v80;

    v1 = (struct s_1415fbe80_32 *)a1->f0x20_64;
    v2 = a1->f0x40_f32;
    v3 = a1->f0x22b_8;
    v4 = v1->f0xb8_f32;
    v5 = v1->f0xac_f32;
    v6 = f32_max_x86(0.2f + v1->f0xbc_f32 + v4, 1.2f);
    v7 = f32_max_x86(0.2f + v1->f0xb0_f32 + v5, 1.2f);
    v8 = f32_max_x86(0.2f + v1->f0xc8_f32 + v1->f0xcc_f32, 1.2f);
    if (__builtin_expect(!!((a1->f0x696_8 & 1) == 0), 0)) {
        v9 = a1->f0x208_f32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            if (v9 >= 0.0f) {
                v10 = v9 - v2;
                a1->f0x208_f32 = v10;
                v11 = (uint128_t)as_u32(v10);
            } else {
                v11 = (uint128_t)as_u32(v9);
            }
            v12 = a1->f0x20c_f32;
            if (v12 >= 0.0f) {
                v12 = v12 - v2;
                a1->f0x20c_f32 = v12;
            }
            v13 = a1->f0x210_f32;
            if (v13 >= 0.0f) {
                v14 = v13 - v2;
                a1->f0x210_f32 = v14;
            }
        } else {
            if (!(v6 >= v9)) {
                v11 = (uint128_t)as_u32(v9);
            } else {
                v15 = v2 + v9;
                a1->f0x208_f32 = v15;
                v11 = (uint128_t)as_u32(v15);
            }
            v12 = a1->f0x20c_f32;
            if (v7 >= v12) {
                v12 = v2 + v12;
                a1->f0x20c_f32 = v12;
            }
            v16 = a1->f0x210_f32;
            if (v8 >= v16) {
                v17 = v2 + v16;
                a1->f0x210_f32 = v17;
            }
        }
        v18 = a1->f0x368_f32;
        if (__builtin_expect(!!(a1->f0x38b_8 == 0), 0)) {
            if (__builtin_expect(!!(v18 >= 0.0f), 0)) {
                v19 = v18 - v2;
                a1->f0x368_f32 = v19;
                v20 = (uint128_t)as_u32(v19);
            } else {
                v20 = (uint128_t)as_u32(v18);
            }
            v21 = a1->f0x36c_f32;
            if (__builtin_expect(!!(v21 >= 0.0f), 0)) {
                v21 = v21 - v2;
                a1->f0x36c_f32 = v21;
            }
            v22 = a1->f0x370_f32;
            if (!(v22 >= 0.0f)) {
                v23 = 1.0f;
            } else {
                v24 = v22 - v2;
                v23 = 1.0f;
                a1->f0x370_f32 = v24;
            }
        } else {
            if (!(v6 >= v18)) {
                v20 = (uint128_t)as_u32(v18);
            } else {
                v25 = v2 + v18;
                a1->f0x368_f32 = v25;
                v20 = (uint128_t)as_u32(v25);
            }
            v21 = a1->f0x36c_f32;
            if (v7 >= v21) {
                v21 = v2 + v21;
                a1->f0x36c_f32 = v21;
            }
            v26 = a1->f0x370_f32;
            if (!(v8 >= v26)) {
                v23 = 1.0f;
            } else {
                v27 = v26 + v2;
                v23 = 1.0f;
                a1->f0x370_f32 = v27;
            }
        }
    } else {
        v28 = a1->f0x628_f32;
        v29 = a1->f0x208_f32;
        if (__builtin_expect(!!(v3 == 0 || !(v28 >= 0.0f)), 0)) {
            if (__builtin_expect(!!(v29 >= 0.0f), 0)) {
                v30 = v29 - v2;
                a1->f0x208_f32 = v30;
                v11 = (uint128_t)as_u32(v30);
            } else {
                v11 = (uint128_t)as_u32(v29);
            }
            v12 = a1->f0x20c_f32;
            if (v12 >= 0.0f) {
                v12 = v12 - v2;
                a1->f0x20c_f32 = v12;
            }
            v31 = a1->f0x210_f32;
            if (v31 >= 0.0f) {
                v32 = v31 - v2;
                a1->f0x210_f32 = v32;
            }
        } else {
            if (!(v6 >= v29)) {
                v11 = (uint128_t)as_u32(v29);
            } else {
                v33 = v2 + v29;
                a1->f0x208_f32 = v33;
                v11 = (uint128_t)as_u32(v33);
            }
            v12 = a1->f0x20c_f32;
            if (v7 >= v12) {
                v12 = v2 + v12;
                a1->f0x20c_f32 = v12;
            }
            v34 = a1->f0x210_f32;
            if (v8 >= v34) {
                v35 = v2 + v34;
                a1->f0x210_f32 = v35;
            }
        }
        v36 = a1->f0x368_f32;
        if (__builtin_expect(!!(a1->f0x38b_8 != 1 || !(v28 >= 0.0f)), 0)) {
            if (__builtin_expect(!!(v36 >= 0.0f), 0)) {
                v37 = v36 - v2;
                a1->f0x368_f32 = v37;
                v20 = (uint128_t)as_u32(v37);
            } else {
                v20 = (uint128_t)as_u32(v36);
            }
            v21 = a1->f0x36c_f32;
            if (__builtin_expect(!!(v21 >= 0.0f), 0)) {
                v21 = v21 - v2;
                a1->f0x36c_f32 = v21;
            }
            v38 = a1->f0x370_f32;
            if (!(v38 >= 0.0f)) {
                v23 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x670_f32, 3.3333333f, -0.6666667f), 0.0f), 1.0f), 0.39999998f, 0.6f);
            } else {
                v39 = v38 - v2;
                a1->f0x370_f32 = v39;
                v23 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x670_f32, 3.3333333f, -0.6666667f), 0.0f), 1.0f), 0.39999998f, 0.6f);
            }
        } else {
            if (__builtin_expect(!!(!(v6 >= v36)), 1)) {
                v20 = (uint128_t)as_u32(v36);
            } else {
                v40 = v2 + v36;
                a1->f0x368_f32 = v40;
                v20 = (uint128_t)as_u32(v40);
            }
            v21 = a1->f0x36c_f32;
            if (v7 >= v21) {
                v21 = v2 + v21;
                a1->f0x36c_f32 = v21;
            }
            v41 = a1->f0x370_f32;
            if (!(v8 >= v41)) {
                v23 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x670_f32, 3.3333333f, -0.6666667f), 0.0f), 1.0f), 0.39999998f, 0.6f);
            } else {
                v42 = v2 + v41;
                a1->f0x370_f32 = v42;
                v23 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x670_f32, 3.3333333f, -0.6666667f), 0.0f), 1.0f), 0.39999998f, 0.6f);
            }
        }
    }
    v43 = v1->f0xbc_f32;
    v44 = v1->f0xc0_f32;
    v46 = a1->f0x22e_8;
    v45 = a1->f0x14c_8;
    v47 = -(int32_t)(as_f32((uint32_t)v20) < 0.0f);
    v48 = f32_max_x86(v43 + v4, 1.0f);
    v49 = as_f32((uint32_t)(~insert128(v20, v47, 0, 32) & (uint128_t)as_u32(f32_min_x86(v48, as_f32((uint32_t)v20)))));
    v50 = ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32);
    v51 = as_f32((uint32_t)(v50 & (uint128_t)as_u32(f32_min_x86(v48, as_f32((uint32_t)v11)))));
    if (v1->f0xc4_8 != 0) {
        v52 = f32_max_x86(v51, v49);
        if (0.001f > v43) {
            v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < v4) & 0x3f800000);
        } else {
            v54 = v52 - v4;
            v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(v43, v54))) / v43;
        }
        if ((v45 & v46) != 0) {
            v44 = 0.1f;
        }
        v55 = v44 - v23;
        v56 = v44 > v23;
        v57 = v56;
        if (v56) {
            v58 = v23;
        } else {
            v58 = f32_fma(v55, v53, v23);
        }
        a1->f0x204_f32 = v58;
        v59 = v1->f0xbc_f32;
        v60 = f32_max_x86(v59 + v4, 1.0f);
        v61 = 0.001f;
        v62 = f32_max_x86(as_f32((uint32_t)v50 & as_u32(f32_min_x86(v60, as_f32((uint32_t)v11)))), as_f32(~v47 & as_u32(f32_min_x86(v60, as_f32((uint32_t)v20)))));
    } else {
        v63 = f32_min_x86(v51, v49);
        if (0.001f > v43) {
            v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < v4) & 0x3f800000);
        } else {
            v65 = v63 - v4;
            v64 = as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(v43, v65))) / v43;
        }
        if ((v45 & v46) != 0) {
            v44 = 0.1f;
        }
        v55 = v44 - v23;
        v66 = v44 > v23;
        v57 = v66;
        if (v66) {
            v67 = v23;
        } else {
            v67 = f32_fma(v55, v64, v23);
        }
        a1->f0x204_f32 = v67;
        v59 = v1->f0xbc_f32;
        v68 = f32_max_x86(v59 + v4, 1.0f);
        v61 = 0.001f;
        v62 = f32_min_x86(as_f32((uint32_t)v50 & as_u32(f32_min_x86(v68, as_f32((uint32_t)v11)))), as_f32(~v47 & as_u32(f32_min_x86(v68, as_f32((uint32_t)v20)))));
    }
    if (v61 > v59) {
        v69 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < v4) & 0x3f800000);
    } else {
        v70 = v62 - v4;
        v69 = as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(v59, v70))) / v59;
    }
    v71 = v55 * v69;
    if (v57 == 0) {
        v23 = v71 + v23;
    }
    a1->f0x364_f32 = v23;
    v72 = v1->f0xb0_f32;
    v73 = f32_max_x86(v5 + v72, 1.0f);
    v74 = f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(v73, v12))), as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(v73, v21))));
    if (0.001f > v72) {
        v75 = as_f32((uint32_t)~(int32_t)-(int32_t)(v74 < v5) & 0x3f800000);
    } else {
        v76 = v74 - v5;
        v75 = as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(v72, v76))) / v72;
    }
    v77 = v1->f0xb4_f32;
    a1->f0x66c_32 = v_select32x4(insert128(0x3f7d70a4, (uint32_t)-(int32_t)(0.99f < v77), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_fma(v75, v77 + -1.0f, 1.0f)));
    v78 = ((struct s_1414d87f0_33 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(a2->f0x8_64))) + 48)));
    if (v78 == NULL || (v78->f0x2ca_8 & 8) == 0) {
        v79 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v80 = (struct s_1415fbe80_38 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v79)) + ((uint64_t)*(uint8_t *)(((char *)(v79)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
        if ((uint8_t)sub_1406f96d0(((struct s_14521d610_0 *)(v80->f0x68_64))) != 0) {
            return;
        }
    }
    v81 = a1->f0x40_f32;
    v82 = a1->f0x68c_f32;
    if (a1->f0x22f_8 != 0) {
        if (1.0f > v82) {
            v83 = f32_fma(v81, 10.0f, v82);
            v84 = !(v83 > 1.0f);
        } else {
            if (!(v82 > 1.0f)) goto L_1415fc3cd;
            v83 = f32_fma(v81, -10.0f, v82);
            v84 = !(1.0f > v83);
        }
        a1->f0x68c_f32 = v83;
        if (!v84) {
            a1->f0x68c_32 = 0x3f800000;
        }
    L_1415fc3cd:
        v85 = a1->f0x688_f32;
        if (1.0f > v85) {
            v86 = f32_fma(v81, 10.0f, v85);
            v87 = !(v86 > 1.0f);
        } else {
            if (!(v85 > 1.0f)) goto L_1415fc299;
            v86 = f32_fma(v81, -10.0f, v85);
            v87 = !(1.0f > v86);
        }
        a1->f0x688_f32 = v86;
        if (!v87) {
            a1->f0x688_32 = 0x3f800000;
        }
    } else {
        if (1.0f > v82) {
            v88 = f32_fma(v81, 4.0f, v82);
            v89 = !(v88 > 1.0f);
        } else {
            if (!(v82 > 1.0f)) {
                a1->f0x688_f32 = v82;
                goto L_1415fc299;
            }
            v88 = f32_fma(v81, -4.0f, v82);
            v89 = !(1.0f > v88);
        }
        a1->f0x68c_f32 = v88;
        if (v89) {
            a1->f0x688_f32 = v88;
        } else {
            a1->f0x68c_32 = 0x3f800000;
            v90 = 1.0f;
            a1->f0x688_f32 = v90;
        }
    }
L_1415fc299:
    if (a1->f0x696_8 != 0) {
        return;
    }
    if (0.0f > a1->f0x628_f32) {
        a1->f0x628_32 = 0;
    }
    return;
}

uint64_t sub_1415fc760(struct class_146697940 *a1, struct class_146699e40 *a2, uint64_t a3)
{
    uint64_t r14;
    uint64_t r12;
    float v1, v2, v18, v19, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48,
        v62, v63, v67, v68;
    struct s_1415fc760_32 *v3;
    uint8_t v4, v10, v53;
    uint64_t v5, v9, v11, v15, v30, v32, v54, v56, v60, v66;
    struct s_1415fc760_37 *v6;
    uint32_t v7, v13, v31, v49, v55, v57, v58, v61;
    uint128_t v8, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1415fc760_41 *v12;
    bool v46, v52, v64, v69;
    struct s_1415fc760_42 *v50;
    struct s_1415fc760_33 *v51;
    struct s_1415fc760_48 *v59;
    struct s_1415fc760_43 *v65;
    uint8_t local_1b1;
    uint64_t local_1b0;
    uint8_t local_1a8[28];
    uint128_t local_188;
    uint8_t local_178[40];
    uint8_t local_148[40];
    uint8_t local_110[17];
    uint8_t local_f8[12];

    if (__builtin_expect(!!(a1->f0x696_8 == 1), 0)) {
        v1 = a1->f0x580_f32 * 3.2f;
        v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    } else {
        v2 = 1.0f;
    }
    v3 = (struct s_1415fc760_32 *)a1->f0x20_64;
    a2->vt->vf19(a2, &local_188, 1);
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_178))->ctor_2(a2, v4, 0);
    *(ptr_u *)local_178 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_178[8] + 0x3b30) + 8))));
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_178[8]));
    v7 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_178[24] << 2) + 76);
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v9, local_148);
        v8 = *(uint128_t *)&local_148[16];
        r14 = (uint64_t)local_148;
    }
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_178))->ctor_2(a2, v10, 1);
    *(ptr_u *)local_178 = (void *)&g_14669b0e0;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_178[8] + 0x3b30) + 8))));
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_178[8]));
    v13 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_178[24] << 2) + 76);
    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v14 = 0;
    } else {
        v15 = VCALL(v12, 30)(v12, v13);
        VCALL(v12, 33)(v12, (uint32_t)v15, local_148);
        v14 = *(uint128_t *)&local_148[16];
        r14 = (uint64_t)local_148;
    }
    a2->vt->vf60(a2, local_148);
    v16 = v_fmul32x4(v_fsub32x4(local_188, v8), *(uint128_u *)local_148);
    a2->vt->vf60(a2, local_148);
    v17 = v_fmul32x4(v_fsub32x4(local_188, v14), *(uint128_u *)local_148);
    if (__builtin_expect(!!(!(v2 > 0.0f) && (a1->f0x696_8 & 1) != 0), 0)) {
        v18 = 1.0f;
        v19 = 1.0f;
    } else {
        sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_188, v8), *(uint128_u *)local_148), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f)) {
            v19 = 1.0f;
        } else {
            v22 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rcpps(u128(0x3eb333333eb33333, 0x3eb333333eb33333));
            v19 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v24), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v24), as_f32((uint32_t)v24)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & 0x7fffffff), 0.0f), 1.0f), 0.9f, 0.1f);
        }
        sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
        v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_188, v14), *(uint128_u *)local_148), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f)) {
            v18 = 1.0f;
        } else {
            v27 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rcpps(u128(0x3eb333333eb33333, 0x3eb333333eb33333));
            v18 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v29), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v29), as_f32((uint32_t)v29)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & 0x7fffffff), 0.0f), 1.0f), 0.9f, 0.1f);
        }
    }
    local_1b0 = (uint64_t)a1 + 336;
    v30 = 0;
    do {
        v31 = (uint32_t)v30 & 6;
        *(ptr_u *)local_110 = (void *)&g_1462feb60;
        *(ptr_u *)&local_110[8] = a2;
        *(uint8_t *)&local_110[16] = v30;
        v32 = (uint64_t)a1 + (v30 << 2) + 1620;
        *(uint32_u *)v32 = 0x3f800000;
        if (__builtin_expect(!!(v31 == 4), 1)) {
            if (v30 != 4) {
                v33 = v18;
            } else {
                v33 = v19;
            }
            if ((int32_t)a1->f0x58c_32 > 0) {
                v34 = 0.0f;
            } else {
                v34 = 0.8f;
            }
            if (__builtin_expect(!!(a1->f0x696_8 == 0), 0)) {
                v34 = 0.8f;
            }
            v35 = v3->f0xa0_f32;
            if (__builtin_expect(!!(a1->f0x22f_8 == 1), 0)) {
                v36 = a1->f0x628_f32;
                if (!(v3->f0xd4_f32 > v36)) {
                    v37 = f32_fma(v2, v35 - v34, v34) * a1->f0x66c_f32;
                    v38 = v37 * v33;
                    *(float_u *)v32 = v38;
                    v39 = v38;
                } else if (v36 >= 0.0f) {
                    v40 = 0.45f;
                    v41 = v40 * v33;
                    *(float_u *)v32 = v41;
                    v39 = v41;
                } else {
                    v42 = f32_fma(v2, v35 - v34, v34) * a1->f0x66c_f32;
                    v43 = v42 * v33;
                    *(float_u *)v32 = v43;
                    v39 = v43;
                }
            } else {
                v44 = f32_fma(v2, v35 - v34, v34) * a1->f0x66c_f32;
                v45 = v44 * v33;
                *(float_u *)v32 = v45;
                v39 = v45;
            }
        } else {
            v39 = 1.0f;
        }
        if ((uint32_t)v30 == 0) {
            v39 = f32_max_x86(0.8f, a1->f0x66c_f32);
            r14 = (r14 & 0xffffffffffffff00) | 1;
            r12 = 0;
            *(float_u *)v32 = v39;
        } else if ((uint32_t)v30 == 1) {
            v39 = f32_fma(v2, -0.8f + v3->f0xa4_f32, 0.8f) * a1->f0x66c_f32;
            r14 = (r14 & 0xffffffffffffff00) | 1;
            r12 = 0;
            *(float_u *)v32 = v39;
        } else {
            v46 = v30 != 2;
            r14 = (r14 & 0xffffffffffffff00) | (uint8_t)v46;
            if (v31 == 2) {
                v39 = *(float_u *)(local_1b0 + (uint64_t)v46 * 352 + 180);
                r12 = (r12 & 0xffffffffffffff00) | 1;
                *(float_u *)v32 = v39;
            } else {
                r12 = 0;
            }
        }
        if (a1->f0x14c_8 == 1 && (v31 != 4 || a1->f0x22f_8 == 0)) {
            v47 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x670_f32, -3.3333333f, -0.33333334f), 0.0f), 1.0f), -1.0f + v3->f0xa8_f32, 1.0f) * v39;
            *(float_u *)v32 = v47;
            v39 = v47;
        }
        v48 = v39 * v3->f0x40_f32;
        *(ptr_u *)local_148 = (void *)&g_14669b6a0;
        v49 = v3->f0x44_32;
        *(uint64_u *)&local_148[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_148[24] = 0x3f8000003f800000;
        *(float_u *)&local_148[32] = v48;
        *(uint32_u *)&local_148[36] = v49;
        v50 = (struct s_1415fc760_42 *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v30 + 6));
        if (__builtin_expect(!!(v31 != 4 || a1->f0x696_8 == 0), 0)) {
            sub_1415fd0e0(v50, ((struct class_14669edf0 *)(local_110)), ((uint64_t)(local_148)), 1.0f);
        } else {
            v51 = (struct s_1415fc760_33 *)a2->f0x3b30_64;
            local_1b1 = r14;
            v52 = v30 != 4;
            v53 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v51->f0x8_64))) + v52 + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1a8))->ctor_2(a2, v53, v52);
            *(ptr_u *)local_1a8 = (void *)&g_14669b0e0;
            v54 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1a8[8] + 0x3b30) + 8))));
            v55 = *(uint32_u *)(v54 + ((int64_t)*(int32_u *)&local_1a8[24] << 2) + 60);
            *(uint64_u *)local_178 = *(uint64_u *)&local_1a8[8];
            *(uint32_u *)&local_178[8] = v55;
            sub_141848680(v50, ((struct s_14001cf40_32 *)(local_178)), 0xe4df46d5);
            v56 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1a8[8] + 0x3b30) + 8))));
            v57 = *(uint32_u *)(v56 + ((int64_t)*(int32_u *)&local_1a8[24] << 2) + 68);
            *(uint64_u *)local_178 = *(uint64_u *)&local_1a8[8];
            *(uint32_u *)&local_178[8] = v57;
            sub_141848680(v50, ((struct s_14001cf40_32 *)(local_178)), 0xe4df46d5);
            if ((int32_t)a1->f0x58c_32 > 0) {
                v58 = 0;
            } else {
                v58 = 0x3f400000;
            }
            v59 = ((struct s_1415fc760_48 *)(*(ptr_u *)&local_1a8[8]));
            *(ptr_u *)local_178 = (void *)&g_14669b6a0;
            *(uint64_u *)&local_178[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
            *(uint32_u *)&local_178[32] = v58;
            *(uint32_u *)&local_178[36] = 0x3f800000;
            v60 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v59->f0x3b30_64 + 8))));
            v61 = *(uint32_u *)(v60 + ((int64_t)*(int32_u *)&local_1a8[24] << 2) + 76);
            *(uint64_u *)local_f8 = *(uint64_u *)&local_1a8[8];
            *(uint32_u *)&local_f8[8] = v61;
            sub_141848680(v50, ((struct s_14001cf40_32 *)(local_f8)), 0xe4df46d5);
            r14 = ((uint64_t)local_178 & 0xffffffffffffff00) | local_1b1;
        }
        if (__builtin_expect(!!((uint8_t)r12 != 0), 0)) {
            v62 = f32_min_x86(f32_max_x86(*(float_u *)(local_1b0 + (uint64_t)(uint8_t)r14 * 352 + 172), 0.0f), 1.0f);
            v50->f0x34_f32 = v62;
            v63 = v50->f0x20_f32;
            v64 = f32_unordered(v63, 0.0f);
            if (!f32_lessgreater(v63, 0.0f) && !v64) {
                v50->f0x30_f32 = v62;
            }
        }
        v65 = (struct s_1415fc760_43 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v30 + 12), 0);
        if (v65 == NULL) goto continue_b37;
        v66 = sub_141489c90(v65, ((struct s_140fea4a0_35 *)(local_110)), 0x4d7a5337, ((char *)((void *)v3)) + 80, 0x3f800000, 0x3f800000);
        if ((uint8_t)r12 == 0) {
            v65 = (struct s_1415fc760_43 *)v66;
            goto continue_b37;
        }
        v67 = f32_min_x86(f32_max_x86(*(float_u *)(local_1b0 + (uint64_t)(uint8_t)r14 * 352 + 172), 0.0f), 1.0f);
        v65->f0x34_f32 = v67;
        v68 = v65->f0x20_f32;
        v69 = f32_unordered(v68, 0.0f);
        if (!f32_lessgreater(v68, 0.0f) && !v69) {
            v65->f0x30_f32 = v67;
        }
    continue_b37:
        v30 = v30 + 1;
    } while (v30 != 6);
    return (uint64_t)v65;
}

uint64_t sub_1415fd050(struct s_1415fd070_0 *a1, uint32_t a2)
{
    return sub_1415fd060(a1, a2, 0);
}

uint64_t sub_1415fd060(struct s_1415fd070_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    return sub_1415fd070(a1, a2, a3);
}

uint64_t sub_1415fd070(struct s_1415fd070_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct s_1415fd070_32 *v1;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_140004b40(a3);
        v1 = (struct s_1415fd070_32 *)a1->f0x30_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            while (v1->f0x14_32 != a2) {
                v1 = (struct s_1415fd070_32 *)v1->f0x8_64;
                if (v1 == NULL) {
                    sub_144d9dab0(a3);
                    return (uint64_t)v1;
                }
            }
        }
        sub_144d9dab0(a3);
    } else {
        v1 = (struct s_1415fd070_32 *)a1->f0x30_64;
        for (; v1 != NULL; v1 = ((struct class_1465e2540 *)(v1->f0x8_64))) {
            if (v1->f0x14_32 == a2) {
                return (uint64_t)v1;
            }
        }
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void sub_1415fd0e0(void *a1, struct s_1415fd0e0_1 *a2, uint64_t a3, float a4)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5, v13, v15;
    struct s_1415fd0e0_32 *v6;
    uint16_t v7;
    struct s_1415fd0e0_33 *v8, *v10;
    uint64_t v9, v11;
    void *v12, *v14;
    uint64_t local_60;
    uint8_t local_58[16];

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v1;
            *(ptr_u *)&g_149fee410 = v2;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    }
    v6 = ((struct s_1415fd0e0_32 *)(*(ptr_u *)&g_149fee408));
    v7 = v6->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1415fd0e0_33 *)v6->f0x10_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 > 0xe4df46d4 ? v11 : ~v11 + v9;
        v10 = (struct s_1415fd0e0_33 *)(v13 < 0xe4df46d5 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v10->f0x0_32 != 0xe4df46d5) {
        return;
    }
    v14 = (void *)v10->f0x8_64;
    if (v14 != NULL) {
        local_60 = a2->f0x8_64;
        v15 = 0;
        for (;;) {
            if (v15 >= (uint32_t)sub_1408ca8b0(a2)) break;
            sub_1406a0ed0(a2, ((struct s_14001b020_1 *)(local_58)), v15);
            sub_140986b90(a1, ((struct s_14001cf40_32 *)(local_58)), v14, a3, ((uint64_t)(&local_60)), a4);
            v15 = v15 + 1;
        }
    }
    return;
}

void *class_14669b2b0::vf2(void *a2)
{
    void *v1, *v10, *v14;
    uint128_t v2, v6, v8, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v3, v5, v11;
    struct s_1415fd2a0_32 *v4;
    uint64_t v7;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)this->f0x8_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, this->f0x10_8)   == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        for (;;) {
            sub_14505efe0(((struct class_14669edf0 *)(this)), ((struct s_144dfbe50_1 *)(local_108)), v3);
            v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_108));
            v5 = *(uint32_u *)&local_108[8];
            if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
                v6 = u128(0x3f80000000000000, 0x0);
            } else {
                v7 = VCALL(v4, 30)(v4, v5);
                VCALL(v4, 33)(v4, (uint32_t)v7, &local_b8);
                v6 = local_b8;
            }
            v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v10 = (void *)this->f0x8_64;
            v11 = v3 + 1;
            v12 = v_fmuladd32x4(v9, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(u128(0x3f800000, 0x0), v8));
            v13 = v_fadd32x4(v12, v12);
            v2 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_fadd32x4(0x3f80000000000000, v2)), v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v8)));
            if (v11 < ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 50))(v10, this->f0x10_8, v9, v13)) {
                v3 = v11;
            } else {
                break;
            }
        }
    }
    v14 = (void *)this->f0x8_64;
    v15 = (uint128_t)as_u32((float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v14, 50))(v14, this->f0x10_8));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v2);
    this->vt->vf1(this, &local_d8);
    local_f8 = local_d8;
    local_e8 = v18;
    sub_14518c0a0(&local_c8, &local_e8, &local_f8);
    v19 = v_fsub32x4(v18, local_c8);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    return a2;
}

void sub_1415fd4f0(struct class_146697940 *a1, struct class_146696f80 *a2, void *a3, void *a4)
{
    struct s_144efb860_0 *v1, *v12, *v82;
    uint32_t v2, v3, v42, v50, v60, v71, v74, v77, v80, v86, v114, v121, v135, v166, v176;
    struct s_1415fd4f0_34 *v4;
    uint128_t v5, v6, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v46,
        v47, v48, v49, v51, v52, v54, v55, v57, v58, v59, v63, v66, v81, v83, v84, v85, v87, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v106, v108, v109, v113, v117, v123, v124,
        v126, v127, v128, v129, v136, v138, v139, v145, v146, v147, v148, v149, v150, v152, v153, v154,
        v155, v156, v157, v160, v167, v169, v170, v171, v172, v177, v179, v180, v181, v182, v183, v184,
        v185, v186, v187;
    uint64_t v9, v45, v53, v62, v64, v70, v73, v76, v79, v89, v119, v122, v125, v133, v137, v164, v168,
        v174, v178;
    struct s_1415fd4f0_32 *v56, *v65;
    struct s_144e05fa0_0 *v61;
    uint8_t v67, v68;
    struct s_1415fd4f0_40 *v69;
    struct s_144efb860_0 *v72;
    struct s_144efb860_0 *v75;
    struct s_144efb860_0 *v78;
    float v101, v103, v104, v105, v107, v110, v111, v112, v115, v116, v118, v130, v131, v132, v141, v142,
        v143, v144, v151, v158, v159, v161, v162, v163, v173;
    struct s_1415fd4f0_51 *v120;
    struct s_1415fd4f0_54 *v134;
    struct s_1415fd4f0_55 *v140;
    struct s_1415fd4f0_58 *v165;
    struct s_1415fd4f0_61 *v175;
    uint8_t local_2d8[16];
    uint8_t local_2c8[48];
    uint8_t local_298[80];
    uint8_t local_248[240];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[16];

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v1 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
    *(uint128_t *)&local_248[144] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint32_u *)(sub_144f62e80(v1) + 128);
    sub_1451e9330(a2, v2, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2c8)), *(uint64_u *)&local_2c8[8], ((struct s_14029a420_1 *)(local_298)));
    v3 = *(uint32_u *)&local_2c8[16];
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2c8));
    v5 = *(uint128_t *)local_298;
    v6 = *(uint128_t *)&local_298[16];
    v7 = *(uint128_t *)&local_298[32];
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v9, local_298);
        v8 = *(uint128_t *)local_298;
    }
    v10 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v12 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
    v13 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v14 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v15 = (uint32_t)v5;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    v18 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    v20 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v21 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v22 = v_fsub32x4(v14, v21);
    v23 = v_fadd32x4(v21, v14);
    v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_shuffle32x4(v23, v22, 0, 5, 2, 3);
    v28 = v_shuffle32x4(v23, v22, 4, 1, 2, 3);
    v29 = (uint32_t)v26;
    v30 = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v22, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v16, v19) & v_fcmp_olt32x4(v17, v19), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v22, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v16, v17), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
    v31 = (uint32_t)v8;
    *(uint64_u *)&local_2c8[32] = 0x8000000080000000;
    *(uint64_u *)&local_2c8[40] = 0x8000000080000000;
    v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_shuffle32x4(v32, v30, 0, 5, 2, 7);
    v34 = v_shuffle32x4(v32, v30, 4, 1, 2, 7);
    v35 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v30, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v30, v_shuffle32x4(v8, v8, 3, 3, 7, 7)))));
    v36 = v_fadd32x4(v35, v35);
    v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v42 = *(uint32_u *)(sub_144f62e80(v12) + 56);
    sub_1451e9330(a2, v42, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2c8)), *(uint64_u *)&local_2c8[8], ((struct s_14029a420_1 *)(local_298)));
    v43 = *(uint128_t *)&local_298[16];
    if (v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v44 = u128(0x3f80000000000000, 0x0);
    } else {
        v45 = a2->vt->vf30(a2, v42);
        a2->vt->vf33(a2, (uint32_t)v45, local_298);
        v44 = *(uint128_t *)local_298;
    }
    v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v46, v_shuffle32x4(v43, v43, 2, 0, 5, 7))));
    v49 = v_fadd32x4(v48, v48);
    v50 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v50, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2c8)), *(uint64_u *)&local_2c8[8], ((struct s_14029a420_1 *)(local_298)));
    v51 = *(uint128_t *)local_298;
    if (v50 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v52 = u128(0x3f80000000000000, 0x0);
    } else {
        v53 = a2->vt->vf30(a2, v50);
        a2->vt->vf33(a2, (uint32_t)v53, local_298);
        v52 = *(uint128_t *)local_298;
    }
    v54 = v_shuffle32x4(v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36)), v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3) ^ *(uint128_u *)&local_2c8[32];
    v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v56 = (struct s_1415fd4f0_32 *)a2->f0x3b30_64;
    v57 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    *(uint128_t *)&local_248[208] = v57;
    v58 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v55, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
    v59 = v_fadd32x4(v58, v58);
    v60 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(v56->f0x8_64))) + 56);
    sub_1451e9330(a2, v60, ((struct s_14031f560_33 *)(local_2c8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2c8)), *(uint64_u *)&local_2c8[8], ((struct s_14029a420_1 *)(local_298)));
    v61 = (struct s_144e05fa0_0 *)a2->f0x8_64;
    *(uint128_t *)&local_248[64] = *(uint128_t *)&local_298[32];
    v62 = sub_144e05fa0(v61);
    *(uint64_u *)local_2d8 = 0;
    *(uint64_u *)&local_2d8[8] = 0x3f80000000000000;
    if (v60 == (uint32_t)v62) {
        v63 = u128(0x3f80000000000000, 0x0);
    } else {
        v64 = a2->vt->vf30(a2, v60);
        a2->vt->vf33(a2, (uint32_t)v64, local_298);
        v63 = *(uint128_t *)local_298;
    }
    v65 = (struct s_1415fd4f0_32 *)a2->f0x3b30_64;
    *(uint128_t *)&local_298[64] = v51;
    *(uint128_t *)&local_248[48] = v63;
    v66 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46)), v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_fneg32x4(v43)));
    v67 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v65->f0x8_64))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2c8))->ctor_2(a2, v67, 0);
    *(ptr_u *)local_2c8 = (void *)&g_14669b0e0;
    v68 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_248))->ctor_2(a2, v68, 1);
    v69 = ((struct s_1415fd4f0_40 *)(*(ptr_u *)&local_2c8[8]));
    *(ptr_u *)local_248 = (void *)&g_14669b0e0;
    v70 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v69->f0x3b30_64 + 8))));
    v71 = *(uint32_u *)(v70 + ((int64_t)*(int32_u *)&local_2c8[24] << 2) + 68);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_2c8[8])), v71, local_298);
    v72 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_2c8[8] + 0x3b30) + 8)));
    *(uint128_t *)&local_248[96] = *(uint128_t *)local_298;
    v73 = sub_144f62e80(v72);
    v74 = *(uint32_u *)(v73 + ((int64_t)*(int32_u *)&local_2c8[24] << 2) + 76);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_2c8[8])), v74, local_298);
    v75 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_248[8] + 0x3b30) + 8)));
    *(uint128_t *)&local_248[80] = *(uint128_t *)local_298;
    v76 = sub_144f62e80(v75);
    v77 = *(uint32_u *)(v76 + ((int64_t)*(int32_u *)&local_248[24] << 2) + 68);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_248[8])), v77, local_298);
    v78 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_248[8] + 0x3b30) + 8)));
    *(uint128_t *)&local_248[128] = *(uint128_t *)local_298;
    v79 = sub_144f62e80(v78);
    v80 = *(uint32_u *)(v79 + ((int64_t)*(int32_u *)&local_248[24] << 2) + 76);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_248[8])), v80, local_298);
    *(uint128_t *)&local_248[112] = *(uint128_t *)local_298;
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_118);
    v81 = *(uint128_t *)&local_2c8[32];
    v82 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
    v83 = v_shuffle32x4(v_fmul32x4(v54, local_118), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    *(uint128_t *)&local_248[160] = v85 ^ v81;
    v86 = *(uint32_u *)(sub_144f62e80(v82) + 56);
    sub_1451e9330(a2, v86, ((struct s_14031f560_33 *)(local_100)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_100)), *(uint64_u *)&local_100[8], ((struct s_14029a420_1 *)(local_298)));
    v87 = *(uint128_t *)&local_298[32];
    v88 = v87 ^ v81;
    if (v86 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v89 = a2->vt->vf30(a2, v86);
        a2->vt->vf33(a2, (uint32_t)v89, local_298);
        *(uint128_t *)local_2d8 = *(uint128_t *)local_298;
    }
    v90 = *(uint128_t *)local_2d8;
    *(uint128_t *)&local_248[192] = v59;
    v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
    v92 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
    v93 = v_fmuladd32x4(v92, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v91, v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
    v94 = v_fadd32x4(v93, v93);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_128);
    v95 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v91)), v_fmuladd32x4(v94, v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_fneg32x4(v87))), local_128), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_138);
    v98 = v_fmul32x4(v66, local_138);
    *(uint128_t *)&local_248[32] = v97;
    *(uint128_t *)&local_248[224] = v66;
    v99 = v_shuffle32x4(v98, 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)) ^ 0x80000000));
    *(float_u *)local_2d8 = v101 * 0.03f;
    v102 = v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v103 = f32_fma(as_f32((uint32_t)v102), a1->f0x1f4_f32, 0.03f);
    *(uint128_t *)&local_248[176] = v102;
    v104 = f32_min_x86(1.0f, f32_max_x86(0.1f, *(float_u *)&local_248[160]));
    v105 = f32_min_x86(1.0f, f32_max_x86(0.1f, as_f32((uint32_t)v85)));
    if (!f32_lessgreater(as_f32((uint32_t)v85), 0.0f)) {
        v106 = 0x41900000;
    } else {
        v107 = as_f32((uint32_t)(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(1.0f > v107)) {
            v106 = 0;
        } else {
            v108 = cosf(v107 * 1.5707964f);
            v106 = insert128(v108, as_u32(as_f32((uint32_t)v108) * 18.0f), 0, 32);
        }
    }
    v109 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7)), *(uint128_u *)&local_248[208], v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v55));
    v111 = v104 * 0.5f;
    v110 = v101 * -0.1f;
    v112 = v105 * 0.5f;
    v113 = v_fmuladd32x4(*(uint128_t *)&local_248[192], v_shuffle32x4(v52, v52, 3, 3, 7, 7), *(uint128_u *)&local_298[64]);
    v114 = *(uint128_u *)&local_248[32];
    v115 = v103 - *(float_u *)local_2d8;
    if (a1->f0x694_8 != 0) {
        v116 = v111;
    } else {
        v116 = v112;
    }
    v117 = v_fadd32x4(v109, v113);
    v118 = v110 + v115;
    v119 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2c8[8] + 0x3b30) + 8))));
    v120 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2c8[8]));
    v121 = *(uint32_u *)(v119 + ((int64_t)*(int32_u *)&local_2c8[24] << 2) + 60);
    v122 = sub_144e05fa0(((struct class_146699e40 *)(v120->f0x8_64)));
    v123 = *(uint128_t *)&local_248[224];
    if (__builtin_expect(!!(v121 == (uint32_t)v122), 0)) {
        v124 = 0;
    } else {
        v125 = VCALL(v120, 30)(v120, v121);
        VCALL(v120, 33)(v120, (uint32_t)v125, local_298);
        v124 = *(uint128_t *)&local_298[16];
    }
    v126 = *(uint128_t *)&local_2c8[32];
    v127 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v118), (uint128_t)as_u32(v118), 0, 0, 0, 0), v123 ^ v126);
    v128 = (uint128_t)as_u32((1.0f - v116) * a1->f0x644_f32);
    v129 = v_fneg32x4(v117);
    *(uint128_t *)a3 = v_fmuladd32x4(v129, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fadd32x4(v127, v124));
    v130 = f32_max_x86(0.0f, as_f32(v114 ^ 0x80000000));
    a1->f0x200_f32 = f32_min_x86(as_f32((uint32_t)(v106 ^ v126)), v116 * (v130 * -60.0f));
    if (a1->f0x694_8 == 0) {
        v112 = v111;
    }
    v131 = as_f32((uint32_t)*(uint128_t *)&local_248[176]);
    v132 = f32_fma(v131, a1->f0x354_f32, -0.1f - v110 + *(float_u *)local_2d8);
    v133 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_248[8] + 0x3b30) + 8))));
    v134 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_248[8]));
    v135 = *(uint32_u *)(v133 + ((int64_t)*(int32_u *)&local_248[24] << 2) + 60);
    if (__builtin_expect(!!(v135 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v134->f0x8_64)))), 0)) {
        v136 = 0;
    } else {
        v137 = VCALL(v134, 30)(v134, v135);
        VCALL(v134, 33)(v134, (uint32_t)v137, local_298);
        v136 = *(uint128_t *)&local_298[16];
    }
    v138 = v_fmul32x4(v123, v_shuffle32x4((uint128_t)as_u32(v132), (uint128_t)as_u32(v132), 0, 0, 0, 0));
    v139 = (uint128_t)as_u32((1.0f - v112) * a1->f0x648_f32);
    *(uint128_t *)a4 = v_fmuladd32x4(v129, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fadd32x4(v138, v136));
    a1->f0x360_f32 = f32_max_x86(as_f32((uint32_t)v106), v130 * 60.0f * v112);
    v140 = (struct s_1415fd4f0_55 *)a1->f0x20_64;
    v141 = v140->f0xd8_f32;
    v142 = v140->f0xd4_f32 - a1->f0x628_f32;
    if (__builtin_expect(!!(!(v141 > 0.0001f)), 0)) {
        v143 = as_f32((uint32_t)~(int32_t)-(int32_t)(v142 <= 0.0001f) & 0x3f800000);
    } else {
        v144 = as_f32(as_u32(v142) ^ (uint32_t)*(uint128_u *)&local_2c8[32]);
        v143 = (1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v144 < v142) & as_u32(f32_min_x86(v141, v144))) / v141) * f32_max_x86(v131, 0.3f);
    }
    if (!(v143 > 0.0f)) {
        return;
    }
    v145 = *(uint128_t *)&local_248[48];
    v146 = *(uint128_t *)&local_248[64];
    v147 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
    v148 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
    v149 = v_fmuladd32x4(v148, v_shuffle32x4(v146, v146, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v147, v_shuffle32x4(v146, v146, 2, 0, 5, 7))));
    v150 = v_fadd32x4(v149, v149);
    v151 = a1->f0x48_f32 * 0.2f;
    v152 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x148_32);
    local_148 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v152, (uint128_t)as_u32(v151 + a1->f0xf0_f32), 0, 4, 2, 3), 0x41300000, 0, 1, 4, 3), v152, 0, 1, 2, 4);
    v153 = sub_140f56460(&local_148);
    local_158 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41000000, v152, 0, 4, 2, 3), (uint128_t)as_u32(v151 + a1->f0xf4_f32), 0, 1, 4, 3), 0x41000000, 0, 1, 2, 4);
    v154 = v_shuffle32x4(v153, sub_140f56460(&local_158), 0, 4, 2, 3);
    v155 = a1->f0x678_64;
    *(uint128_t *)&local_298[64] = v127;
    v156 = *(uint32_u *)&local_248[144];
    v157 = v_fmuladd32x4(v_fmuladd32x4(v154, u128(0x4020000040200000, 0x4020000040200000), u128(0x4050000040500000, 0x4050000040500000)), v_shuffle32x4(v156, v156, 0, 0, 0, 0), v155);
    v158 = as_f32((uint32_t)*(uint128_t *)&local_248[32]);
    a1->f0x678_64 = v157;
    if (0.0f > v158) {
        v159 = -1.5f;
    } else {
        v159 = f32_fma(as_f32((uint32_t)as_u128(sinf(f32_min_x86(f32_max_x86(v158, 0.0f), 1.0f) * 1.5707964f))), 2.0f, -1.5f);
    }
    v160 = v_fadd32x4(v_fmuladd32x4(v150, v_shuffle32x4(v145, v145, 3, 3, 7, 7), v_fneg32x4(v146)), v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v147)));
    v161 = 2.2f - v159;
    v162 = v161 * 0.5f;
    v163 = f32_fma(v162, as_f32((uint32_t)as_u128(sinf(a1->f0x1f8_f32 - as_f32((uint32_t)v157)))) + 1.0f, v159);
    v164 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2c8[8] + 0x3b30) + 8))));
    v165 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2c8[8]));
    v166 = *(uint32_u *)(v164 + ((int64_t)*(int32_u *)&local_2c8[24] << 2) + 60);
    if (v166 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v165->f0x8_64)))) {
        v167 = 0;
    } else {
        v168 = VCALL(v165, 30)(v165, v166);
        VCALL(v165, 33)(v165, (uint32_t)v168, local_298);
        v167 = *(uint128_t *)&local_298[16];
    }
    v169 = (uint32_t)as_u128(sinf(v163));
    v170 = (uint32_t)as_u128(cosf(v163));
    v171 = *(uint32_u *)&local_248[96];
    v172 = *(uint32_u *)&local_248[80];
    v173 = f32_fma(f32_fma(as_f32((uint32_t)as_u128(sinf(3.1415927f - a1->f0x67c_f32 + a1->f0x358_f32))), v161, v161), 0.5f, v159);
    v174 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_248[8] + 0x3b30) + 8))));
    v175 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_248[8]));
    v176 = *(uint32_u *)(v174 + ((int64_t)*(int32_u *)&local_248[24] << 2) + 60);
    if (v176 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v175->f0x8_64)))) {
        v177 = 0;
    } else {
        v178 = VCALL(v175, 30)(v175, v176);
        VCALL(v175, 33)(v175, (uint32_t)v178, local_298);
        v177 = *(uint128_t *)&local_298[16];
    }
    v179 = (uint32_t)as_u128(sinf(v173));
    v180 = cosf(v173);
    v181 = *(uint32_u *)&local_248[112];
    v182 = (uint32_t)v180;
    v183 = *(uint128_t *)a4;
    v184 = *(uint32_u *)&local_248[128];
    v185 = v_shuffle32x4((uint128_t)as_u32(v143), (uint128_t)as_u32(v143), 0, 0, 0, 0);
    v186 = v_fadd32x4(v_fmuladd32x4(v129, v_shuffle32x4(v172, v172, 0, 0, 0, 0), *(uint128_u *)&local_298[64]), v_fadd32x4(v167, v_fmul32x4(v_fmuladd32x4(v160, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v117, v_shuffle32x4(v170, v170, 0, 0, 0, 0)))), v_shuffle32x4(v171, v171, 0, 0, 0, 0))));
    *(uint128_t *)a4 = v_fmuladd32x4(v185, v_fsub32x4(v_fadd32x4(v177, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0)), v160, v_fmul32x4(v117, v_shuffle32x4(v182, v182, 0, 0, 0, 0)))), v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v117, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fneg32x4(v138))))), v183), v183);
    v187 = *(uint128_t *)a3;
    *(uint128_t *)a3 = v_fmuladd32x4(v185, v_fsub32x4(v186, v187), v187);
    return;
}

void sub_1415fe3d0(struct class_1465e2860 *a1, struct s_1415fe3d0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint32_t v1;
    void *v2;
    uint8_t local_58[12];

    v1 = (rbp & 0xffffffffffff0000) | 1;
    for (;;) {
        if ((int16_t)v1 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))))) break;
        VCALL(a2, 6)(a2, local_58, v1);
        v2 = *(ptr_u *)local_58;
        if ((a3 >> (VCALL(v2, 52)(v2, *(uint32_u *)&local_58[8])   & 0x3f)) & 1) {
            sub_1415aa510(((uint64_t)(a1)), ((struct s_14001cf40_32 *)(local_58)), a4, 1.0f);
        }
        v1 = v1 + 1;
    }
    return;
}

uint64_t sub_1415fe470(struct class_146697940 *a1)
{
    struct s_1415fe470_32 *v1;
    void *v2;
    uint64_t v3, v7, v15;
    struct class_1465e1ef0 *v4;
    bool v5, v6, v10, v14, v18;
    float v8, v9, v13, v16, v17;
    uint32_t v11;
    uint8_t v12;

    v1 = (struct s_1415fe470_32 *)a1->f0x20_64;
    v2 = ((char *)((void *)a1)) + 336;
    v3 = 0;
    for (;;) {
        v4 = (struct class_1465e1ef0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v3 + 6), 0);
        *(uint32_u *)(((char *)((void *)v4)) + 40) = v1->f0x90_32;
        *(uint32_u *)(((char *)((void *)v4)) + 48) = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        *(uint32_u *)(((char *)((void *)v4)) + 44) = v1->f0x94_32;
        *(uint32_u *)(((char *)((void *)v4)) + 48) = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        v5 = (uint32_t)v3 > 3;
        if (!v5) {
            *(uint32_u *)(((char *)((void *)v4)) + 24) = 4;
        }
        v6 = ((uint32_t)v3 & 6) != 2;
        if (!v6) {
            v7 = (uint64_t)((uint32_t)v3 != 2) * 352;
            v8 = f32_min_x86(f32_max_x86(*(float_u *)(((char *)(v2)) + v7 + 172), 0.0f), 1.0f);
            *(float_u *)(((char *)((void *)v4)) + 52) = v8;
            v9 = *(float_u *)(((char *)((void *)v4)) + 32);
            v10 = f32_unordered(v9, 0.0f);
            if (f32_lessgreater(v9, 0.0f) || v10) {
                v4 = (struct class_1465e1ef0 *)v7;
            } else {
                *(float_u *)(((char *)((void *)v4)) + 48) = v8;
                v4 = (struct class_1465e1ef0 *)v7;
            }
        }
        if (v5) goto continue_b12;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 96))) & 7) == 0) {
            v11 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 112)));
            v12 = ~(uint8_t)v11;
            v4 = (struct class_1465e1ef0 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
            if ((v12 & 7) == 0) {
                v13 = v1->f0x80_f32;
                v14 = f32_unordered(v13, 0.0f);
                if (!f32_lessgreater(v13, 0.0f) && !v14) goto continue_b12;
            }
        }
        v4 = (struct class_1465e1ef0 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v3 + 12), 0);
        *(uint32_u *)(((char *)((void *)v4)) + 40) = v1->f0x90_32;
        *(uint32_u *)(((char *)((void *)v4)) + 48) = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        *(uint32_u *)(((char *)((void *)v4)) + 44) = v1->f0x94_32;
        *(uint32_u *)(((char *)((void *)v4)) + 48) = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        *(uint32_u *)(((char *)((void *)v4)) + 24) = 2;
        if (v6) goto continue_b12;
        v15 = (uint64_t)((uint32_t)v3 != 2) * 352;
        v16 = f32_min_x86(f32_max_x86(*(float_u *)(((char *)(v2)) + v15 + 172), 0.0f), 1.0f);
        *(float_u *)(((char *)((void *)v4)) + 52) = v16;
        v17 = *(float_u *)(((char *)((void *)v4)) + 32);
        v18 = f32_unordered(v17, 0.0f);
        if (f32_lessgreater(v17, 0.0f) || v18) {
            v4 = (struct class_1465e1ef0 *)v15;
        } else {
            *(float_u *)(((char *)((void *)v4)) + 48) = v16;
            v4 = (struct class_1465e1ef0 *)v15;
        }
    continue_b12:
        if ((uint32_t)v3 != 5) {
            v3 = (uint32_t)v3 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v4;
}

void sub_1415fe650(struct s_1415fe650_0 *a1, struct class_146697940 *a2, struct class_146696f80 *a3, float a4)
{
    uint8_t v1, v31, v60, v67, v78, v81, v120, v129, v133, v173;
    uint32_t v2, v12, v21, v70, v75, v108, v116;
    uint128_t v3, v5, v6, v9, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v27, v28, v29,
        v36, v38, v43, v44, v45, v46, v47, v49, v52, v53, v54, v55, v57, v58, v66, v71, v76, v82, v83,
        v84, v87, v88, v89, v90, v91, v92, v93, v94, v95, v103, v104, v109, v110, v111, v112, v113, v114,
        v121, v122, v124, v125, v126, v130, v131, v134, v135, v136, v156, v163, v165, v169, v170, v171,
        v174, v175, v176, v177, v180, v181, v187, v188, v190, v191, v192, v193, v194, v195, v196, v197,
        v201, v204, v205, v206, v207, v208, v209, v210, v211, v213, v219, v220, v221, v222, v223, v224,
        v226, v228, v231, v234, v235, v236, v237, v238, v239, v240;
    struct s_144e05fa0_0 *v4;
    uint64_t v7, v15, v24, v59, v61, v68, v72, v73, v77, v107, v117, v152, v168, v179, v186, v218;
    struct s_1415fe650_32 *v8, *v18;
    float v30, v32, v33, v34, v35, v37, v39, v40, v42, v48, v50, v51, v56, v64, v65, v80, v86, v96, v97,
        v98, v99, v100, v101, v102, v105, v106, v115, v123, v127, v128, v132, v137, v138, v139, v141,
        v142, v143, v144, v146, v148, v149, v150, v151, v154, v155, v157, v158, v159, v160, v162, v164,
        v166, v172, v178, v182, v183, v184, v185, v198, v199, v200, v202, v203, v214, v215, v217, v225,
        v227, v229, v230, v232, v233;
    void *v41, *v62, *v63, *v85, *v119, *v140, *v145, *v147, *v153, *v161, *v167, *v189, *v212, *v216;
    struct s_1415fe650_39 *v69;
    struct s_1415fe650_41 *v74;
    bool v79;
    struct s_144f62a80_2 *v118;
    uint32_t local_3de0;
    uint32_t local_3ddc;
    uint128_t local_3dd8;
    uint8_t local_3dc8[80];
    uint8_t local_3d78[128];
    uint8_t local_3cf8[16];
    uint8_t local_3cd8[64];
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint32_t local_3c58;
    uint8_t local_3c48[16];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    *(ptr_u *)&local_3d78[40] = a2;
    local_3de0 = as_u32(a4);
    v1 = (uint8_t)sub_141600190(((struct s_141600190_0 *)(a1)), a3);
    a1->f0x186_8 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a3, v2, ((struct s_14031f560_33 *)(local_3dc8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3dc8)), *(uint64_u *)&local_3dc8[8], ((struct s_14029a420_1 *)(local_3c38)));
    v3 = *(uint128_t *)local_3c28;
    v4 = (struct s_144e05fa0_0 *)a3->f0x8_64;
    *(uint64_u *)&local_3cd8[48] = 0x8000000080000000;
    *(uint64_u *)&local_3cd8[56] = 0x8000000080000000;
    *(uint128_t *)&local_3d78[16] = v3;
    v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v2 == (uint32_t)sub_144e05fa0(v4)) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = a3->vt->vf30(a3, v2);
        a3->vt->vf33(a3, (uint32_t)v7, local_3c38);
        v6 = *(uint128_t *)local_3c38;
    }
    v8 = (struct s_1415fe650_32 *)a3->f0x3b30_64;
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    *(uint128_t *)&local_3dc8[48] = v9;
    *(uint128_t *)&local_3dc8[64] = v10;
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v12 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(v8->f0x8_64))) + 56);
    sub_1451e9330(a3, v12, ((struct s_14031f560_33 *)(local_3dc8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3dc8)), *(uint64_u *)&local_3dc8[8], ((struct s_14029a420_1 *)(local_3c38)));
    v13 = *(uint128_t *)local_3c38;
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v14 = u128(0x3f80000000000000, 0x0);
    } else {
        v15 = a3->vt->vf30(a3, v12);
        a3->vt->vf33(a3, (uint32_t)v15, local_3c38);
        v14 = *(uint128_t *)local_3c38;
    }
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = (struct s_1415fe650_32 *)a3->f0x3b30_64;
    *(uint128_t *)&local_3d78[64] = v13;
    *(uint128_t *)&local_3d78[48] = v17;
    local_3dd8 = v_fadd32x4(v11, v11);
    v19 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v20 = v_fadd32x4(v19, v19);
    v21 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(v18->f0x8_64))) + 56);
    sub_1451e9330(a3, v21, ((struct s_14031f560_33 *)(local_3dc8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3dc8)), *(uint64_u *)&local_3dc8[8], ((struct s_14029a420_1 *)(local_3c38)));
    v22 = *(uint128_t *)&local_3c28[16];
    if (v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v23 = u128(0x3f80000000000000, 0x0);
    } else {
        v24 = a3->vt->vf30(a3, v21);
        a3->vt->vf33(a3, (uint32_t)v24, local_3c38);
        v23 = *(uint128_t *)local_3c38;
    }
    v25 = local_3dd8;
    *(uint128_t *)&local_3d78[112] = v_shuffle32x4(v25, v25, 2, 0, 1, 3);
    v26 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    *(uint128_t *)&local_3d78[96] = v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v16);
    v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v28 = v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v27, v_shuffle32x4(v22, v22, 2, 0, 5, 7))));
    v29 = v_fadd32x4(v28, v28);
    *(uint128_t *)&local_3d78[80] = v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v27);
    ((struct class_146696f80 *)(a3))->sub_1415ffc50(local_3c38, __noarg);
    v30 = *(float_u *)local_3c38 * 57.295776f;
    v31 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_3c38[8] = a3;
    *(uint8_t *)local_3c28 = v31;
    *(ptr_u *)local_3c38 = (void *)&g_14669b1c0;
    sub_1415ffeb0(((struct class_14669edf0 *)(local_3c38)), local_3dc8);
    v32 = as_f32(local_3de0);
    v33 = as_f32((uint32_t)*(uint128_t *)local_3dc8);
    *(float_u *)&local_3dc8[44] = v30;
    v34 = v32 + a1->f0x16c_f32;
    v35 = v34 + -0.3f;
    a1->f0x16c_f32 = v34;
    local_3ddc = as_u32(v35);
    if (!(v35 > 0.2f)) {
        v36 = *(uint128_t *)&local_3dc8[48];
        v37 = a1->f0x10_f32;
    } else {
        v38 = rcpps(u128(0x41e0000041e00000, 0x41e0000041e00000));
        v39 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v38), u128(0x41e0000041e00000, 0x41e0000041e00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v38), as_f32((uint32_t)v38)) * (f32_max_x86(v30, v33 * 57.295776f) + -17.0f), 0.0f), 1.0f) * 0.5f;
        v40 = a1->f0x10_f32;
        if (!(v40 >= 0.0f)) {
            v36 = *(uint128_t *)&local_3dc8[48];
            a1->f0x0_f32 = v39;
        } else {
            v41 = (void *)a1->f0x8_64;
            if (v41 != NULL) {
                v40 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v41, 1))(v41, v40, v38, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            }
            v42 = a1->f0x0_f32;
            v36 = *(uint128_t *)&local_3dc8[48];
            a1->f0x0_f32 = f32_fma(v40, a1->f0x4_f32 - v42, v42);
        }
        a1->f0x4_f32 = v39;
        a1->f0x10_32 = 0;
        v37 = 0.0f;
    }
    v43 = v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 3, 3, 7, 7), *(uint128_u *)&local_3d78[64]);
    v44 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v29, v29, 1, 2, 4, 7), *(uint128_u *)&local_3d78[80]);
    v45 = local_3dd8;
    v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7)), *(uint128_u *)&local_3d78[48], *(uint128_t *)&local_3d78[96]);
    v47 = v_fmul32x4(v36, *(uint128_u *)&local_3d78[112]);
    if (!(0.0f >= as_f32(local_3de0)) && v37 >= 0.0f) {
        v48 = a1->f0x14_f32;
        v49 = (uint128_t)as_u32(a1->f0x0_f32 - a1->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v50 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v48 <= 0.0f) & insert128(v49, as_u32(as_f32((uint32_t)v49) / v48), 0, 32)));
        if (__builtin_expect(!!(v50 > 0.0f), 0)) {
            v51 = f32_min_x86(as_f32(local_3de0) / v50 + v37, 1.0f);
        } else {
            v51 = 1.0f;
        }
        a1->f0x10_f32 = v51;
    }
    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 1, 2, 0, 3)), *(uint128_u *)&local_3dc8[64], v47);
    v53 = v_fadd32x4(v43, v46);
    v54 = v_fadd32x4(v44, v_fmuladd32x4(v29, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_fneg32x4(v22)));
    v55 = v_fmuladd32x4(local_3dd8, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_fneg32x4(*(uint128_u *)&local_3d78[16]));
    VCALL(a3, 61)(a3, &local_3c68);
    v56 = a1->f0x170_f32;
    if (v56 > 0.0f) {
        a1->f0x170_f32 = v56 + as_f32(local_3de0);
    }
    *(uint128_t *)&local_3d78[112] = v53;
    *(uint128_t *)&local_3d78[96] = v54;
    *(ptr_u *)&local_3d78[16] = ((char *)((void *)a1)) + 208;
    *(ptr_u *)&local_3d78[64] = ((char *)((void *)a1)) + 240;
    *(uint128_t *)&local_3d78[80] = v_fadd32x4(v52, v55);
    *(ptr_u *)&local_3dc8[64] = ((char *)((void *)a1)) + 272;
    *(uint64_u *)&local_3dc8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_3dc8[56] = 0x3f8000003f800000;
    v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v58 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
    *(uint128_t *)&local_3d78[48] = v58;
    *(uint128_t *)&local_3cd8[32] = v_fmuladd32x4(v54, u128(0x3dcc75773dcc7577, 0x3dcc75773dcc7577), v_fmul32x4(v53, u128(0xbf7eb898bf7eb898, 0xbf7eb898bf7eb898)));
    v59 = 0;
    v60 = 1;
    do {
        v61 = v59 << 2;
        v62 = ((char *)((void *)a1)) + v61;
        v63 = ((char *)(v62)) + 328;
        v64 = *(float_u *)v63;
        v65 = *(float_u *)(*(uint64_u *)&local_3d78[40] + v61 + 1604);
        a3->vt->vf17(a3, local_3c38);
        v66 = *(uint128_u *)local_3c28;
        v67 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + v59 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3dc8))->ctor_2(a3, v67, (uint32_t)v59);
        *(ptr_u *)local_3dc8 = (void *)&g_14669b0e0;
        v68 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3dc8[8] + 0x3b30) + 8))));
        v69 = ((struct s_1415fe650_39 *)(*(ptr_u *)&local_3dc8[8]));
        v70 = *(uint32_u *)(v68 + ((int64_t)*(int32_u *)&local_3dc8[24] << 2) + 60);
        if (v70 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v69->f0x8_64)))) {
            v71 = 0;
        } else {
            v72 = VCALL(v69, 30)(v69, v70);
            VCALL(v69, 33)(v69, (uint32_t)v72, local_3c38);
            v69 = ((struct s_1415fe650_39 *)(*(ptr_u *)&local_3dc8[8]));
            v71 = *(uint128_t *)local_3c28;
        }
        v73 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v69->f0x3b30_64 + 8))));
        v74 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3dc8[8]));
        v75 = *(uint32_u *)(v73 + ((int64_t)*(int32_u *)&local_3dc8[24] << 2) + 76);
        if (v75 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v74->f0x8_64)))) {
            v76 = 0;
        } else {
            v77 = VCALL(v74, 30)(v74, v75);
            VCALL(v74, 33)(v74, (uint32_t)v77, local_3c38);
            v76 = *(uint128_t *)local_3c28;
        }
        local_3dd8 = v76;
        v78 = v60 & 1;
        v79 = v78 != 0;
        if (v79) {
            v80 = -1.0f;
        } else {
            v80 = 1.0f;
        }
        v81 = ~v60;
        a3->vt->vf17(a3, local_3c38);
        v82 = *(uint128_t *)local_3c28;
        v83 = *(uint128_t *)&local_3c28[16];
        v84 = *(uint128_t *)&local_3c28[32];
        v85 = ((char *)(v62)) + 344;
        v86 = *(float_u *)v85;
        v87 = v_fmul32x4(v71, v_fadd32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v82, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v88 = (uint32_t)v87;
        v89 = v_fmuladd32x4(v83, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v82, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)local_3c38, v84)));
        v90 = v_shuffle32x4(v89, v84, 0, 1, 2, 7);
        v91 = v_fround_rtz32x4(v_fmul32x4(v58, v90));
        v92 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
        v93 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v84), 0, 1, 2, 7);
        v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v95 = v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v93);
        v96 = as_f32((uint32_t)v_shuffle64x2(v95, v95, 1, 2)) - *(float_u *)(((char *)(v62)) + 304);
        if (((f32_lessgreater(0.0f, v86) | f32_unordered(0.0f, v86) | v81) & 1) == 0) {
            a1->f0x178_32 = 0;
        }
        v97 = f32_max_x86(0.0f, v96);
        v98 = a1->f0x170_f32;
        if (__builtin_expect(!!(v98 != 0.0f), 0)) {
            v99 = v98;
        } else {
            if (!(1.2f * *(float_u *)v63 > v97)) {
                if (__builtin_expect(!!(!(*(float_u *)&local_3dc8[44] > 24.0f)), 1)) {
                    if (!(as_f32(local_3ddc) > 3.2f)) {
                        v99 = v98;
                        goto L_b29;
                    }
                    v100 = v98 + as_f32(local_3de0);
                    a1->f0x170_f32 = v100;
                    v99 = v100;
                    a1->f0x17c_32 = a1->f0x17c_32 + 1;
                    goto L_b29;
                }
                if (!(as_f32(local_3ddc) > 3.2f) && !(*(float_u *)(((char *)(v62)) + 336) > v97)) {
                    v99 = v98;
                    goto L_b29;
                }
            }
            v101 = as_f32(local_3ddc);
            v102 = v98 + as_f32(local_3de0);
            a1->f0x170_f32 = v102;
            if (!(v101 > 3.2f)) {
                v99 = v102;
            } else {
                v99 = v102;
                a1->f0x17c_32 = a1->f0x17c_32 + 1;
            }
        }
    L_b29:
        v103 = v_fadd32x4(v_shuffle32x4(v66, v66, 3, 3, 3, 3), *(uint128_u *)&local_3dc8[48]);
        v104 = rcpps(v103);
        v105 = v64 * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v104, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v104), as_f32((uint32_t)v104)) / v65;
        if (__builtin_expect(!!(v78 != 0), 0)) {
            if (!(as_f32(local_3ddc) > 0.2f)) {
                v106 = a1->f0x178_f32;
            } else if (f32_lessgreater(v99, 0.0f)) {
                v106 = a1->f0x178_f32;
            } else if (!f32_unordered(v99, 0.0f)) {
                v107 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3dc8[8] + 0x3b30) + 8))));
                v108 = *(uint32_u *)(v107 + ((int64_t)*(int32_u *)&local_3dc8[24] << 2) + 60);
                *(uint64_u *)local_3cf8 = *(uint64_u *)&local_3dc8[8];
                local_3c78 = v71;
                *(uint32_u *)&local_3cf8[8] = v108;
                sub_1415f9490(((struct s_14001cf40_32 *)(local_3cf8)), local_3c38, &local_3c78);
                sub_1415d4170(((struct class_146699020 *)(a3)), local_3c48);
                local_3c88 = *(uint128_t *)local_3c38;
                sub_1416700e0(local_3cf8, &local_3c88, local_3c48);
                v109 = *(uint128_t *)local_3cf8;
                sub_1415d4170(((struct class_146699020 *)(a3)), &local_3c98);
                v110 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_3c38, local_3c98), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > -0.1f) {
                    v112 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = as_f32(rsqrtss((uint32_t)v114));
                    if (0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & insert128(v114, as_u32(f32_fma(f32_fma(-0.5f, v115 * v115 * as_f32((uint32_t)v114), 0.5f), v115, v115) * as_f32((uint32_t)v114)), 0, 32)))) {
                        v106 = as_f32(local_3de0) + a1->f0x178_f32;
                        a1->f0x178_f32 = v106;
                    } else if (!(a1->f0x150_f32 > v97)) {
                        v106 = 0.0f;
                        a1->f0x178_f32 = v106;
                    } else {
                        v106 = as_f32(local_3de0) + a1->f0x178_f32;
                        a1->f0x178_f32 = v106;
                    }
                } else {
                    v106 = 0.0f;
                    a1->f0x178_f32 = v106;
                }
            } else {
                v106 = a1->f0x178_f32;
            }
            if (v106 > 0.15f) {
                v116 = a1->f0x17c_32;
                a1->f0x17c_32 = v116 + 1;
                a1->f0x178_32 = 0;
                if (v116 == 0) {
                    v117 = *(uint64_u *)&local_3d78[40] + 40;
                    v118 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v117 + 56) + 152))));
                    v119 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v117 + 56) + 152);
                    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v119)) + ((uint64_t)*(uint8_t *)(((char *)(v119)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v118);
                    v120 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 144);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3cf8))->ctor_2(local_3c38, v120, 0);
                    *(ptr_u *)local_3cf8 = (void *)&g_14669b0e0;
                    sub_144e04300(((struct s_14212dc80_1 *)(local_3cf8)), local_3d78);
                    VCALL(local_3cf8, 11)(local_3cf8, local_3cd8);
                    v121 = *(uint128_t *)local_3cd8;
                    v122 = rcpps(v121);
                    v123 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v122, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v122), as_f32((uint32_t)v122)) * *(float_u *)local_3d78;
                    VCALL(local_3dc8, 10)(local_3dc8, local_3d78);
                    VCALL(local_3dc8, 11)(local_3dc8, local_3cd8);
                    v124 = *(uint128_t *)local_3cd8;
                    v125 = rcpps(v124);
                    v126 = v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v127 = f32_min_x86(f32_fma(-as_f32((uint32_t)v126), as_f32((uint32_t)v125), as_f32((uint32_t)v125)) * *(float_u *)local_3d78, v123);
                    v128 = v127;
                    v129 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3cf8))->ctor_2(local_3c38, v129, 1);
                    *(ptr_u *)local_3cf8 = (void *)&g_14669b0e0;
                    sub_144e04300(((struct s_14212dc80_1 *)(local_3cf8)), local_3d78);
                    VCALL(local_3cf8, 11)(local_3cf8, local_3cd8);
                    v130 = *(uint128_t *)local_3cd8;
                    v131 = rcpps(v130);
                    v132 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v131, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v131), as_f32((uint32_t)v131)) * *(float_u *)local_3d78;
                    v133 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_3cd8))->ctor_2(a3, v133, 1);
                    *(ptr_u *)local_3cd8 = (void *)&g_14669b0e0;
                    sub_144e04300(((struct s_14212dc80_1 *)(local_3cd8)), &local_3c58);
                    VCALL(local_3cd8, 11)(local_3cd8, local_3d78);
                    v134 = *(uint128_t *)local_3d78;
                    v135 = rcpps(v134);
                    v136 = v_fmuladd32x4(v135, v134, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v137 = f32_min_x86(f32_fma(-as_f32((uint32_t)v136), as_f32((uint32_t)v135), as_f32((uint32_t)v135)) * as_f32(local_3c58), v132);
                    v138 = v137;
                    if (!(v127 > v137)) {
                        v139 = a1->f0x28_f32;
                        v140 = (void *)a1->f0x20_64;
                        if (v139 >= 0.0f) {
                            if (__builtin_expect(!!(v140 != NULL), 1)) {
                                v139 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v140, 1))(v140));
                                v140 = (void *)a1->f0x20_64;
                            }
                            v141 = a1->f0x18_f32;
                            v142 = f32_fma(v139, a1->f0x1c_f32 - v141, v141);
                        } else {
                            v142 = v128;
                        }
                        a1->f0x18_f32 = v142;
                        a1->f0x1c_f32 = v127;
                        a1->f0x28_32 = 0;
                        if (v140 == NULL) {
                            v143 = 0.0f;
                        } else {
                            v143 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v140, 1))(v140, 0.0));
                            v128 = a1->f0x1c_f32;
                            v142 = a1->f0x18_f32;
                        }
                        v144 = v127 + -0.5f;
                        a1->f0x18_f32 = f32_fma(v143, v128 - v142, v142);
                        a1->f0x1c_32 = v_select32x4(insert128(v126, (uint32_t)-(int32_t)(v144 < v105), 0, 32), (uint128_t)as_u32(v105), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v144)), 0, 32));
                        v145 = ((char *)((void *)a1)) + 40;
                    } else {
                        v146 = a1->f0x40_f32;
                        v147 = (void *)a1->f0x38_64;
                        if (v146 >= 0.0f) {
                            if (__builtin_expect(!!(v147 != NULL), 1)) {
                                v146 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v147, 1))(v147));
                                v147 = (void *)a1->f0x38_64;
                            }
                            v148 = a1->f0x30_f32;
                            v149 = f32_fma(v146, a1->f0x34_f32 - v148, v148);
                        } else {
                            v149 = v138;
                        }
                        a1->f0x30_f32 = v149;
                        a1->f0x34_f32 = v137;
                        a1->f0x40_32 = 0;
                        if (v147 == NULL) {
                            v150 = 0.0f;
                        } else {
                            v150 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v147, 1))(v147, 0.0));
                            v138 = a1->f0x34_f32;
                            v149 = a1->f0x30_f32;
                        }
                        v151 = v137 + -0.5f;
                        a1->f0x30_f32 = f32_fma(v150, v138 - v149, v149);
                        a1->f0x34_32 = v_select32x4(insert128(v136, (uint32_t)-(int32_t)(v151 < v105), 0, 32), (uint128_t)as_u32(v105), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v151)), 0, 32));
                        v145 = ((char *)((void *)a1)) + 64;
                    }
                    *(uint32_u *)v145 = 0;
                    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
                    sub_144e2aa90(local_3c28);
                    v58 = *(uint128_t *)&local_3d78[48];
                }
            }
        }
        v152 = (uint64_t)&a1->f0x18_32 + v59 * 24;
        if (!(0.0f >= as_f32(local_3de0))) {
            v153 = (void *)(v152 + 16);
            v154 = *(float_u *)v153;
            if (v154 >= 0.0f) {
                v155 = *(float_u *)(v152 + 20);
                v156 = (uint128_t)as_u32(*(float_u *)v152 - *(float_u *)(v152 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v157 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v155 <= 0.0f) & insert128(v156, as_u32(as_f32((uint32_t)v156) / v155), 0, 32)));
                if (__builtin_expect(!!(v157 > 0.0f), 0)) {
                    v158 = f32_min_x86(as_f32(local_3de0) / v157 + v154, 1.0f);
                } else {
                    v158 = 1.0f;
                }
                *(float_u *)v153 = v158;
            }
        }
        v159 = v97 - *(float_u *)(((char *)(v62)) + 312);
        a3->vt->vf17(a3, local_3c38);
        v160 = v159 / (v65 * (1.0f + *(float_u *)&local_3c28[12]));
        if (as_f32(local_3ddc) > 0.0f && 1.0f >= v160) {
            v161 = ((char *)(v62)) + 320;
            v162 = *(float_u *)v161;
            if (__builtin_expect(!!(v162 == 0.0f), 0)) {
                *(uint32_u *)v161 = a1->f0x16c_32;
            }
        }
        v163 = ~(uint128_t)(uint32_t)-(int32_t)(v160 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v160)), 0, 32);
        v164 = *(float_u *)v85;
        if (__builtin_expect(!!(v164 == 0.0f), 0)) {
            v165 = local_3dd8;
            v166 = 1.0f - as_f32((uint32_t)v163);
            v167 = *(ptr_u *)&local_3d78[16];
            v168 = v59 << 4;
            *(float_u *)(((char *)(v62)) + 352) = v166;
            *(uint32_u *)v85 = v163;
            *(uint128_t *)(((char *)((void *)a1)) + v168 + 176) = v165;
            v169 = (uint128_t)as_u32(v80 * 0.1f);
            v170 = v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)&local_3d78[80], v71);
            v171 = (uint128_t)as_u32(v65 * f32_max_x86(v105, as_f32((uint32_t)v163)));
            v172 = v65 * f32_max_x86(v105, as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v166 < 0.3f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), v163)));
            *(uint128_t *)(((char *)(v167)) + v168) = v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)&local_3cd8[32], v170);
            sub_1415d4170(((struct class_146699020 *)(a3)), local_3cf8);
            v173 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3c38[8] = a3;
            *(uint8_t *)local_3c28 = v173;
            *(ptr_u *)local_3c38 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c38))->vf2(local_3cd8);
            v174 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_3cd8[48] ^ *(uint128_u *)local_3cd8, *(uint128_u *)local_3cf8), 0, 0, 1, 2, 7);
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = (uint128_t)as_u32(v172 * as_f32((uint32_t)as_u128(cosf(f32_fma(f32_min_x86(f32_max_x86(f32_fma(2.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7))), -1.0f), 0.0f), 1.0f), -0.5f, 1.5f)))));
            v177 = (uint128_t)as_u32(v172 * 0.997495f);
            *(uint128_t *)(*(uint64_u *)&local_3d78[64] + v168) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0)), *(uint128_u *)&local_3d78[112], v_fmuladd32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), *(uint128_u *)&local_3d78[96], v170));
        }
        v178 = a1->f0x16c_f32;
        if (0.3f > v178) {
            v179 = v59 << 4;
            v180 = *(uint128_t *)(((char *)((void *)a1)) + v179 + 176);
            v181 = (uint128_t)as_u32(v178 * 3.3333333f);
            *(uint128_t *)(*(uint64_u *)&local_3dc8[64] + v179) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_3d78[16] + v179), v180), v_shuffle32x4(v181, v181, 0, 0, 0, 0), v180);
        } else {
            v182 = *(float_u *)(((char *)(v62)) + 320);
            v183 = *(float_u *)v85;
            v184 = f32_min_x86(as_f32((uint32_t)v163), v183);
            if (v182 > 0.0f) {
                v185 = v178 - v182;
                v184 = f32_min_x86(v184, f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v185 < 0.0f) & as_u32(f32_min_x86(0.8f, v185) * 1.25f)), v183, v183));
            }
            v186 = v59 << 4;
            v187 = *(uint128_t *)(*(uint64_u *)&local_3d78[64] + v186);
            v188 = *(uint128_t *)(*(uint64_u *)&local_3d78[16] + v186);
            v189 = *(ptr_u *)&local_3dc8[64];
            v190 = v_fsub32x4(v187, v71);
            v191 = v_fsub32x4(v188, v71);
            v192 = v_fmuladd32x4(v_fsub32x4(v188, v187), v_shuffle32x4((uint128_t)as_u32(v184), (uint128_t)as_u32(v184), 0, 0, 0, 0), v190);
            v193 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
            v194 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
            v195 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v198 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)));
            v199 = as_f32(rsqrtss(as_u32(v198)));
            v200 = as_f32(rsqrtss((uint32_t)v197));
            v201 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v197)), 0, 32) & insert128(v197, as_u32(f32_fma(f32_fma(-0.5f, v200 * v200 * as_f32((uint32_t)v197), 0.5f), v200, v200) * as_f32((uint32_t)v197)), 0, 32);
            v202 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v198) & as_u32(f32_fma(f32_fma(-0.5f, v199 * v199 * v198, 0.5f), v199, v199) * v198));
            v203 = f32_fma(v184, as_f32((uint32_t)v201) - v202, v202);
            v204 = insert128(v201, as_u32(v203), 0, 32);
            v205 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v208 = rsqrtps(v207);
            v209 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v203), (uint128_t)as_u32(v203), 0, 0, 0, 0), v_fcmp_olt32x4(0, v207) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v192));
            v210 = v_fsub32x4(v71, local_3dd8);
            *(uint128_t *)(((char *)(v189)) + v186) = v209;
            v211 = *(uint32_u *)(v152 + 16);
            v212 = *(ptr_u *)(v152 + 8);
            v213 = v_fmul32x4(v_fmul32x4(v210, v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0)), local_3c68);
            if (v212 != NULL) {
                v211 = VCALL(v212, 1)(v212, v211, v208, v204);
                v189 = *(ptr_u *)&local_3dc8[64];
            }
            v214 = *(float_u *)v152;
            v215 = *(float_u *)(v152 + 4);
            v216 = (void *)a1->f0x8_64;
            if (__builtin_expect(!!(v216 != NULL), 0)) {
                v217 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v216, 1))(v216));
                v189 = *(ptr_u *)&local_3dc8[64];
            } else {
                v217 = a1->f0x10_f32;
            }
            v218 = v186 + (uint64_t)v189;
            v219 = rcpps(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
            v220 = v_shuffle32x4(v213, 0, 0, 1, 2, 7);
            v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v222 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
            v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
            v225 = as_f32(rsqrtss((uint32_t)v224));
            v226 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v224)), 0, 32) & insert128(v224, as_u32(f32_fma(f32_fma(v225 * v225 * as_f32((uint32_t)v224), -0.5f, 0.5f), v225, v225) * as_f32((uint32_t)v224)), 0, 32);
            v227 = as_f32((uint32_t)v226) / v65;
            v228 = v_select32x4(insert128(v226, (uint32_t)-(int32_t)(v227 < v105), 0, 32), (uint128_t)as_u32(v105), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v227)), 0, 32));
            v229 = a1->f0x0_f32;
            v230 = f32_fma(v217, v229 - a1->f0x4_f32, f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v219), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v219), as_f32((uint32_t)v219)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7))), 0.0f), 1.0f), -0.4f, as_f32((uint32_t)v228)) - v229);
            v231 = *(uint128_t *)v218;
            v232 = v105 * v65;
            v233 = v65 * as_f32((uint32_t)v_select32x4(insert128(v228, (uint32_t)-(int32_t)(v230 < v105), 0, 32), (uint128_t)as_u32(v105), insert128(v211, as_u32(f32_min_x86(f32_fma(v215 - v214, as_f32((uint32_t)v211), v214), v230)), 0, 32)));
            v234 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
            v58 = *(uint128_t *)&local_3d78[48];
            v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
            v237 = rsqrtps(v236);
            v238 = (uint128_t)as_u32(v232 * v232);
            v239 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v231);
            v240 = (uint128_t)as_u32(v233 * v233);
            *(uint128_t *)v218 = v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v236), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v233), (uint128_t)as_u32(v233), 0, 0, 0, 0), v239), v_select32x4(v_fcmp_olt32x4(v236, v_shuffle32x4(v238, v238, 0, 0, 0, 0)), v_fmul32x4(v239, v_shuffle32x4((uint128_t)as_u32(v232), (uint128_t)as_u32(v232), 0, 0, 0, 0)), v231)));
        }
        v59 = 1;
        v60 = 0;
    } while (v79);
    return;
}

void class_146696f80::sub_1415ffc50(void *a2, uint64_t a3)
{
    uint8_t local_28[16];

    this->vt->vf19(this, local_28, 1);
    sub_1415ffc90(((struct class_146699e40 *)(this)), a2, local_28);
    return;
}

void sub_1415ffc90(struct class_146699e40 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_141af81c0(((struct class_146699020 *)(a1)), &local_88);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_88);
    a1->vt->vf62(a1, &local_98);
    v2 = v_shuffle32x4(v_fmul32x4(v1, local_98), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    a1->vt->vf60(a1, &local_a8);
    v5 = rcpps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v1, local_a8), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v8);
    v11 = rcpps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v13 = v_select32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v10);
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v12 & ((v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v13)));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v4, v9), v_select32x4(v_fcmp_olt32x4(0, v8), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v4, v9), v_fadd32x4(v16, v_select32x4(v_fcmp_olt32x4(v8, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v16));
    return;
}

void sub_1415ffeb0(struct s_1415ffeb0_0 *a1, void *a2)
{
    struct class_146699e40 *v1, *v2, *v3;
    uint32_t v4, v9;
    struct s_1415ffeb0_32 *v5;
    uint128_t v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t v7, v11;
    struct s_1415ffeb0_33 *v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[12];
    uint8_t local_88[12];

    v1 = (struct class_146699e40 *)a1->f0x8_64;
    v1->vt->vf60(v1, &local_c8);
    v2 = (struct class_146699e40 *)a1->f0x8_64;
    v2->vt->vf62(v2, &local_d8);
    v3 = (struct class_146699e40 *)a1->f0x8_64;
    sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_88)), (uint32_t)(v3->vt->vf50(v3, a1->f0x10_8)   - 1));
    v4 = *(uint32_u *)&local_88[8];
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_88));
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, v4);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_b8);
        v6 = *(uint128_t *)&local_b8[16];
    }
    sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_98)), 0);
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_98));
    v9 = *(uint32_u *)&local_98[8];
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v10 = 0;
    } else {
        v11 = VCALL(v8, 30)(v8, v9);
        VCALL(v8, 33)(v8, (uint32_t)v11, local_b8);
        v10 = *(uint128_t *)&local_b8[16];
    }
    v12 = v_fsub32x4(v10, v6);
    v13 = v_shuffle32x4(v_fmul32x4(v12, local_d8), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, local_c8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = rcpps(v17);
    v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
    v22 = rcpps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27));
    return;
}

int8_t sub_141600190(struct s_141600190_0 *a1, struct class_146696f80 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v6, v10, v20;
    bool v4, v5;
    uint8_t v7, v17;
    uint64_t v8, v12, v18, v22;
    struct s_141600190_36 *v9;
    uint128_t v11, v13, v14, v15, v16, v21, v23, v24, v25, v26;
    struct s_141600190_40 *v19;
    float v27;
    uint8_t local_128[48];
    uint8_t local_e8[64];
    uint8_t local_a8[28];
    uint8_t local_88[28];

    v1 = a1->f0x180_32;
    if (__builtin_expect(!!(v1 != 3), 1)) {
        v2 = a1->f0x6c_32;
        v3 = a1->f0x5c_32;
        v4 = v2 == 1;
        v5 = v3 == 1;
        if (__builtin_expect(!!(v3 == 1 && v2 == 1), 1)) {
            v6 = a1->f0x68_32;
            a1->f0x130_32 = a1->f0x58_32;
            a1->f0x134_32 = v6;
            *(v256_u *)(((char *)((void *)a1)) + 144) = *(v256_u *)(((char *)((void *)a1)) + 112);
            a1 = (struct s_141600190_0 *)(uint64_t)v2;
            return 1;
        }
        a1->f0x180_32 = v1 + 1;
        if (__builtin_expect(!!(v1 <= 0), 1)) {
            return 0;
        }
        a1->f0x184_8 = v5;
        a1->f0x185_8 = v4;
        if (v1 != 2) {
            return 0;
        }
        if (__builtin_expect(!!(!v5 && !v4), 1)) {
            v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a2, v7, 1);
            *(ptr_u *)local_88 = (void *)&g_14669b0e0;
            v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
            v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_88[8]));
            v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_88[24] << 2) + 76);
            if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
                v11 = 0;
            } else {
                v12 = VCALL(v9, 30)(v9, v10);
                VCALL(v9, 33)(v9, (uint32_t)v12, local_128);
                v11 = *(uint128_t *)&local_128[16];
            }
            VCALL(v9, 17)(v9, local_128);
            v13 = *(uint128_t *)&local_128[16];
            v14 = v_fmul32x4(v11, v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v13, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v9, 17)(v9, local_e8);
            v15 = (uint32_t)v14;
            v16 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
            v17 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_a8))->ctor_2(a2, v17, 0);
            *(ptr_u *)local_a8 = (void *)&g_14669b0e0;
            v18 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_a8[8] + 0x3b30) + 8))));
            v19 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_a8[8]));
            v20 = *(uint32_u *)(v18 + ((int64_t)*(int32_u *)&local_a8[24] << 2) + 76);
            if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
                v21 = 0;
            } else {
                v22 = VCALL(v19, 30)(v19, v20);
                VCALL(v19, 33)(v19, (uint32_t)v22, local_128);
                v21 = *(uint128_t *)&local_128[16];
            }
            VCALL(v19, 17)(v19, local_128);
            v23 = *(uint128_t *)&local_128[16];
            v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21);
            VCALL(v19, 17)(v19, local_e8);
            v25 = (uint32_t)v24;
            v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
            v27 = f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)));
            a1->f0x130_f32 = v27;
            a1->f0x134_f32 = v27;
            *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f800000;
            if (a1->f0x180_32 != 3) {
                return 0;
            }
        }
    }
    if (a1->f0x184_8 != 1) {
        a1->f0x130_32 = a1->f0x68_32;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a1)) + 128);
        return 1;
    }
    a1->f0x134_32 = a1->f0x58_32;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    return 1;
}

void sub_141600520(struct class_146697940 *a1, struct class_146696f80 *a2, void *a3, void *a4)
{
    struct s_144efb860_0 *v1, *v16;
    uint32_t v2, v10, v20, v33, v36, v39, v42, v77, v91, v114, v119, v140, v145, v189, v216;
    uint128_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v21, v22, v24, v25, v26, v27, v28,
        v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v56, v57, v58, v60, v61, v70, v73, v78, v80,
        v81, v82, v85, v88, v92, v94, v95, v96, v99, v104, v109, v115, v120, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v137, v141, v146, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v163, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v190, v192, v193, v196, v197, v198, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v217, v219, v220, v223, v224, v225, v226, v227, v229, v230, v231,
        v232;
    uint64_t v5, v13, v23, v32, v35, v38, v41, v75, v79, v89, v93, v112, v116, v117, v121, v138, v142,
        v143, v147, v187, v191, v214, v218;
    struct s_141600520_32 *v14;
    uint8_t v29, v30, v62, v165;
    struct s_141600520_38 *v31;
    struct s_144efb860_0 *v34;
    struct s_144efb860_0 *v37;
    struct s_144efb860_0 *v40;
    float v49, v54, v55, v59, v63, v64, v65, v66, v67, v68, v69, v71, v72, v74, v83, v84, v86, v87, v97,
        v98, v101, v102, v103, v105, v106, v107, v108, v110, v111, v133, v134, v135, v136, v159, v160,
        v161, v162, v164, v166, v167, v168, v169, v170, v171, v172, v173, v194, v195, v199, v200, v221,
        v222, v228;
    struct s_141600520_48 *v76;
    struct s_141600520_51 *v90;
    struct s_141600520_52 *v100;
    struct s_141600520_66 *v113;
    struct s_141600520_68 *v118;
    struct s_141600520_61 *v139;
    struct s_141600520_63 *v144;
    struct s_141600520_55 *v188;
    struct s_141600520_58 *v215;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[48];
    uint8_t local_238[64];
    uint8_t local_1f8[176];
    uint128_t local_148;
    uint128_t local_138;
    uint32_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v1 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
    *(uint128_t *)&local_1f8[160] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint32_u *)(sub_144f62e80(v1) + 56);
    sub_1451e9330(a2, v2, ((struct s_14031f560_33 *)(local_268)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_268)), *(uint64_u *)&local_268[8], ((struct s_14029a420_1 *)(local_1f8)));
    v3 = *(uint128_t *)&local_1f8[16];
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v5, local_1f8);
        v4 = *(uint128_t *)local_1f8;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7))));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v10, ((struct s_14031f560_33 *)(local_268)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_268)), *(uint64_u *)&local_268[8], ((struct s_14029a420_1 *)(local_1f8)));
    v11 = *(uint128_t *)local_1f8;
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v12 = u128(0x3f80000000000000, 0x0);
    } else {
        v13 = a2->vt->vf30(a2, v10);
        a2->vt->vf33(a2, (uint32_t)v13, local_1f8);
        v12 = *(uint128_t *)local_1f8;
    }
    v14 = (struct s_141600520_32 *)a2->f0x3b30_64;
    *(uint128_t *)&local_238[32] = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v_fneg32x4(v3)), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v16 = (struct s_144efb860_0 *)v14->f0x8_64;
    v17 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v19 = v_fadd32x4(v18, v18);
    *(uint128_t *)&local_268[32] = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 3, 3, 7, 7), v11), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v15)));
    v20 = *(uint32_u *)(sub_144f62e80(v16) + 56);
    sub_1451e9330(a2, v20, ((struct s_14031f560_33 *)(local_268)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_268)), *(uint64_u *)&local_268[8], ((struct s_14029a420_1 *)(local_1f8)));
    v21 = *(uint128_t *)&local_1f8[32];
    if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v22 = u128(0x3f80000000000000, 0x0);
    } else {
        v23 = a2->vt->vf30(a2, v20);
        a2->vt->vf33(a2, (uint32_t)v23, local_1f8);
        v22 = *(uint128_t *)local_1f8;
    }
    v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v24, v_shuffle32x4(v21, v21, 2, 0, 5, 7))));
    v27 = v_fadd32x4(v26, v26);
    v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_fneg32x4(v21)));
    v29 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_268))->ctor_2(a2, v29, 0);
    *(ptr_u *)local_268 = (void *)&g_14669b0e0;
    v30 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_238))->ctor_2(a2, v30, 1);
    v31 = ((struct s_141600520_38 *)(*(ptr_u *)&local_268[8]));
    *(ptr_u *)local_238 = (void *)&g_14669b0e0;
    v32 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v31->f0x3b30_64 + 8))));
    v33 = *(uint32_u *)(v32 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 68);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_268[8])), v33, local_1f8);
    v34 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8)));
    *(uint128_t *)&local_1f8[96] = *(uint128_t *)local_1f8;
    v35 = sub_144f62e80(v34);
    v36 = *(uint32_u *)(v35 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 76);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_268[8])), v36, local_1f8);
    v37 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8)));
    *(uint128_t *)&local_1f8[112] = *(uint128_t *)local_1f8;
    v38 = sub_144f62e80(v37);
    v39 = *(uint32_u *)(v38 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 68);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_238[8])), v39, local_1f8);
    v40 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8)));
    *(uint128_t *)&local_1f8[128] = *(uint128_t *)local_1f8;
    v41 = sub_144f62e80(v40);
    v42 = *(uint32_u *)(v41 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 76);
    sub_144e48c60(((struct class_146696f80 *)(*(uint64_u *)&local_238[8])), v42, local_1f8);
    *(uint128_t *)&local_1f8[144] = *(uint128_t *)local_1f8;
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_f8);
    v43 = v_fmul32x4(v28, local_f8);
    *(uint128_t *)&local_238[48] = v28;
    v44 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_108);
    v47 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_268[32], local_108), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_118);
    v49 = f32_fma(as_f32((uint32_t)v46), -1.6666666f, 0.33333334f);
    v50 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_238[32], local_118), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v54 = f32_max_x86(0.0f, as_f32((uint32_t)v53));
    v55 = as_f32((uint32_t)v_select32x4(insert128(0xbfd55555, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), 0x3e19999a, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v49), -0.10000001f, 0.15f)), 0, 32)));
    v56 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0);
    v57 = (uint128_t)as_u32(1.0f / (1.0f - v55));
    v58 = v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v59 = f32_max_x86(as_f32((uint32_t)v58), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & 0x7fffffff));
    *(uint128_t *)&local_1f8[64] = v58;
    v60 = v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v56, v_shuffle32x4(v52, v53, 0, 4, 2, 3)), v56), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), 0);
    v61 = v_fcmp_olt32x4(v60, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = movemask64x2(v_shuffle32x4(v61, v61, 0, 0, 5, 5));
    if ((v62 & 2) != 0) {
        *(uint128_t *)&local_1f8[80] = v_shuffle32x4(v60, v60, 1, 1, 3, 3);
    } else {
        *(uint64_u *)&local_1f8[80] = 0x3f800000;
        *(uint64_u *)&local_1f8[88] = 0;
    }
    v63 = v54 * 0.03f;
    v64 = f32_fma(v59, a1->f0x1f4_f32, 0.03f);
    v65 = 0.4f - v55;
    local_270 = as_u32(v59);
    if ((v62 & 1) != 0) {
        v66 = as_f32((uint32_t)v60);
    } else {
        v66 = 1.0f;
    }
    v67 = v54 * -0.1f;
    v68 = f32_fma(v65, v66, v55);
    v69 = v64 - v63;
    if (!f32_lessgreater(as_f32((uint32_t)v52), as_f32((uint32_t)v53))) {
        v70 = 0x3f800000;
    } else {
        v71 = as_f32((uint32_t)(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(1.0f > v71)) {
            v70 = 0;
        } else {
            v70 = cosf(v71 * 1.5707964f);
        }
    }
    v72 = as_f32((uint32_t)v70) * 9.0f;
    v73 = insert128(v70, as_u32(v72), 0, 32);
    v74 = (v68 + -1.0f) * a1->f0x644_f32;
    a1->f0x694_8 = 0;
    local_26c = as_u32(v67 + v69);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0), *(uint128_u *)&local_268[32]);
    v75 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
    v76 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_268[8]));
    v77 = *(uint32_u *)(v75 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 60);
    if (v77 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v76->f0x8_64)))) {
        v78 = 0;
    } else {
        v79 = VCALL(v76, 30)(v76, v77);
        VCALL(v76, 33)(v76, (uint32_t)v79, local_1f8);
        v78 = *(uint128_t *)&local_1f8[16];
    }
    v80 = *(uint128_t *)a3;
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
    v84 = as_f32(rsqrtss(as_u32(v83)));
    v85 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v83) & as_u32(f32_fma(f32_fma(-0.5f, v84 * v84 * v83, 0.5f), v84, v84) * v83)) * as_f32(local_26c));
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0)), *(uint128_u *)&local_238[32], v_fadd32x4(v80, v78));
    v86 = f32_max_x86(0.0f, as_f32((uint32_t)v46 ^ 0x80000000));
    a1->f0x200_f32 = f32_min_x86(as_f32((uint32_t)(v73 ^ u128(0x8000000080000000, 0x8000000080000000))), v68 * (v86 * -60.0f));
    if (__builtin_expect(!!(a1->f0x694_8 == 0), 0)) {
        v68 = f32_fma(v65, *(float_u *)&local_1f8[80], v55);
    }
    v87 = f32_fma(as_f32(local_270), a1->f0x354_f32, v63 + (-0.1f - v67));
    v88 = (uint128_t)as_u32((v68 + -1.0f) * a1->f0x648_f32);
    *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)&local_268[32]);
    v89 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8))));
    v90 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_238[8]));
    v91 = *(uint32_u *)(v89 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 60);
    if (v91 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v90->f0x8_64)))) {
        v92 = 0;
    } else {
        v93 = VCALL(v90, 30)(v90, v91);
        VCALL(v90, 33)(v90, (uint32_t)v93, local_1f8);
        v92 = *(uint128_t *)&local_1f8[16];
    }
    v94 = *(uint128_t *)a4;
    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
    v98 = as_f32(rsqrtss(as_u32(v97)));
    v99 = (uint128_t)as_u32(v87 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v97) & as_u32(f32_fma(f32_fma(-0.5f, v98 * v98 * v97, 0.5f), v98, v98) * v97)));
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)&local_238[32], v_fadd32x4(v94, v92));
    a1->f0x360_f32 = f32_max_x86(v72, v68 * (v86 * 60.0f));
    v100 = (struct s_141600520_52 *)a1->f0x20_64;
    v102 = v100->f0xd8_f32;
    v101 = a1->f0x628_f32;
    v103 = v100->f0xd4_f32 - v101;
    if (__builtin_expect(!!(!(v102 > 0.0001f)), 0)) {
        v104 = ~(uint128_t)(uint32_t)-(int32_t)(v103 <= 0.0001f) & 0x3f800000;
    } else {
        v105 = as_f32((uint32_t)((uint128_t)as_u32(v103) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v104 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v105 < v103) & as_u32(f32_min_x86(v102, v105))) / v102) * f32_max_x86(as_f32((uint32_t)*(uint128_t *)&local_1f8[64]), 0.9f)), 0, 32);
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v104) > 0.0f)), 0)) {
        return;
    }
    if (0.0f > as_f32((uint32_t)v46)) {
        v106 = -0.53f;
    } else {
        v106 = f32_fma(as_f32((uint32_t)as_u128(sinf(f32_min_x86(f32_max_x86(as_f32((uint32_t)v46), 0.0f), 1.0f) * 1.5707964f))), 0.53f, -0.53f);
    }
    v107 = v106 + 0.13f;
    *(uint128_t *)&local_1f8[64] = v104;
    v108 = 0.47000003f - v106;
    if (__builtin_expect(!!(v101 != 0.0f), 1)) {
        v109 = a1->f0x678_32;
        v110 = a1->f0x1f8_f32;
    } else {
        sub_144e04300(((struct s_14212dc80_1 *)(local_268)), local_1f8);
        v111 = *(float_u *)local_1f8;
        sub_144e04300(((struct s_14212dc80_1 *)(local_238)), &local_128);
        if (__builtin_expect(!!(!(v111 > as_f32(local_128))), 0)) {
            a1->f0x388_8 = 1;
            v112 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8))));
            v113 = ((struct s_141600520_66 *)(*(ptr_u *)&local_238[8]));
            v114 = *(uint32_u *)(v112 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 68);
            if (v114 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v113->f0x8_64)))) {
                v115 = 0;
            } else {
                v116 = VCALL(v113, 30)(v113, v114);
                VCALL(v113, 33)(v113, (uint32_t)v116, local_1f8);
                v113 = ((struct s_141600520_66 *)(*(ptr_u *)&local_238[8]));
                v115 = *(uint128_t *)&local_1f8[16];
            }
            v117 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v113->f0x3b30_64 + 8))));
            v118 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_238[8]));
            v119 = *(uint32_u *)(v117 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 60);
            if (v119 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v118->f0x8_64)))) {
                v120 = 0;
            } else {
                v121 = VCALL(v118, 30)(v118, v119);
                VCALL(v118, 33)(v118, (uint32_t)v121, local_1f8);
                v120 = *(uint128_t *)&local_1f8[16];
            }
            v122 = v_fsub32x4(v115, v120);
            v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = rsqrtps(v125);
            v127 = v_fcmp_olt32x4(0, v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
            v128 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)&local_268[32]), 0, 0, 1, 2, 7);
            v129 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)&local_238[48]), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v132 = atan2f(v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000));
            v133 = v106 + 0.22999999f;
            v134 = f32_min_x86(as_f32((uint32_t)v132), 0.40000004f);
            a1->f0x358_32 = 0;
            v135 = f32_max_x86(v133, v134) - v107;
            v136 = (v135 + v135) / v108 + -1.0f;
            if (!(v136 > -1.0f)) {
                v137 = 0xbfc90fdb;
            } else if (!(1.0f > v136)) {
                v137 = 0x3fc90fdb;
            } else {
                v137 = asinf(v136);
            }
            v109 = v_select32x4(insert128(v132, (uint32_t)-(int32_t)(v134 < v133), 0, 32), v137 ^ u128(0x8000000080000000, 0x8000000080000000), v137);
            a1->f0x67c_32 = v109;
            a1->f0x64c_32 = 0;
            a1->f0x1f8_32 = 0xc0490fdb;
            a1->f0x678_32 = v109;
            v110 = -3.1415927f;
        } else {
            a1->f0x228_8 = 1;
            v138 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
            v139 = ((struct s_141600520_61 *)(*(ptr_u *)&local_268[8]));
            v140 = *(uint32_u *)(v138 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 68);
            if (v140 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v139->f0x8_64)))) {
                v141 = 0;
            } else {
                v142 = VCALL(v139, 30)(v139, v140);
                VCALL(v139, 33)(v139, (uint32_t)v142, local_1f8);
                v139 = ((struct s_141600520_61 *)(*(ptr_u *)&local_268[8]));
                v141 = *(uint128_t *)&local_1f8[16];
            }
            v143 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v139->f0x3b30_64 + 8))));
            v144 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_268[8]));
            v145 = *(uint32_u *)(v143 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 60);
            if (v145 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v144->f0x8_64)))) {
                v146 = 0;
            } else {
                v147 = VCALL(v144, 30)(v144, v145);
                VCALL(v144, 33)(v144, (uint32_t)v147, local_1f8);
                v146 = *(uint128_t *)&local_1f8[16];
            }
            v148 = v_fsub32x4(v141, v146);
            v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = rsqrtps(v151);
            v153 = v_fcmp_olt32x4(0, v151) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148);
            v154 = v_shuffle32x4(v_fmul32x4(v153, *(uint128_u *)&local_268[32]), 0, 0, 1, 2, 7);
            v155 = v_shuffle32x4(v_fmul32x4(v153, *(uint128_u *)&local_238[48]), 0, 0, 1, 2, 7);
            v156 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            v158 = atan2f(v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000));
            v159 = v106 + 0.22999999f;
            v160 = f32_min_x86(as_f32((uint32_t)v158), 0.40000004f);
            a1->f0x1f8_32 = 0;
            v161 = f32_max_x86(v159, v160) - v107;
            v162 = (v161 + v161) / v108 + -1.0f;
            if (!(v162 > -1.0f)) {
                v163 = 0xbfc90fdb;
            } else if (!(1.0f > v162)) {
                v163 = 0x3fc90fdb;
            } else {
                v163 = asinf(v162);
            }
            v109 = v_select32x4(insert128(v158, (uint32_t)-(int32_t)(v160 < v159), 0, 32), v163 ^ u128(0x8000000080000000, 0x8000000080000000), v163);
            a1->f0x678_32 = v109;
            a1->f0x650_32 = 0;
            a1->f0x358_32 = 0xc0490fdb;
            a1->f0x67c_32 = v109;
            v110 = 0.0f;
        }
    }
    v164 = a1->f0x628_f32;
    v165 = a1->f0x228_8;
    local_270 = as_u32(v87);
    v166 = f32_max_x86(f32_fma(v164, 9.999998f, -5.599999f), 0.0f);
    v167 = as_f32((uint32_t)-(int32_t)(v166 < 1.0f) & as_u32(1.0f - v166));
    v168 = v167 * a1->f0x64c_f32;
    v169 = 1.07f - v106;
    if (v165 != 0) {
        v170 = v108;
    } else {
        v170 = v169;
    }
    v171 = v167 * a1->f0x650_f32;
    v172 = v170 * 0.5f;
    v173 = f32_fma(v172, 1.0f + as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v109) - v110))), v107);
    v174 = (uint32_t)as_u128(sinf(v173));
    v175 = cosf(v173);
    v176 = *(uint128_t *)&local_268[32];
    v177 = (uint32_t)v175;
    v178 = *(uint32_u *)&local_1f8[96];
    v179 = *(uint32_u *)&local_1f8[112];
    v180 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)&local_238[48], v_fneg32x4(v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v176))), v_shuffle32x4(v178, v178, 0, 0, 0, 0));
    v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
    v184 = rsqrtps(v183);
    v185 = (uint128_t)as_u32(1.0f - v168);
    v186 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(0, v183) & v_fmul32x4(v180, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184))), v_shuffle32x4((uint128_t)as_u32(v168), (uint128_t)as_u32(v168), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v176))), v_shuffle32x4(v179, v179, 0, 0, 0, 0), v180);
    v187 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
    v188 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_268[8]));
    v189 = *(uint32_u *)(v187 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 60);
    if (v189 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v188->f0x8_64)))) {
        v190 = 0;
    } else {
        v191 = VCALL(v188, 30)(v188, v189);
        VCALL(v188, 33)(v188, (uint32_t)v191, local_1f8);
        v190 = *(uint128_t *)&local_1f8[16];
    }
    v192 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
    v194 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)));
    v195 = as_f32(rsqrtss(as_u32(v194)));
    v196 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v194) & as_u32(f32_fma(f32_fma(v195 * v195 * v194, -0.5f, 0.5f), v195, v195) * v194)) * as_f32(local_26c));
    v197 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0)), *(uint128_u *)&local_238[32], v190);
    if (a1->f0x388_8 == 0) {
        v108 = v169;
    }
    v198 = v_fadd32x4(v186, v197);
    v199 = v108 * 0.5f;
    v200 = f32_fma(v199, 1.0f + as_f32((uint32_t)as_u128(sinf(a1->f0x67c_f32 - a1->f0x358_f32))), v107);
    v201 = (uint32_t)as_u128(sinf(v200));
    v202 = cosf(v200);
    v203 = *(uint128_t *)&local_268[32];
    v204 = (uint32_t)v202;
    v205 = *(uint32_u *)&local_1f8[128];
    v206 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), *(uint128_t *)&local_238[48], v_fneg32x4(v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v203))), v_shuffle32x4(v205, v205, 0, 0, 0, 0));
    v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
    v210 = rsqrtps(v209);
    v211 = (uint128_t)as_u32(1.0f - v171);
    v212 = *(uint32_u *)&local_1f8[144];
    v213 = v_fmul32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v206), v_shuffle32x4((uint128_t)as_u32(v171), (uint128_t)as_u32(v171), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v203))), v_shuffle32x4(v212, v212, 0, 0, 0, 0));
    v214 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8))));
    v215 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_238[8]));
    v216 = *(uint32_u *)(v214 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 60);
    if (v216 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v215->f0x8_64)))) {
        v217 = 0;
    } else {
        v218 = VCALL(v215, 30)(v215, v216);
        VCALL(v215, 33)(v215, (uint32_t)v218, local_1f8);
        v217 = *(uint128_t *)&local_1f8[16];
    }
    v219 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
    v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
    v221 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)));
    v222 = as_f32(rsqrtss(as_u32(v221)));
    v223 = *(uint128_t *)a4;
    v224 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v221) & as_u32(f32_fma(f32_fma(v222 * v222 * v221, -0.5f, 0.5f), v222, v222) * v221)) * as_f32(local_270));
    v225 = *(uint32_u *)&local_1f8[64];
    v226 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
    *(uint128_t *)a4 = v_fmuladd32x4(v226, v_fmuladd32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), *(uint128_t *)&local_238[32], v_fsub32x4(v_fadd32x4(v217, v_fadd32x4(v213, v206)), v223)), v223);
    v227 = *(uint128_t *)a3;
    *(uint128_t *)a3 = v_fmuladd32x4(v226, v_fsub32x4(v198, v227), v227);
    v228 = a1->f0x48_f32 * 0.2f;
    v229 = insert128(0x3f88f5c3, as_u32((float)(int64_t)(uint64_t)a1->f0x148_32), 0, 32);
    local_138 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v229, (uint128_t)as_u32(v228 + a1->f0xf0_f32), 0, 4, 2, 3), 0x41300000, 0, 1, 4, 3), v229, 0, 1, 2, 4);
    v230 = sub_140f56460(&local_138);
    local_148 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41000000, v229, 0, 4, 2, 3), (uint128_t)as_u32(v228 + a1->f0xf4_f32), 0, 1, 4, 3), 0x41000000, 0, 1, 2, 4);
    v231 = sub_140f56460(&local_148);
    v232 = *(uint32_u *)&local_1f8[160];
    a1->f0x678_64 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v230, v231, 0, 4, 2, 3), u128(0x4020000040200000, 0x4020000040200000), u128(0x4050000040500000, 0x4050000040500000)), v_shuffle32x4(v232, v232, 0, 0, 0, 0), (uint128_t)a1->f0x678_64);
    return;
}
