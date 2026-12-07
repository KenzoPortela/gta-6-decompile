#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140302e10.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/system/system_1408b8770.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140eef6b0.h"
#include "americas/src/sub_story/game/task/ai_140eef7d0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1610.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/physics/physics_141289390.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1413c6c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_14143cf40.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faec0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d360.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d370.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706360.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fbb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa24b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd32f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3330.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3370.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3400.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3480.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd34c0.h"
#include "americas/src/sub_story/game/task/ai_141fd34f0.h"
#include "americas/src/sub_story/game/text/text_1426c7e50.h"
#include "americas/src/sub_story/game/script/script_14282f180.h"
#include "americas/src/sub_story/game/network/network_142cbe830.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/task/ai_143c8d880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501be10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457245d0.h"
#include "americas/src/sub_story/game/script/script_14594d710.h"
#include "americas/src/sub_story/game/task/ai_145d07970.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a570.h"

uint64_t sub_142cf41d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14634d4c0 *)((struct class_14634d4c0 *)((uint64_t)a1 - 80)))->deleting_dtor(a2)));
}

int32_t sub_142cf41e0(uint64_t a1, struct s_142cf41e0_1 *a2, struct s_142cf41e0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t r12;
    uint64_t v1, v2, v3, v5, v6, v10, v18, v20, v22, v35, v41, v48, v49, v51, v53, v54, v60, v62, v63,
        v64, v65, v66, v68, v69, v72, v74, v75, v76;
    struct s_142cf41e0_32 *v4;
    uint32_t v7, v9, v12, v13, v16, v17, v21, v28, v30, v34, v38, v39, v43, v45, v55, v59, v67, v70, v71,
        v73;
    struct s_142cf41e0_34 *v8;
    struct s_142cf41e0_35 *v11;
    void *v14, *v25, *v32, *v36, *v40;
    struct s_142cf41e0_36 *v15, *v24;
    struct s_142cf4de0_0 *v19;
    bool v23, v27, v29, v31, v33;
    struct s_142cf41e0_37 *v26, *v37;
    struct s_140082c90_2 *v42;
    struct s_142cf41e0_38 *v44;
    struct class_1465007f0 *v46;
    struct s_142cf41e0_39 *v47;
    struct s_142cf41e0_41 *v50;
    uint8_t v52, v57;
    struct s_142cf41e0_43 *v56;
    struct s_142cf41e0_2 *v58;
    struct s_142cf41e0_45 *v61;
    uint8_t local_95;
    uint8_t local_94[4];
    uint64_t local_90;
    uint8_t local_82[38];
    uint8_t local_5c[20];
    uint32_t local_44;

    v1 = a1 + 88;
    v2 = *(uint64_u *)v1;
    v3 = v2 + 156;
    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(*(uint32_u *)v3) == 0), 0)) {
        sub_140133280(local_82, 1, 1);
        v4 = (struct s_142cf41e0_32 *)sub_144f01450(((struct s_1402112f0_0 *)(a1)));
        if (v4 == NULL) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        v6 = *(uint64_u *)(v4->f0xfb8_64 + 56);
        if (v6 == 0) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        local_90 = (uint64_t)v4;
        if (__builtin_expect(!!((uint8_t)sub_140302e10(((struct s_1403db950_0 *)(v6))) == 0), 0)) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        v7 = a3->f0x10_32;
        v5 = (r12 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v7 == 66 || v7 == 68), 1)) {
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        v8 = (struct s_142cf41e0_34 *)a6;
        if (v8 != NULL) {
            if ((uint8_t)sub_145311e80(v8) != 0) {
                v9 = v8->f0x28_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 != 0x1ffff) {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                            v13 = v11->f0x30_32;
                            if ((v12 & v13) == v13) {
                                v14 = (void *)v11->f0x0_64;
                                if (v14 != NULL) {
                                    v15 = ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
                                    goto L_b16;
                                }
                            }
                        }
                    }
                }
            }
        }
        v15 = (struct s_142cf41e0_36 *)sub_141706360(a3, ((struct s_1400016d0_33 *)(v2)));
        if (v15 == NULL) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
    L_b16:
        v16 = a5;
        a2->f0x0_64 = (uint64_t)v15;
        if (a4 != 0) {
            v17 = a4;
        } else {
            v17 = (uint32_t)sub_142cf63f0(((struct s_1400016d0_33 *)(v2)), a3);
        }
        if (v16 != 0) {
            v18 = v16;
        } else if ((uint8_t)sub_141fd3480(v17) == 0) {
            v18 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_142cf6aa0)(local_5c, a3, 0);
            v18 = *(uint32_u *)local_5c;
        }
        v19 = (struct s_142cf4de0_0 *)local_90;
        a2->f0x10_32 = v18;
        *(uint32_u *)&local_82[22] = v18;
        if ((uint8_t)sub_142cf4de0(v19, v17, v18) == 0) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        v20 = local_90;
        v21 = *(uint32_u *)(v20 + 104);
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v23 = v15->f0x30_8 == 3;
            local_95 = v23;
            v24 = v23 ? v15 : NULL;
            *(uint64_u *)&local_82[10] = 0;
            v25 = NULL;
        } else {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v27 = v15->f0x30_8 == 3;
                local_95 = v27;
                v24 = v27 ? v15 : NULL;
                *(uint64_u *)&local_82[10] = 0;
                v25 = NULL;
            } else {
                v28 = *(uint32_u *)(v26->f0x28_64 + (v22 << 2));
                if (((v28 >> 17) & 0x3ff) != v21 >> 22) {
                    v29 = v15->f0x30_8 == 3;
                    local_95 = v29;
                    v24 = v29 ? v15 : NULL;
                    *(uint64_u *)&local_82[10] = 0;
                    v25 = NULL;
                } else {
                    v30 = v26->f0x30_32;
                    if ((v28 & v30) != v30) {
                        v31 = v15->f0x30_8 == 3;
                        local_95 = v31;
                        v24 = v31 ? v15 : NULL;
                        *(uint64_u *)&local_82[10] = 0;
                        v25 = NULL;
                    } else {
                        v32 = (void *)v26->f0x0_64;
                        v33 = v15->f0x30_8 == 3;
                        v24 = v33 ? v15 : NULL;
                        local_95 = v33;
                        if (v32 == NULL) {
                            *(uint64_u *)&local_82[10] = 0;
                            v25 = NULL;
                        } else {
                            v25 = ((char *)(v32)) + (uint32_t)v22 * v26->f0x8_32;
                            *(uint64_u *)&local_82[10] = *(uint8_t *)(((char *)(v25)) + 48) == 3 ? (uint64_t)v25 : 0;
                        }
                    }
                }
            }
        }
        v34 = *(uint32_u *)(v20 + 3864);
        v35 = (uint64_t)v34 & 0x1ffff;
        if (v35 == 0x1ffff) {
            v36 = NULL;
        } else {
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
            if (v37 == NULL) {
                v36 = NULL;
            } else {
                v38 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
                v20 = local_90;
                if (((v38 >> 17) & 0x3ff) != v34 >> 22) {
                    v36 = NULL;
                } else {
                    v39 = v37->f0x30_32;
                    if ((v38 & v39) != v39) {
                        v36 = NULL;
                    } else {
                        v40 = (void *)v37->f0x0_64;
                        if (v40 == NULL) {
                            v36 = NULL;
                        } else {
                            v36 = ((char *)(v40)) + (uint32_t)v35 * v37->f0x8_32;
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v36)) + 48) != 3), 0)) {
                                v36 = NULL;
                            }
                        }
                    }
                }
            }
        }
        if (((v25 != v15) & (v25 != NULL) & local_95) != 1) {
            v41 = v7;
        } else {
            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_82[10]));
            *(ptr_u *)&local_5c[4] = v36;
            *(ptr_u *)&local_5c[12] = v25;
            *(uint64_u *)&local_82[26] = v7;
            *(ptr_u *)&local_82[2] = v24;
            if (v42 == NULL) {
                v43 = 0;
            } else if ((uint8_t)sub_141fd34f0(((struct s_1400016d0_33 *)(*(uint64_u *)v1)), v42, v24->f0x9c_32) == 0) {
                if ((uint8_t)sub_144f3add0(((struct s_1402112f0_0 *)(local_90)), 21) == 0) {
                    *(uint32_u *)local_94 = 0;
                } else {
                    *(uint32_u *)local_94 = (uint32_t)sub_1452e3590(((struct s_1400016d0_33 *)(*(uint64_u *)&local_82[10])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_82[2])));
                }
                if ((uint8_t)sub_144f3add0(((struct s_1402112f0_0 *)(local_90)), 20) == 0) {
                    v43 = *(uint32_u *)local_94;
                } else {
                    v44 = (struct s_142cf41e0_38 *)sub_144fe0500(*(uint32_u *)v3);
                    if (v44 == NULL) {
                        v43 = *(uint32_u *)local_94;
                    } else {
                        v45 = v44->f0x20_32;
                        *(uint32_u *)&local_82[34] = v45;
                        v46 = (struct class_1465007f0 *)sub_1408e7d50(v45);
                        if (v46 != NULL) {
                            v43 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_141111de0(v46, ((void *)(*(uint64_u *)&local_82[2])), 1) != 0) goto L_b52;
                        }
                        v47 = (struct s_142cf41e0_39 *)sub_140083360(*(uint32_u *)&local_82[34]);
                        if (v47 == NULL) {
                            v43 = *(uint32_u *)local_94;
                        } else {
                            v43 = (uint32_t)sub_1406e5e60(((void *)(v47->f0xf0_64)), v47->f0xf8_16, ((void *)(*(uint64_u *)&local_82[2])), 0, 0);
                        }
                    }
                }
            } else {
                v43 = 0;
            }
        L_b52:
            *(uint32_u *)local_94 = v43;
            v20 = local_90;
            v48 = sub_144f3add0(((struct s_1402112f0_0 *)(v20)), 22);
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_82[2]));
            v41 = *(uint64_u *)&local_82[26];
            v25 = *(ptr_u *)&local_5c[12];
            if ((((uint64_t)v24 == *(uint64_u *)&local_5c[4]) & (uint8_t)v48) != 0 || *(uint8_t *)local_94 != 0) {
                a2->f0x0_64 = (uint64_t)v15;
                a2->f0x18_8 = 1;
                goto L_b58;
            }
        }
        if (v25 != v15) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)v3) != 0) {
                v49 = sub_142cf6f40(v17);
                v5 = ((uint64_t)(uint32_t)v49 & 0xffffffffffffff00) | ((uint8_t)v49 ^ 1);
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            if (((local_95 ^ 1) | (*(uint64_u *)&local_82[10] == 0)) != 0) {
                v5 = 0;
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            if ((uint8_t)sub_144e52850(v24->f0x9c_32) != 0) {
                v5 = 0;
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            if ((uint8_t)sub_144e52850(*(uint32_u *)(*(uint64_u *)&local_82[10] + 156)) == 0) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            if ((uint8_t)sub_144f3add0(((struct s_1402112f0_0 *)(local_90)), 29) != 0) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            v50 = (struct s_142cf41e0_41 *)sub_144ef6110(*(uint32_u *)(*(uint64_u *)v1 + 156));
            if (v50 != NULL) {
                if (sub_144f81f90(v50->f0x128_32) != 0) {
                    v5 = 0;
                    sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                    return v5;
                }
            }
            *(uint64_u *)&local_82[26] = v41;
            if ((uint32_t)v41 != 165) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            v51 = *(uint64_u *)v1;
            if ((*(uint32_u *)(v51 + 232) & 0x380000) == 0x180000) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v51))) != 0) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            v24 = (struct s_142cf41e0_36 *)VCALL(a3, 62)(a3);
            if ((uint64_t)v24 != *(uint64_u *)&local_82[10]) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            v41 = *(uint64_u *)&local_82[26];
            v20 = local_90;
            v15 = v24;
        }
    L_b58:
        if (a3->f0x10_32 == 271 && *(uint32_u *)(a1 + 1344) == 271) {
            if (*(float_u *)&g_149dc5574 > *(float_u *)(a1 + 64)) {
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
        }
        *(ptr_u *)&local_82[2] = v24;
        if ((int32_t)v41 > 258) {
            if ((uint32_t)(v41 - 259) > 1) goto L_b80;
        } else {
            if ((uint32_t)v41 == 69) {
                a2->f0x19_8 = 1;
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            if ((uint32_t)v41 == 159) {
                if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v2))) == 0) {
                    v5 = 0;
                    sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                    return v5;
                }
                v52 = *(uint64_u *)&local_82[2] != 0;
                v53 = *(uint32_u *)&local_82[22];
                goto L_b88;
            }
            if ((uint32_t)v41 != 165) goto L_b80;
        }
        if ((uint8_t)sub_144f3add0(((struct s_1402112f0_0 *)(v20)), 45) == 0) {
            if ((uint8_t)sub_140b68330(((struct s_1400016d0_33 *)(v2)), ((struct class_14626b050 *)(a3)), 0) == 0) {
                v5 = 0;
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            v5 = 0;
        }
    L_b80:
        v54 = *(uint64_u *)&local_82[2];
        v52 = v54 != 0;
        if (__builtin_expect(!!((uint32_t)v41 != 221), 0)) {
            v53 = *(uint32_u *)&local_82[22];
        } else {
            v55 = *(uint32_u *)&local_82[22];
            if (v54 != 0) {
                a2->f0x14_32 = v17;
                if ((uint8_t)sub_142cf6ae0(((struct s_1402112f0_0 *)(a1)), v17, v55, v15) != 0) {
                    v56 = (struct s_142cf41e0_43 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)&local_82[2] + 156));
                    v57 = 1;
                    goto L_b92;
                }
                v5 = 0;
                sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
                return v5;
            }
            v53 = v55;
        }
    L_b88:
        a2->f0x14_32 = v17;
        if ((uint8_t)sub_142cf6ae0(((struct s_1402112f0_0 *)(a1)), v17, v53, v15) == 0) {
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        if (v52 == 0) {
            v56 = NULL;
            v57 = 0;
        } else {
            v56 = (struct s_142cf41e0_43 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)&local_82[2] + 156));
            v57 = 1;
        }
    L_b92:
        v58 = (struct s_142cf41e0_2 *)local_90;
        if (__builtin_expect(!!((int32_t)v17 <= 42), 1)) {
            if (v17 == 12) {
                if (v56 == NULL || v58->f0x1250_32 != 12 || (v56->f0xe65_8 & 1) == 0) {
                    if (v57 == 0) goto L_b134;
                    if ((uint8_t)sub_144e3fa30(*(uint32_u *)(*(uint64_u *)&local_82[2] + 156)) != 0) {
                        a2->f0x1a_8 = 1;
                        goto L_b134;
                    }
                    goto L_b134;
                }
            } else if (v17 != 34) {
                if (v17 != 40) goto L_142cf49dc;
                if (v58->f0x12ac_32 != 0) {
                    a2->f0x1a_8 = 1;
                    goto L_b134;
                }
                goto L_b134;
            }
            v59 = *(uint32_u *)&g_14abbef40;
            v60 = sub_1415bea70(((struct s_140057c80_38 *)(v58->f0x1018_64)), v58->f0x12a4_32, 1);
            if (v57 == 0) goto L_b134;
            v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_82[2]));
            if ((uint8_t)sub_144e52860(v61->f0x9c_32) != 0) {
                v62 = sub_140082c90(((struct s_1400016d0_33 *)(*(uint64_u *)v1)), 43, v61);
                if ((uint32_t)v62 != 0) {
                    v63 = sub_144dc06d0((uint32_t)v62, v59);
                    if ((uint32_t)v63 < *(uint32_u *)&g_14a9ae13c) {
                        a2->f0x1a_8 = 1;
                        a2->f0x19_8 = 1;
                        goto L_b134;
                    }
                }
            }
            if ((uint32_t)v60 == 0) {
                a2->f0x19_8 = 1;
                goto L_b134;
            }
            v64 = sub_144dc06d0((uint32_t)v60, v59);
            if ((uint32_t)v64 < *(uint32_u *)&g_149e33e10) {
                a2->f0x1a_8 = 1;
                a2->f0x19_8 = 1;
                goto L_b134;
            }
            a2->f0x19_8 = 1;
            goto L_b134;
        }
        if (v17 == 43) {
            v65 = sub_144ef6160(((struct s_1400016d0_33 *)(v2)));
            v66 = local_90;
            if ((uint8_t)v65 == 0) goto L_b134;
            if ((uint8_t)sub_1405e4840(((struct s_1402112f0_0 *)(v66))) != 0) goto L_b134;
            v5 = 0;
            sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
            return v5;
        }
        if (v17 == 78) {
            v67 = *(uint32_u *)&g_14abbef40;
            v68 = sub_142cf6f80(((struct s_140040480_32 *)(v58->f0x1018_64)), v58->f0x12b0_32);
            if (v57 == 0) goto L_b134;
            if ((uint32_t)v68 == 0) {
                a2->f0x19_8 = 1;
                goto L_b134;
            }
            v69 = sub_144dc06d0((uint32_t)v68, v67);
            if ((uint32_t)v69 >= *(uint32_u *)&g_147c2a848) {
                a2->f0x19_8 = 1;
                goto L_b134;
            }
            a2->f0x19_8 = 1;
            a2->f0x1a_8 = 1;
            goto L_b134;
        }
        if (v17 == 100) {
            if (v57 == 0) goto L_b134;
            v70 = v58->f0x12b4_32;
            if (v70 == 0) {
                a2->f0x19_8 = 1;
                goto L_b134;
            }
            if ((uint32_t)sub_144dc06d0(v70, *(uint32_u *)&g_14abbef40) < 2000) {
                a2->f0x1a_8 = 1;
                a2->f0x19_8 = 1;
                goto L_b134;
            }
            a2->f0x19_8 = 1;
            goto L_b134;
        }
    L_142cf49dc:
        if ((uint8_t)sub_141705e70(v17) != 0) {
            sub_142cf4b10(&local_44, a3);
            v71 = local_44;
            if (v71 != 0 && v71 == *(uint32_u *)(a1 + 1208)) {
                v72 = sub_144fd53c0();
                v73 = *(uint32_u *)(a1 + 868);
                v74 = sub_144dc06d0(v73, (uint32_t)v72);
                v75 = sub_144fd53c0();
                v76 = sub_144dc06d0(v73, (uint32_t)v75);
                if ((uint32_t)v74 <= 4999 && (uint32_t)v76 <= 0x240c83ff) {
                    a2->f0x1a_8 = 1;
                }
            }
        }
    L_b134:
        a2->f0x1b_8 = 1;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        sub_140133500(*(uint8_t *)local_82, *(uint8_t *)&local_82[1]);
        return v5;
    }
    return 0;
}

void sub_142cf4a90(struct s_142cf4a90_0 *a1, uint32_t a2)
{
    struct s_142cf4a90_32 *v1;

    v1 = (struct s_142cf4a90_32 *)a1->f0x1018_64;
    if (v1 != NULL) {
        v1->f0x20_32 = a2;
    }
    a1->f0x12a8_32 = a2;
    return;
}

void sub_142cf4ab0(struct s_142cf4ab0_0 *a1, uint32_t a2)
{
    struct s_142cc08c0_0 *v1;

    v1 = (struct s_142cc08c0_0 *)a1->f0x1018_64;
    if (v1 != NULL) {
        sub_142cc08c0(v1, a2);
    }
    if (a1->f0x12a4_32 == 0) {
        a1->f0x12a0_32 = a2;
    }
    a1->f0x12a4_32 = a2;
    return;
}

void sub_142cf4af0(struct s_142cf4af0_0 *a1, uint32_t a2)
{
    struct s_142cf4af0_32 *v1;

    v1 = (struct s_142cf4af0_32 *)a1->f0x1018_64;
    if (v1 != NULL) {
        v1->f0x24_32 = a2;
    }
    a1->f0x12b0_32 = a2;
    return;
}

void sub_142cf4b10(void *a1, struct s_142cf4b10_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x10_32;
    if (v1 == 7) {
        v2 = 204;
    } else {
        if (v1 != 189) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v2 = 316;
    }
    v3 = *(uint32_u *)(((char *)((void *)a2)) + v2);
    *(uint32_u *)a1 = v3;
    return;
}

int8_t sub_142cf4b40(uint32_t a1)
{
    struct s_142cf4b40_32 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = ((uint64_t)(sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1)));
        if (v2 != 0) {
            return (*(uint8_t *)v2 & 0x40) >> 6;
        }
    }
    return 0;
}

void sub_142cf4b80(struct s_142cf4b80_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142cf4b80_32 *v2;
    void *v3, *v15, *v17, *v23, *v32, *v36;
    uint64_t v4, v5, v10, v11, v13, v16, v19, v28;
    uint32_t v6, v7, v8, v9, v12, v14, v18, v20, v21, v22, v24, v25, v26, v27, v29, v30, v31, v34, v35;
    uint128_t v33;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x3194_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((char *)((void *)a1)) + 0x3198;
    v4 = ((int64_t)v1 << 5) + ((int64_t)v1 << 6);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 0x31d8);
        if (v6 == 0x1ffff) goto continue_142cf4c0c;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) goto continue_142cf4c0c;
        v9 = v6 & 0xfffe0000;
        if ((v8 & 0x7fe0000) != v9) goto continue_142cf4c0c;
        v10 = v7 * v2->f0x8_32 + v2->f0x0_64;
        if (v10 != (uint64_t)a2) goto continue_142cf4c0c;
        v11 = (int64_t)v1 * 96;
        if ((uint64_t)v3 + v5 + 96 == (uint64_t)v3 + v11) {
            v12 = v1;
            v14 = v12 - 1;
            v13 = v9;
            a1->f0x3194_32 = v14;
            v15 = ((char *)(v3)) + (uint64_t)v14 * 96;
            VCALL(v15, 0)(v15, 0, v10, v13); return;
        }
        v16 = v11 - 96;
        v13 = v9;
        do {
            v17 = ((char *)((void *)a1)) + v5;
            v18 = *(uint32_u *)(((char *)(v17)) + 0x3238);
            if (__builtin_expect(!!(v18 == 0x1ffff), 0)) {
                v19 = 0;
            } else {
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v20 << 2));
                v22 = ~v21 & v2->f0x30_32;
                if (v22 != 0) {
                    v10 = v22;
                    v19 = 0;
                } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v10 = v22;
                    v19 = 0;
                } else {
                    v19 = v20 * v2->f0x8_32 + v2->f0x0_64;
                    v10 = v22;
                }
            }
            v23 = ((char *)(v17)) + 0x31d8;
            v24 = *(uint32_u *)v23;
            if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
                v25 = v24 & 0x1ffff;
                v26 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v25 << 2));
                v27 = ~v26 & v2->f0x30_32;
                if (v27 != 0) {
                    v10 = v26;
                    v13 = v27;
                    v28 = 0;
                } else {
                    v29 = v26 & 0x7fe0000;
                    if (v29 != (v24 & 0xfffe0000)) {
                        v10 = v29;
                        v13 = v27;
                        v28 = 0;
                    } else {
                        v10 = v29;
                        v28 = v25 * v2->f0x8_32 + v2->f0x0_64;
                        v13 = v27;
                    }
                }
            } else {
                v28 = 0;
            }
            if (v28 != v19) {
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    v30 = 0x1ffff;
                } else {
                    v31 = (uint32_t)((v19 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                    v30 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                }
                *(uint32_u *)v23 = v30;
            }
            v32 = ((char *)(v17)) + 0x31dc;
            v33 = *(uint32_u *)v32;
            v34 = *(uint32_u *)(((char *)(v17)) + 0x323c);
            local_78 = v34;
            local_68 = v33;
            if (__builtin_expect(!!((uint8_t)sub_144fdb170(&local_68, &local_78) != 0), 0)) {
                *(uint32_u *)v32 = v34;
            }
            v35 = *(uint32_u *)(((char *)(v17)) + 0x3250);
            v36 = ((char *)(v17)) + 0x31f0;
            if (v35 != *(uint32_u *)v36) {
                *(uint32_u *)v36 = v35;
            }
            v5 = v5 + 96;
        } while (v16 != v5);
        v12 = a1->f0x3194_32;
        v14 = v12 - 1;
        a1->f0x3194_32 = v14;
        v15 = ((char *)(v3)) + (uint64_t)v14 * 96;
        VCALL(v15, 0)(v15, 0, v10, v13); return;
    continue_142cf4c0c:
        v5 = v5 + 96;
    } while (v4 != v5);
    return;
}

int32_t sub_142cf4de0(struct s_142cf4de0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142cf4de0_33 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;
    bool v6;
    uint32_t local_24;

    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) == 0) {
        return 0;
    }
    v1 = (struct s_142cf4de0_33 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
    if (!(v1 == NULL)) {
        v3 = 0;
        v4 = v1->f0x8_64 + 16;
    } else {
        sub_14054b340(((struct s_14001a000_35 *)(a1)), &local_24);
        v2 = local_24;
        if (v2 == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v5 = ((uint64_t)(sub_142cbe830(v2)));
            v6 = v5 == 0;
            v3 = v6;
            v4 = v6 ? v5 : v5 + 16;
        }
    }
    if (v3 != 0 || v4 == 0) {
        return 0;
    }
    if (!((*(uint32_u *)(v4 + ((uint64_t)(a2 >> 5) << 2) + 16) >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    if (a3 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1401325d0(a2, a3) != 0 && (*(uint8_t *)(v4 + 32) & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141289a20(a2, a3) == 0 || (*(uint8_t *)(v4 + 33) & 1) != 0) {
        if ((uint8_t)sub_142cf6c00(a2, a3) == 0 || (*(uint8_t *)(v4 + 33) & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142cf4ed0(struct s_142cf4ed0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142cf4ed0_32 *v1;
    struct s_142cf4ed0_33 *v2, *v4, *v6, *v8;
    struct s_1413fc470_0 *v3;
    uint64_t v5, v7, v9, v10;
    uint8_t local_32[2];
    uint8_t local_30[16];

    sub_145302b30(local_32, 1);
    v1 = (struct s_142cf4ed0_32 *)sub_14532e230(a1);
    sub_1413fb890(v1, a2, a3);
    v2 = (struct s_142cf4ed0_33 *)sub_144f200a0(v1->f0x68_32);
    if (v2 == NULL) {
        sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
        return;
    }
    if ((uint8_t)sub_14143cf40(v1, a2) != 0) {
        sub_145324580(((struct s_140d885d0_0 *)(local_30)), v2);
        v3 = (struct s_1413fc470_0 *)sub_14050b990(((struct s_140d885d0_0 *)(local_30)));
        if (v3 != NULL) {
            sub_1413fc470(v3, ((struct s_1400016d0_33 *)(a1->f0x58_64)));
        }
        sub_145324a90(((struct s_140006c10_32 *)(local_30)));
    }
    if (__builtin_expect(!!(a2 - 27 > 3), 1)) {
        if (a2 == 43) {
            if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
                sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x58_64)), 43, v2);
                goto L_142cf4fb8;
            }
        } else if (a2 == 41) {
            v4 = (struct s_142cf4ed0_33 *)a1->f0x58_64;
            v5 = v4->f0x9c_32;
            sub_1414faec0(v5, v4, v2, a2);
            goto L_142cf4fb8;
        }
        v6 = (struct s_142cf4ed0_33 *)a1->f0x58_64;
        v7 = v6->f0x9c_32;
        sub_1414faec0(v7, v2, v6, a2);
    } else {
        v8 = (struct s_142cf4ed0_33 *)a1->f0x58_64;
        v9 = v8->f0x9c_32;
        sub_1414faec0(v9, v8, v2, a2);
    }
L_142cf4fb8:
    if ((uint8_t)sub_1413fafe0(a2) != 0) {
        v10 = sub_144f3aef0(*(uint32_u *)(a1->f0x58_64 + 156));
        if (v10 != 0) {
            sub_145478af0(((void *)(v10 + 16)), 220, *(uint32_u *)&g_14abbef40);
        }
    }
    sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
    return;
}

void sub_142cf5010(struct s_141188990_0 *a1, struct class_14621d5c0 *a2, void *a3)
{
    uint8_t local_118[16];
    uint8_t local_e8[64];
    uint8_t local_a8[98];

    sub_145071840(((struct s_1400ff690_0 *)(local_e8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    *(uint16_u *)&local_a8[96] = 0;
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(uint128_u *)local_118 = 0;
    if ((uint8_t)sub_141188df0(a1, ((struct s_141188df0_1 *)(local_e8)), ((struct s_1403e33b0_0 *)(a2)), 0, *(uint64_u *)local_118, *(uint64_u *)&local_118[8], 0, 0, 0) != 0) {
        if ((uint8_t)sub_141188990(a1, ((struct s_141188990_1 *)(local_e8)), ((struct s_1403e33b0_0 *)(a2)), a3, 0, 0) != 0) {
            sub_14162d370(a1, ((struct s_14162d370_1 *)(local_e8)), a2, 0);
        }
    }
    return;
}

struct s_142cf50d0_0 *sub_142cf50d0(struct s_142cf50d0_0 *a1, void *a2, uint64_t a3, struct s_140eef7d0_1 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v6, v8;
    uint64_t v3, v10, v11;
    struct s_142cf50d0_33 *v7;
    void *v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    a1->f0x0_32 = 0x1ffff;
    if (a3 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)((a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x0_32 = v6;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_1412254e0(((struct s_140eef7d0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x90_64 = 32;
    *(v256_u *)(((char *)((void *)a1)) + 3744) = v256(0, 0, 0, 0);
    a1->f0xec0_64 = 0;
    sub_1412254e0(((struct s_140eef7d0_0 *)(((char *)((void *)a1)) + 3792)));
    a1->f0xf40_32 = 0x1ffff;
    sub_140438820(((char *)((void *)a1)) + 3912);
    a1->f0xf6c_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = ((char *)((void *)a1)) + 3928;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v10 == 0) {
        a1->f0xf80_32 = 0;
    }
    sub_1408b8770(((struct s_1408b8770_0 *)(v9)));
    a1->f0xf98_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3976) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4000) = 0;
    a1->f0xfb0_64 = 0;
    a1->f0xfb8_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 4032) = 0;
    a1->f0xfd0_64 = 0;
    sub_140438820(((char *)((void *)a1)) + 4056);
    sub_140438820(((char *)((void *)a1)) + 4072);
    *(uint128_u *)(((char *)((void *)a1)) + 4120) = 0;
    a1->f0x1028_64 = 0x1ffff0001ffff;
    a1->f0x1044_64 = 0;
    a1->f0x104c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4148) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4156) = 0xffffffff;
    a1->f0x1054_16 = 0;
    a1->f0x1060_64 = 0;
    a1->f0x1058_64 = 0xffffffff;
    a1->f0x1030_16 = 0;
    a1->f0x1068_32 = 0;
    a1->f0x106c_16 = 0;
    a1->f0x1070_16 = 0;
    a1->f0x1072_8 = 1;
    a1->f0x10b8_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4248) = v256(0, 0, 0, 0);
    a1->f0x10e0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4434) = v256(0, 0, 0, 0);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 4472)));
    a1->f0x11a8_64 = 0x1ffff;
    a1->f0x11b0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x11b8_64 = 0;
    a1->f0x11c8_32 = 0xbf800000;
    a1->f0x11c0_64 = 0x1ffff;
    a1->f0x11d0_64 = 0;
    a1->f0x11d5_64 = 0;
    sub_142cf6350(((struct s_140070be0_0 *)(((char *)((void *)a1)) + 4576)));
    a1->f0x1248_32 = 0;
    a1->f0x1278_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4696) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 4732) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4740) = 0x1ffff0001ffff;
    a1->f0x128c_32 = 0x1ffff;
    a1->f0x12c3_16 = 0;
    a1->f0x12c5_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 4808) = 0;
    }
    a1->f0x12d8_64 = 0;
    a1->f0x12e0_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x12e4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x12e8_32 = 0;
    }
    a1->f0x12ec_32 = 0xffffffff;
    a1->f0x1320_64 = 0;
    a1->f0x1300_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4848) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4871) = 0;
    a1->f0x1317_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4916) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4924) = 0;
    a1->f0xf98_32 = 2;
    sub_142cf5840(((struct s_1402112f0_0 *)(a1)), a4, v1, v2, v3, v4, v5);
    return a1;
}

void sub_142cf5510(struct s_142cf5510_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142cf5510_32 *v1;
    uint32_t v2, v5, v6, v10, v12, v13, v14, v17, v21;
    struct s_141fd32f0_1 *v3, *v8;
    struct s_142cf5510_33 *v4;
    void *v7, *v11;
    struct s_14054b340_0 *v9;
    uint64_t v15, v19;
    struct s_142cf5510_34 *v16;
    bool v18;
    struct s_142cf5510_35 *v20;
    struct s_142cf5510_36 *v22;
    struct s_1413fc470_0 *v23;
    uint8_t local_98[24];
    uint8_t local_7c[4];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (struct s_142cf5510_32 *)a6;
    *(uint32_u *)&local_98[12] = a3;
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v5 >> 17) & 0x3ff) != a2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
                v3 = NULL;
            } else {
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    v3 = NULL;
                } else {
                    v8 = ((struct s_140001440_32 *)(((char *)(v7)) + v2 * v4->f0x8_32));
                    v3 = *(uint8_t *)(((char *)((void *)v8)) + 48) == 3 ? v8 : NULL;
                }
            }
        }
    }
    *(uint64_u *)&local_98[16] = a1->f0x58_64;
    sub_142cf6000(a1, local_7c);
    sub_141544ce0(a1);
    v9 = (struct s_14054b340_0 *)sub_14532e230(a1);
    sub_14054b340(v9, local_78);
    *(uint32_u *)a4 = *(uint32_u *)local_78;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            v10 = v1->f0x0_32;
            v12 = v10 << 4;
            v11 = (void *)v1->f0x8_64;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
                    v14 = v13 + 1;
                    if (v12 == v14) {
                        v13 = v12;
                        break;
                    }
                    v13 = v14;
                }
            }
            v15 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24;
            if (v15 != (uint64_t)(v10 & 0xfffffff) * 400) {
                v16 = ((struct s_140b5db40_16 *)(((char *)(v11)) + (v15 + 16)));
                do {
                    sub_14055b440(v9, v16->f0x0_32, v16->f0x8_64, v16->f0x10_8);
                    if (v13 == v12) {
                        v17 = v12;
                        goto continue_b24;
                    }
                    v17 = v13 + 1;
                    for (;;) {
                        v18 = v17 == v12;
                        if (v17 >= v12) {
                            if (v18) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto continue_b24;
                        v17 = v17 + 1;
                    }
                    v17 = v12;
                continue_b24:
                    v19 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)v11 + (uint64_t)(v17 & 0xf) * 24;
                    v16 = (struct s_142cf5510_34 *)(v19 + 16);
                    v13 = v17;
                } while (v19 != (uint64_t)(v1->f0x0_32 & 0xfffffff) * 400 + v1->f0x8_64);
            }
        }
    }
    v20 = (struct s_142cf5510_35 *)a5;
    v21 = *(uint32_u *)&local_98[12];
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_98[16]));
    if (v21 != 0) {
        if ((uint8_t)sub_14143cf40(((struct s_1402112f0_0 *)(v9)), v21) != 0) {
            sub_140133280(local_98, 1, 1);
            sub_145324580(((struct s_140d885d0_0 *)(local_78)), v3);
            v23 = (struct s_1413fc470_0 *)sub_14050b990(((struct s_140d885d0_0 *)(local_78)));
            if (v23 != NULL) {
                sub_1413fc470(v23, v22);
            }
            sub_145324a90(((struct s_140006c10_32 *)(local_78)));
            sub_140133500(*(uint8_t *)local_98, *(uint8_t *)&local_98[1]);
        }
    }
    if ((v20->f0x28_8 & 2) != 0) {
        a1->f0x544_32 = v20->f0x10c_32;
    }
    VCALL(v20, 59)(v20, &local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 1360) = local_58;
    if ((uint8_t)sub_141fd32f0(v22, v3) != 0) {
        *(ptr_u *)&local_78[8] = (void *)sub_142cf6050;
        *(ptr_u *)local_78 = local_98;
        *(ptr_u *)local_98 = v22;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
    if ((uint8_t)sub_141fd3330(v21) != 0) {
        sub_14162d360(sub_144f01400(v22->f0x9c_32));
    }
    return;
}

void sub_142cf5840(struct s_142cf5840_0 *a1, struct s_140eef7d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140eef7d0_1 *v1;
    uint32_t v2, v3, v4, v7, v8, v9, v12, v13, v14, v16, v18, v20, v22, v24, v25, v26, v28;
    void *v5;
    uint64_t v6, v10, v15, v19, v21, v27;
    uint8_t v11;
    bool v17, v23;

    v1 = (struct s_140eef7d0_1 *)a5;
    v2 = a6;
    v3 = a7;
    sub_14099eae0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    if (v3 != 0) {
        if ((uint8_t)sub_14054b310(v3, 30) != 0) goto L_b6;
    }
    v4 = a1->f0x94_32;
    if (v4 == 0) {
        a1->f0x90_64 = 32;
    } else {
        v5 = ((char *)((void *)a1)) + 256;
        v6 = (uint64_t)v4 * 112;
        do {
            sub_1452a2430(v5);
            v5 = ((char *)(v5)) + 112;
            v6 = v6 - 112;
        } while (v6 != 0);
        a1->f0x90_64 = 32;
    }
L_b6:
    sub_1413fb1c0(a1, v3, 0);
    a1->f0x12d8_64 = 0;
    sub_141224d60(a1, a2, 0);
    sub_140eef6b0(a1, v1);
    sub_1413fb020(a1, 0xffffffff);
    a1->f0x132c_32 = 0xffffffff;
    v7 = *(uint32_u *)&g_14abbef40;
    a1->f0x1298_32 = v7;
    a1->f0x129c_32 = v7;
    a1->f0xf40_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 4088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4624) = v256(0, 0, 0, 0);
    a1->f0x1230_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4660) = 0x7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4668) = 0x4cbebc2000000000;
    a1->f0x1244_32 = 0;
    a1->f0x1248_32 = v2;
    a1->f0x124c_32 = a3;
    a1->f0x1250_64 = 0;
    a1->f0x1258_32 = a4;
    a1->f0x1290_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4700) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4768) = v256(0, 0, 0, 0);
    a1->f0x12e0_8 = 0;
    a1->f0x12c0_8 = 1;
    a1->f0x12c1_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4808) = 0;
    a1->f0x12ec_32 = 0xffffffff;
    a1->f0x1330_32 = 0xffffffff;
    a1->f0x12e8_32 = 0;
    sub_140afc410(a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149dc5490)));
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = *(uint32_u *)g_149dc55ec;
    if (v8 == 0) {
        v10 = 36;
        v11 = v9 == 0;
        v12 = 0;
        v13 = 1;
        v14 = (*(uint64_u *)g_149dc55e0 == v3) & (v9 != 0);
        do {
            v15 = v10 + (uint64_t)g_149dc55e0;
            v16 = *(uint32_u *)v15;
            if (v16 == -1) {
                v14 = v14 + (*(uint64_u *)(g_149dc55d4 + v10) == v3);
            } else {
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    if (v16 > v8) {
                        v14 = v14 + (*(uint64_u *)(g_149dc55d4 + v10) == v3);
                        goto continue_b17;
                    }
                    *(uint32_u *)v15 = 0;
                    *(uint64_u *)(g_149dc55d4 + v10) = 0;
                }
                v17 = (v11 & 1) == 0;
                v11 = v17 ? 1 : (uint32_t)v11;
                v12 = v17 ? v13 : v12;
            }
        continue_b17:
            v10 = v10 + 24;
            v13 = v13 + 1;
        } while (v10 != 1548);
    } else {
        if (v9 == -1) {
            v18 = 0;
            v11 = 0;
            v14 = *(uint64_u *)g_149dc55e0 == v3;
        } else {
            v11 = 1;
            if (v9 != 0) {
                if (v9 <= v8) {
                    *(uint32_u *)g_149dc55ec = 0;
                    *(uint64_u *)g_149dc55e0 = 0;
                    v18 = 0;
                    v14 = 0;
                } else {
                    v18 = 0;
                    v11 = 0;
                    v14 = *(uint64_u *)g_149dc55e0 == v3;
                }
            } else {
                v18 = v9;
                v14 = v9;
            }
        }
        v19 = 36;
        v12 = v18;
        v20 = 1;
        do {
            v21 = v19 + (uint64_t)g_149dc55e0;
            v22 = *(uint32_u *)v21;
            if (!(v22 == -1)) {
                if (v22 != 0) {
                    if (v22 > v8) {
                        v14 = v14 + (*(uint64_u *)(g_149dc55d4 + v19) == v3);
                        goto continue_b29;
                    }
                    *(uint32_u *)v21 = 0;
                    *(uint64_u *)(g_149dc55d4 + v19) = 0;
                }
                v23 = (v11 & 1) == 0;
                v11 = v23 ? 1 : (uint32_t)v11;
                v12 = v23 ? v20 : v12;
            } else {
                v14 = v14 + (*(uint64_u *)(g_149dc55d4 + v19) == v3);
            }
        continue_b29:
            v19 = v19 + 24;
            v20 = v20 + 1;
        } while (v19 != 1548);
    }
    if ((v11 & 1) == 0 || v14 > 0x7ffffffe) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)&g_149dc5be0;
        v26 = v25 + 1 + (v25 == -1);
        *(uint32_u *)&g_149dc5be0 = v26;
        v27 = (uint64_t)v12 * 24;
        *(uint32_u *)(g_149dc55ec + v27) = 0xffffffff;
        *(uint64_u *)(g_149dc55e0 + v27) = v3;
        v28 = (v26 << 22) | v12;
        *(uint32_u *)(g_149dc55e8 + v27) = v28;
        v24 = v28;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc5490)));
    a1->f0x1320_32 = v24;
    a1->f0x1324_32 = 0;
    return;
}

void sub_142cf5bb0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_68[48];
    uint8_t local_38[32];

    v1 = a5;
    *(uint128_t *)local_68 = *(uint128_u *)a1;
    *(uint128_t *)&local_68[16] = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)a3;
    *(ptr_u *)local_38 = local_68;
    *(ptr_u *)&local_38[8] = (void *)sub_142cf5c50;
    *(ptr_u *)&local_38[16] = (void *)sub_142cf5cf0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint64_u *)&local_68[32] = v2;
    *(uint32_u *)&local_68[40] = a4;
    *(uint32_u *)&local_68[44] = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_142cf5c50(struct s_142cf5c50_0 *a1)
{
    uint32_t v1, v2;
    struct class_1462b03e0 *v3;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[208];

    v1 = a1->f0x28_32;
    v2 = a1->f0x2c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_110 = a1->f0x20_64;
    local_f8 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    local_108 = *(uint128_u *)a1;
    ((struct class_146233b10 *)((struct class_146233b10 *)local_e8))->ctor(((struct s_14007c4d0_32 *)(&local_108)), ((struct s_14007c4d0_32 *)(&local_f8)), &local_110, v1, v2);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_e8, 0, &local_110);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}

void sub_142cf5cf0(struct s_142cf5cf0_0 *a1, struct s_142cf5cf0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(v256_u *)a1 = *(v256_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x20_64 = 0;
    }
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    return;
}

void sub_142cf5d70(void *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10;
    struct s_142cf5d70_32 *v2;
    void *v6;
    uint64_t v7;
    struct s_142cf5d70_33 *v9;
    struct s_142cf5d70_34 *v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 156;
    sub_140add5e0(*(uint32_u *)v7, v5);
    v8 = *(uint32_u *)v7;
    v9 = (struct s_142cf5d70_33 *)sub_144dd30d0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x18_8 = v9->f0x18_8 & 0xfd;
        v10 = *(uint32_u *)v7;
    }
    v11 = (struct s_142cf5d70_34 *)sub_144f664d0(v10);
    if (v11 != NULL) {
        sub_140392ef0(((struct s_140392f60_0 *)(v11)), 2);
        v11->f0x10_8 = v11->f0x10_8 & 0xfd;
    }
    return;
}

void sub_142cf5e20(struct s_142cf5e20_0 *a1)
{
    struct s_142cf5e20_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_14501be10(v2) != 0), 0)) {
            sub_14594d710(v2, 1);
            a1->f0x12db_8 = a1->f0x12db_8 & 0xef;
        }
    }
    return;
}

void sub_142cf5e70(struct s_142cf5e70_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_142cf5e70_32 *v3;
    struct s_142cf5e70_33 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = *(uint32_u *)(v6->f0x0_64 + (a1->f0x4_32 & 0x1ffff) * v6->f0x8_32 + 156);
    if (__builtin_expect(!!(((uint64_t)(sub_1409cfa60(v7))) == v2), 0)) {
        sub_140add5e0(v7, __noarg); return;
    }
    return;
}

int8_t sub_142cf5f00(void *a1)
{
    return sub_1457245d0(*(uint32_u *)a1);
}

uint64_t sub_142cf5f10(void *a1)
{
    void *v1, *v10, *v11;
    struct s_142cf5f10_32 *v2;
    uint32_t v3, v5, v7, v8, v9;
    uint64_t v4;
    struct s_142cf5f10_33 *v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)sub_144f02e60(*(uint32_u *)a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = 64;
    do {
        v5 = *(uint32_u *)(((char *)(v1)) + v4);
        if (v5 == 0x1ffff) {
            v6 = (struct s_142cf5f10_33 *)(uint64_t)v5;
            goto continue_b8;
        }
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) {
            v6 = (struct s_142cf5f10_33 *)(uint64_t)v5;
            goto continue_b8;
        }
        v9 = v5 & 0xfffe0000;
        if ((v8 & 0x7fe0000) != v9) {
            v6 = (struct s_142cf5f10_33 *)(uint64_t)v9;
            goto continue_b8;
        }
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            v6 = (struct s_142cf5f10_33 *)(uint64_t)v9;
            goto continue_b8;
        }
        v11 = ((char *)(v10)) + v7 * v2->f0x8_32;
        v6 = (struct s_142cf5f10_33 *)sub_144f013e0(*(uint32_u *)(((char *)(v11)) + 156));
        if (v6 != NULL) {
            local_68 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_68, &local_58);
            *(uint128_t *)(((char *)((void *)v6)) + 800) = local_58;
            v6->f0x340_32 = v3;
        }
    continue_b8:
        v4 = v4 + 192;
    } while (v4 != 3904);
    return (uint64_t)v6;
}

void sub_142cf6000(struct s_14532e230_0 *a1, void *a2)
{
    struct s_140af95e0_0 *v1;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_140af95e0_0 *)sub_14532e230(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1413a48c0(v1, a2);
    sub_140af95e0(v1);
    sub_141fd3370(v1); return;
}

struct s_142cf6050_16 *sub_142cf6050(void *a1)
{
    struct s_142cf6050_32 *v1;
    struct s_142cf6050_16 *v2;

    v1 = (struct s_142cf6050_32 *)sub_14282f180(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (v1 != NULL) {
        v1->f0x18_8 = v1->f0x18_8 | 2;
    }
    v2 = (struct s_142cf6050_16 *)sub_145d0a570(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 | 2;
    }
    return v2;
}

uint64_t sub_142cf6090(struct s_140af88f0_0 *a1)
{
    struct s_142cf6090_32 *v1;

    v1 = (struct s_142cf6090_32 *)sub_140af88a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f3a220(v1->f0xe60_32)));
}

void sub_142cf60c0(struct s_142cf60c0_0 *a1, struct s_140a51600_1 *a2)
{
    struct s_142cf60c0_32 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_148[269];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), a2);
    sub_143532990(v1->f0x9c_32, ((struct s_142ddec80_32 *)(local_148)), 1, 1);
    a1->f0x12db_8 = a1->f0x12db_8 | 0x10;
    v2 = *(uint64_u *)&local_148[256];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_148[232]);
    }
    return;
}

int8_t sub_142cf6200(struct s_140af88f0_0 *a1)
{
    struct s_142cf6200_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142cf6200_32 *)sub_140af88a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f3a220(v1->f0xe60_32)));
        v2 = v3 == (uint64_t)a1;
    }
    return v2;
}

void *sub_142cf6230(uint32_t a1, uint32_t a2)
{
    struct s_142cf6230_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_142cf6230_32 *)sub_141fd3400(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a2) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

int8_t sub_142cf62b0(struct s_144f01450_0 *a1)
{
    struct s_142cf62b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142cf62b0_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x12d8_8 & 1;
    }
    return v2;
}

struct s_1419f9140_0 *sub_142cf62d0(void *a1)
{
    struct s_142cf62d0_32 *v1;
    struct s_1419f9140_0 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_1419f9140_0 *)sub_140c7ff90(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 53, 1, 1, 1, 1, 5);
        v2 = (struct s_1419f9140_0 *)sub_140c7ff90(v1->f0x9c_32);
        if (v2 == NULL) {
            return v2;
        }
    }
    return ((struct s_1401329f0_0 *)(sub_1419f9140(v2, 1)));
}

struct s_142cf6350_0 *sub_142cf6350(struct s_142cf6350_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0xffffffffffffffff;
    return a1;
}

int32_t sub_142cf63f0(struct s_142cf63f0_0 *a1, struct s_142cf63f0_1 *a2)
{
    int32_t v1, v31;
    bool v2, v5;
    int32_t v3, v4, v6, v7, v8, v10, v17, v22, v29, v34;
    uint8_t v9;
    struct s_142cf63f0_47 *v11;
    uint64_t v12, v15, v20, v28;
    struct s_142cf63f0_49 *v13;
    struct s_143c8d880_2 *v14;
    struct s_142cf63f0_33 *v16;
    struct s_142cf63f0_38 *v18;
    struct s_142cf63f0_39 *v19;
    struct s_142cf63f0_40 *v21;
    struct s_142cf63f0_41 *v23;
    struct s_142cf63f0_42 *v24;
    struct s_142cf63f0_43 *v25;
    struct s_142cf63f0_45 *v26;
    struct s_142cf63f0_46 *v27;
    void *v30;
    struct s_142cf63f0_34 *v32;
    struct s_142cf63f0_35 *v33;

    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 < 221), 0)) {
        if (v1 > 125) {
            if (__builtin_expect(!!(v1 < 189), 0)) {
                if (v1 <= 164) {
                    if (v1 == 126) {
                        return 94;
                    }
                    if (v1 != 159) {
                        return 0;
                    }
                    return 48;
                }
                if (v1 == 165) {
                    v2 = a2->f0x15c_8 == 0;
                    v3 = 11;
                    v4 = 0;
                    return v2 ? v3 : v4;
                }
                if (v1 != 184) {
                    return 0;
                }
                return 108;
            }
            if (v1 < 199) {
                if (v1 == 189) {
                    return a2->f0x138_32;
                }
                if (v1 != 190) {
                    return 0;
                }
                v5 = (uint8_t)sub_1426c8210(a2) == 0;
                v6 = 82;
                v7 = 0;
                return v5 ? v7 : v6;
            }
            if (__builtin_expect(!!(v1 == 199 || v1 == 205 || v1 == 218), 0)) {
                return 94;
            }
            return 0;
        }
        if (__builtin_expect(!!(v1 <= 46), 0)) {
            v8 = v1 - 5;
            if (v8 > 4) {
                if (v1 != 32) {
                    return 0;
                }
                v9 = a2->f0x180_8;
                if ((v9 & 0x40) == 0) {
                    return 0;
                }
                v10 = a2->f0xcc_32;
                if ((uint32_t)sub_1452f70d0(a2->f0xc8_32, v10, 0, 0) == 17) {
                    return 0;
                }
                v11 = (struct s_142cf63f0_47 *)sub_1452f7180(v10);
                if (v11 == NULL || *(int8_t *)(v11->f0x10_64 + 849) < 0) {
                    return (v9 & 4) == 0 ? (uint32_t)26 : 98;
                }
                if (!(0.0f >= a2->f0xf4_f32 + a2->f0xf0_f32)) {
                    return 12;
                }
                if (0.0f >= a2->f0x100_f32) {
                    return 0;
                }
                return 12;
            }
            v12 = *(int32_u *)(g_1467532bc + ((uint64_t)v8 << 2)) + (uint64_t)g_1467532bc;
            switch ((uint64_t)v8) {
            case 0:
                return 40;
            case 1:
                if (VCALL(a2, 58)(a2, a2, v12)   == 0) {
                    return 0;
                }
                v13 = (struct s_142cf63f0_49 *)sub_144f3aef0(a1->f0x9c_32);
                if (v13 != NULL) {
                    v14 = (struct s_143c8d880_2 *)VCALL(a2, 58)(a2);
                    if ((uint8_t)sub_143c8d880(((void *)(v13->f0x4a8_64)), v13->f0x4b0_16, v14) != 0) {
                        return 48;
                    }
                }
                return 1;
            case 2:
                return a2->f0xd0_32;
            case 3:
                return 0;
            case 4:
                return a2->f0xc0_32;
            default:
                __unreachable();
            }
        }
        if (v1 >= 113) {
            if (__builtin_expect(!!(v1 == 113), 0)) {
                return 8;
            }
            if (__builtin_expect(!!(v1 == 115), 1)) {
                return 9;
            }
            if (v1 != 121) {
                return 0;
            }
            return 6;
        }
        if (v1 != 47) {
            if (v1 != 88) {
                return 0;
            }
            if (VCALL(a2, 61)(a2)   == 0) {
                return 94;
            }
            if (*(uint8_t *)(VCALL(a2, 61)(a2)   + 48) != 2) {
                return 94;
            }
            v15 = VCALL(a2, 61)(a2);
            if (v15 == 0) {
                return 94;
            }
            v16 = (struct s_142cf63f0_33 *)sub_144dd7540(a1->f0x9c_32);
            if (v16 == NULL || v16->f0x898_64 != v15) {
                return 94;
            }
            return 22;
        }
    } else {
        if (v1 > 353) {
            if (v1 > 525) {
                if (__builtin_expect(!!(v1 > 676), 0)) {
                    if ((uint32_t)(v1 - 677) > 1) {
                        return 0;
                    }
                    return 94;
                }
                if (v1 == 526) {
                    return 79;
                }
                if (v1 == 539) {
                    return 100;
                }
                if (v1 != 547) {
                    return 0;
                }
                return 52;
            }
            if (__builtin_expect(!!(v1 < 390), 0)) {
                if (v1 == 354) {
                    return 90;
                }
                if (v1 != 387) {
                    return 0;
                }
            } else if (v1 != 390) {
                if (v1 == 401) {
                    return 94;
                }
                if (v1 == 447) {
                    return 90;
                }
                return 0;
            }
            return 82;
        }
        v17 = v1 - 244;
        if (v17 > 20) {
            if (v1 != 221) {
                return 0;
            }
            v18 = (struct s_142cf63f0_38 *)VCALL(a2, 62)(a2, a2, v17);
            if (v18 != NULL) {
                if ((uint8_t)sub_144e72530(v18->f0x9c_32) != 0) {
                    v19 = (struct s_142cf63f0_39 *)VCALL(a2, 58)(a2);
                    if (v19 != NULL) {
                        if ((uint8_t)sub_144e52850(v19->f0x9c_32) != 0) {
                            v20 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_144fe0120(a1, v18, 1, v20, 1, 1) != 0) {
                                if ((uint8_t)sub_144fe0120(a1, v19, 1, v20, 1, 1) == 0) {
                                    return 17;
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x146_8) == 0) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x147_8) == 0) {
                    return 94;
                }
            }
            v21 = (struct s_142cf63f0_40 *)VCALL(a2, 58)(a2);
            if (v21 == NULL) {
                return 94;
            }
            v22 = v21->f0x9c_32;
            if ((uint8_t)sub_144e52850(v22) == 0) {
                return 94;
            }
            v23 = (struct s_142cf63f0_41 *)sub_144da6540(v22);
            if (v23 != NULL) {
                v24 = (struct s_142cf63f0_42 *)v23->f0x1078_64;
                if (v24 != NULL) {
                    if ((uint32_t)sub_144dc06c0(v24->f0x174_32) < 3001) {
                        return 94;
                    }
                }
            }
            v25 = (struct s_142cf63f0_43 *)VCALL(a2, 62)(a2);
            if (v25 == NULL) {
                return 94;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v25->f0x20_64 + 612)) == 0) {
                return 94;
            }
            v26 = (struct s_142cf63f0_45 *)sub_1451e6790(v25->f0x9c_32);
            if (v26 == NULL) {
                return 12;
            }
            v27 = (struct s_142cf63f0_46 *)v26->f0x10_64;
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v28 = v27->f0x370_32;
            }
            v29 = v28 + 1;
            v30 = ((char *)((void *)v27)) + v28 * 88 - 8;
            for (;;) {
                v31 = v29 - 1;
                if (v31 < 1) {
                    return 12;
                }
                if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v30)) - 32)) > 2999) {
                    return 12;
                }
                if ((uint8_t)(*(uint8_t *)v30 - 1) > 2) {
                    v29 = v31;
                    v30 = ((char *)(v30)) - 88;
                } else {
                    break;
                }
            }
            return 94;
        }
        switch ((uint64_t)v17) {
        case 0:
            return 94;
        case 1:
            return 95;
        case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 19:
            return 0;
        case 3:
            return 43;
        case 14:
            return 79;
        case 15: case 16:
            return 12;
        case 17:
            return 78;
        case 18:
            break;
        case 20:
            v2 = (uint8_t)sub_140cb88d0(a1->f0x9c_32) == 0;
            v3 = 12;
            v4 = 39;
            return v2 ? v3 : v4;
        default:
            __unreachable();
        }
    }
    v32 = (struct s_142cf63f0_34 *)VCALL(a2, 58)(a2);
    if (v32 != NULL) {
        v33 = (struct s_142cf63f0_35 *)sub_144fa1860(v32->f0x9c_32);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0 && v33 != NULL) {
            if ((v33->f0xe65_8 & 1) != 0) {
                return 12;
            }
        }
    }
    v34 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
    v5 = sub_1452f7180(v34) == 0;
    v6 = 34;
    v7 = 0;
    return v5 ? v7 : v6;
}

int8_t sub_142cf6a40(struct s_142cf6a40_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 > 80) {
        if (__builtin_expect(!!(v1 > 402), 0)) {
            if (v1 == 403 || v1 == 452 || v1 == 689) {
                return v2;
            }
        } else {
            if (v1 == 81) {
                return v2;
            }
            v3 = v1 - 127;
            if (v3 <= 63 && ((uint64_t)0x80800000000007ef >> ((uint64_t)v3 & 0x3f)) & 1) {
                return v2;
            }
        }
    } else {
        if (v1 == 9) {
            return a1->f0xec_8;
        }
        if (__builtin_expect(!!(v1 == 8), 0)) {
            return v2;
        }
    }
    return 0;
}

void sub_142cf6aa0(void *a1, struct s_142cf6aa0_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 != 9) {
        v1 = 0;
    } else if ((uint8_t)sub_141fd3480(a2->f0xc0_32) == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0xc4_32;
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_142cf6ae0(struct s_142cf6ae0_0 *a1, uint32_t a2, uint32_t a3, struct s_142cf6ae0_3 *a4)
{
    uint64_t v1, v3, v5;
    struct s_142cf6ae0_33 *v2, *v4;
    bool v6;
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = sub_1401325d0(a2, a3);
    v2 = (struct s_142cf6ae0_33 *)a1->f0x58_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_38 = 0;
    }
    v3 = (uint64_t)local_58 + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v4 = (struct s_142cf6ae0_33 *)a1->f0x58_64;
    v5 = sub_144fdf380(v4->f0x9c_32, ((struct s_14007c4d0_32 *)(&local_38)));
    if ((uint8_t)v5 != 0) {
        return 0;
    }
    v6 = (uint8_t)v1 == 0;
    if (!v6) {
        v5 = sub_140132800(v4);
        if ((uint8_t)v5 != 0) {
            return 0;
        }
    }
    if (a4 == NULL || a4->f0x30_8 != 3) {
        if (v2 == NULL) {
            return 1;
        }
    } else {
        v5 = sub_144fdf390(a4->f0x9c_32, ((struct s_14007c4d0_32 *)(&local_38)));
        if ((uint8_t)v5 != 0) {
            return 0;
        }
        if (!v6) {
            v5 = sub_140132820(a4);
            if ((uint8_t)v5 != 0) {
                return 0;
            }
        }
        if (v2 == NULL) {
            return 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_1405e4a60(v2, a4) == 0), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_142cf6cb0(v2->f0x9c_32, a2) != 0) {
        v5 = sub_14523a420(v2);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142cf6c00(uint32_t a1, uint32_t a2)
{
    struct s_142cf6c00_32 *v1;
    struct s_142cf6c60_0 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_142cf6c60_0 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return sub_142cf6c60(v2, a2);
        }
    }
    return 0;
}

int8_t sub_142cf6c40(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = sub_142cf6230(a1, a2) != 0;
    return v1;
}

int8_t sub_142cf6c60(struct s_142cf6c60_0 *a1, uint32_t a2)
{
    uint16_t v1, v4;
    uint8_t v2, v3;
    void *v5;
    uint64_t v6, v7;
    bool v8;

    v1 = a1->f0x0_32;
    if ((v1 >> 10) & 1) {
        return 1;
    }
    v2 = a2 == 0;
    v3 = v2;
    if (__builtin_expect(!!((((int8_t)v1 > -1) | v2) != 0), 0)) {
        return 0;
    }
    v4 = a1->f0x30_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = (uint64_t)v4 - 1;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)) == a2;
            v3 = v8;
            if (v8) {
                return v3;
            }
            if (v6 == v7) {
                return v3;
            }
            v7 = v7 + 1;
        }
    }
    return 0;
}

int8_t sub_142cf6cb0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(a1) != 0), 0)) {
        return sub_145d07970(a2);
    }
    return 1;
}

void sub_142cf6ce0(struct s_142cf6ce0_0 *a1)
{
    uint32_t v1, v3, v4, v10, v11, v13, v23;
    struct s_142cf6ce0_32 *v2;
    void *v5, *v16, *v18, *v20;
    uint64_t v6, v7, v15, v21;
    struct s_142cf6ce0_33 *v8;
    struct s_142cf6ce0_34 *v9;
    struct s_140fbe580_0 *v12;
    struct s_1413c6c40_0 *v14;
    struct s_142cf6ce0_35 *v17;
    int32_t v19;
    struct s_142cf6ce0_36 *v22;
    uint8_t local_c4[2];
    uint8_t local_c0[160];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    ((struct class_14620d720 *)((struct class_14620d720 *)local_c0))->ctor();
    v7 = (uint64_t)v5 + v6 + 156;
    v8 = (struct s_142cf6ce0_33 *)sub_144da10f0(*(uint32_u *)v7);
    if (v8 != NULL) {
        v9 = (struct s_142cf6ce0_34 *)sub_1400febc0(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 221, 0);
        if (v9 != NULL && v9->f0xa00_8 == 1) {
            v9->f0x538_8 = v9->f0x538_8 & 0xfd;
            if ((v9->f0xc0_8 & 4) == 0) {
                ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v9, 1, local_c0, local_c4);
            }
        }
    }
    v10 = *(uint32_u *)v7;
    if (a1->f0x4_8 != 0) {
        v11 = v10;
    } else {
        v12 = (struct s_140fbe580_0 *)sub_140fbe600(v10);
        if (v12 != NULL) {
            sub_140fbe570(v12, 0);
        }
        v13 = *(uint32_u *)v7;
        v14 = (struct s_1413c6c40_0 *)sub_1407e55b0(v13);
        if (v14 == NULL) {
            v11 = v13;
        } else {
            sub_1413c6c40(v14);
            v11 = *(uint32_u *)v7;
        }
    }
    v15 = ((uint64_t)(sub_144f01400(v11)));
    if (v15 != 0) {
        sub_145302b30(local_c4, 1);
        v16 = (void *)(v15 + 16);
        if ((uint8_t)sub_141fd34c0(((struct s_1402112f0_0 *)(v16))) != 0) {
            sub_14098f880(((struct s_1402112f0_0 *)(v16)));
        }
        sub_140133500(*(uint8_t *)local_c4, *(uint8_t *)&local_c4[1]);
        v11 = *(uint32_u *)v7;
    }
    v17 = (struct s_142cf6ce0_35 *)sub_144fdf400(v11);
    if (v17 == NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
        return;
    }
    v18 = ((char *)((void *)v17)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v18)));
    sub_140004b40(((struct s_140004b40_0 *)(v18)));
    v19 = v17->f0x2fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
    if (v19 >= 1) {
        v20 = ((char *)((void *)v17)) + 440;
        v21 = 0;
        do {
            v22 = ((struct s_142cf6ce0_36 *)(*(ptr_u *)(((char *)(v20)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v17)) + (v21 << 1) + 732) << 4) + 8)));
            if (v22 == NULL) goto continue_b26;
            v23 = v22->f0x10_32;
            if (v23 == 306 || (v23 == 9 && v22->f0xc0_32 == 3)) {
                v22->f0x1c_32 = (v22->f0x1c_32 & 0xffffffe0) | 2;
            }
        continue_b26:
            v21 = v21 + 1;
        } while ((uint64_t)v19 != v21);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

uint64_t sub_142cf6f00(struct s_142cf6f00_0 *a1)
{
    struct s_142cf6f00_32 *v1;
    uint32_t v2;

    v1 = (struct s_142cf6f00_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_32;
        if (v2 != 0) {
            v1 = (struct s_142cf6f00_32 *)sub_144fa1860(v1->f0x9c_32);
            if (v1 != NULL) {
                return sub_1411641e0(((struct s_141163fa0_0 *)(v1)), v2);
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_142cf6f40(uint32_t a1)
{
    struct s_142cf6f40_32 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = ((uint64_t)(sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1)));
        if (v2 != 0) {
            return (*(uint8_t *)v2 & 2) >> 1;
        }
    }
    return 0;
}

uint32_t sub_142cf6f80(struct s_142cf6f80_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x24_32;
    }
    return v1 > a2 ? v1 : a2;
}

struct class_14634d4c0 *class_14634d4c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t sub_142cf6fd0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14634d4c0 *)((struct class_14634d4c0 *)((uint64_t)a1 - 48)))->deleting_dtor(a2)));
}
