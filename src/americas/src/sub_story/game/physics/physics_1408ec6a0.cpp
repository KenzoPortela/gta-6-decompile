#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/network/network_140527450.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/network/network_140d642d0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140ee23a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/task/ai_1416708e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419818f0.h"
#include "americas/src/sub_story/game/scene/scene_141fde750.h"
#include "americas/src/sub_story/game/scene/scene_141fe03a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9330.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9390.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/peds/peds_142789da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49210.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"
#include "americas/src/sub_story/game/streaming/streaming_145415840.h"
#include "americas/src/sub_story/game/streaming/streaming_145415930.h"
#include "americas/src/sub_story/game/streaming/streaming_145415a20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/physics/physics_1455b93a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d48e0.h"
#include "americas/src/sub_story/game/system/system_1456e0020.h"
#include "americas/src/sub_story/game/system/system_1456e0100.h"
#include "americas/src/sub_story/game/system/system_1456e0260.h"
#include "americas/src/sub_story/game/task/ai_14572b150.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a790.h"
#include "americas/src/sub_story/game/script/script_1458e26b0.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40de0.h"
#include "americas/src/sub_story/game/network/network_145f33120.h"

int32_t class_1466beff0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1408ec770_1 *v1;

    v1 = (struct s_1408ec770_1 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(a2 < 0), 0)) {
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
        } else {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                if (__builtin_expect(!!(a2 == 1), 1)) {
                    if (__builtin_expect(!!(a3 == 1), 1)) {
                        sub_1408f13d0(this);
                        return 0;
                    }
                    if (a3 == 2) {
                        sub_1408f2e80(this, v1);
                        return 0;
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1408f33e0(this, v1);
                    return 0;
                }
                if (__builtin_expect(!!(a2 != 2), 0)) {
                    return 1;
                }
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_1408f2ed0(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_1456e0020(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1456e0100(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_1408ec770(this, v1);
            }
            if (a3 == 0) {
                sub_1408f1210(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_144ecf9b0();
    return 1;
}

int32_t sub_1408ec770(struct class_1466beff0 *a1, struct s_1408ec770_1 *a2)
{
    uint32_t v1, v7, v8, v11, v13, v14, v16, v20, v22, v50, v56, v63;
    struct s_1408ec770_32 *v2;
    bool v3;
    struct s_1408ec770_39 *v4;
    struct s_144ebf7f0_0 *v5;
    struct s_1408ec770_40 *v6;
    struct s_1408ec770_33 *v9;
    uint64_t v10, v27, v51, v54, v60, v62;
    struct s_1408ec770_37 *v12;
    int32_t v15;
    struct s_1408ec770_34 *v17;
    uint8_t v18;
    uint128_t v19, v21, v26, v29, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v49,
        v53, v57;
    struct s_1408ec770_41 *v23;
    void *v24;
    float v25, v28, v30, v32, v34, v44, v46, v48, v58, v61;
    uint16_t v52, v59;
    struct s_1408ec770_42 *v55;
    struct s_1408ec770_36 *v64;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[60];
    uint8_t local_d8[8];
    uint128_t local_c8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_1408ec770_32 *)sub_144eb3640(v1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        if ((v2->f0x3ded_8 & 0x40) != 0) {
            v4 = (struct s_1408ec770_39 *)sub_144fe39f0(v1);
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v5 = (struct s_144ebf7f0_0 *)v4->f0x90_64;
                if ((uint8_t)sub_1450c9980(v5, 571) != 0) {
                    v6 = (struct s_1408ec770_40 *)sub_144eb7510(v5, 571);
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xdffc5283)   != 0) {
                            if ((uint8_t)sub_14499b9e0(v6->f0x2d8_32) == 0) {
                                v7 = 0;
                                sub_144ecf9b0();
                                return v7;
                            }
                        }
                    }
                }
            }
        } else if ((uint8_t)sub_140203f50(a2) != 0) {
            v7 = 0;
            sub_144ecf9b0();
            return v7;
        }
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1408ec770_33 *)sub_14518cf60(v8);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((int32_t)v9->f0x24_32 < 1) {
            v10 = v8;
        } else {
            v11 = 0;
            do {
                v12 = (struct s_1408ec770_37 *)sub_144f2e340(((void *)(v9->f0x28_64)), v11);
                if (v12 == NULL) goto continue_b36;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, v11)   == 0) {
                    sub_142503420(((struct class_1461f7d50 *)(v12)), 0.0);
                }
                v13 = *(uint32_u *)(a2->f0x20_64 + 92);
                if ((uint8_t)sub_145415840(v13) == 0) {
                    if ((uint8_t)sub_145415930(v13) == 0) goto continue_b36;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12)   != 3) goto continue_b36;
                if ((uint8_t)sub_145415840(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
                    v14 = 0x3e19999a;
                } else {
                    v14 = 0x3e99999a;
                }
                *(uint32_u *)(((char *)(sub_140682120(((void *)(v12->f0x20_64)), 1))) + 56) = v14;
            continue_b36:
                v15 = v11 + 1;
                v11 = v15;
            } while ((int32_t)v11 < (int32_t)v9->f0x24_32);
            v10 = a2->f0x9c_32;
        }
    } else {
        v10 = v8;
    }
    v16 = a1->f0x1d4_32;
    v17 = (struct s_1408ec770_34 *)sub_144e24640((uint32_t)v10);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = (v17->f0x78e_8 & 2) >> 1;
    }
    *(uint16_u *)&local_118[57] = 0;
    *(uint8_t *)&local_118[59] = 0;
    *(uint32_u *)&local_118[52] = 0x3f800000;
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)local_118 = v19;
    *(uint32_u *)&local_118[16] = v16;
    v20 = a1->f0x140_32;
    *(uint8_t *)&local_118[20] = (uint8_t)(v20 >> 10) & 1;
    *(uint8_t *)&local_118[21] = v18;
    *(uint8_t *)&local_118[22] = (uint8_t)(v20 >> 13) & 1;
    *(uint8_t *)&local_118[23] = (uint8_t)(v20 >> 25) & 1;
    *(uint8_t *)&local_118[48] = a1->f0x1a0_8;
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 384);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
        v19 = v21;
    }
    *(uint128_t *)&local_118[32] = v19;
    v22 = v17->f0x790_32;
    *(uint8_t *)&local_118[49] = (uint8_t)(v22 >> 23) & 1;
    *(uint8_t *)&local_118[56] = a1->f0x296_8 >> 7;
    if ((v22 >> 22) & 1) {
        v23 = (struct s_1408ec770_41 *)sub_144e24670((uint32_t)v10);
        if (v23 != NULL) {
            *(uint32_u *)&local_118[52] = v23->f0xcd0_32;
        }
    }
    v24 = ((char *)((void *)a1)) + 672;
    sub_1408ed810(((struct s_1408ed810_0 *)(v24)), ((struct s_1408ed810_1 *)(local_118)));
    v25 = *(float_u *)&local_118[16];
    sub_145299790(((struct class_1466c1a00 *)(a1)), *(uint8_t *)&local_118[58]);
    if (*(uint8_t *)&local_118[57] != 0) {
        v7 = 1;
        sub_144ecf9b0();
        return v7;
    }
    v26 = *(uint128_t *)local_118;
    v27 = (uint32_t)((v10 & 0xffffffffffffff00) | *(uint8_t *)&local_118[20]);
    VCALL(a2, 137)(a2, &local_c8, v27);
    VCALL(a2, 142)(a2, local_d8, v27);
    v28 = *(float_u *)&local_d8[4];
    v29 = atan2f(v28, *(uint32_u *)local_d8);
    v30 = as_f32((uint32_t)v29) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v28) & 0x40c90fdb);
    v31 = insert128(v29, as_u32(v30), 0, 32);
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v33 = fmodf(v32 + v30, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    v35 = insert128(v29, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32);
    v36 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    v37 = v_select32x4(v35, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v30), v31, v36), v36);
    v38 = local_c8;
    local_120 = v37;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, v38)) & 3) == 0), 1)) {
        v39 = v37;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0) {
        v39 = v37;
    } else {
        v40 = v_fsub32x4(v26, v38);
        v41 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
        v42 = atan2f(v41, v40);
        v43 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)) & 0x40c90fdb;
        v44 = as_f32((uint32_t)v43) + as_f32((uint32_t)v42);
        v45 = insert128(v43, as_u32(v44), 0, 32);
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v47 = fmodf(v46 + v44, 6.2831855f);
        v48 = as_f32((uint32_t)v47) - v46;
        v35 = insert128(v43, (uint32_t)-(int32_t)(v44 <= 3.1415927f), 0, 32);
        v49 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32));
        v39 = v_select32x4(v35, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v44), v45, v49), v49);
        local_120 = v39;
    }
    v50 = a2->f0x9c_32;
    v51 = ((uint64_t)(sub_144eb3550(v50)));
    if (v51 != 0) {
        v52 = *(uint16_u *)(((char *)(sub_144db7a10(v50))) + 826);
        v53 = sub_1454155b0(v52);
        v54 = sub_1408ece90(((void *)(v51 + 128)), 8);
        if (__builtin_expect(!!(!v3 && v25 > 0.5f && as_f32((uint32_t)v53) > 2500.0f && (uint32_t)v54 > 2500), 0)) {
            if (!(v2->f0x3e14_f32 > 0.0f)) {
                if (!(v2->f0x3bf0_f32 > v2->f0x3e0c_f32)) {
                    a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
                    v55 = (struct s_1408ec770_42 *)sub_144e24670(a2->f0x9c_32);
                    if (v55 != NULL) {
                        v56 = v55->f0x14_32;
                        if (((uint8_t)v56 & 1) == 0) {
                            v55->f0x14_32 = v56 | 1;
                            if ((v55->f0x30_64 | v55->f0x20_64) != 0) {
                                ((fn_t)v55->f0x38_64)(((char *)((void *)v55)) + 32, 32, v35);
                            }
                        }
                    }
                    a1->f0x250_8 = 1;
                }
            }
        }
    }
    local_11c = as_u32(v25);
    if ((a1->f0x296_8 & 2) != 0 || (a1->f0x294_8 & 0x40) != 0) {
        v57 = (uint128_t)as_u32(v25);
    } else {
        sub_1408f0030(a1, a2, &local_11c, &local_120, ((uint64_t)(local_118)));
        v58 = as_f32(local_11c);
        if (__builtin_expect(!!(v25 > v58), 0)) {
            *(uint8_t *)&local_118[49] = 0;
            v57 = (uint128_t)as_u32(v58);
        } else {
            v57 = (uint128_t)as_u32(v58);
        }
    }
    v59 = a1->f0x294_16;
    a1->f0x294_16 = v59 & 0xffef;
    if ((uint8_t)sub_1408f06c0(a1, a2, v25) != 0) {
        v60 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v60);
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if (v25 > 1e-6f && *(uint8_t *)&local_118[59] == 0) {
        if ((uint8_t)sub_1408eceb0(a1->f0x294_16, a1->f0x296_16, a2, v39, (uint32_t)v37, (uint8_t)(((uint32_t)v59 & 0x10) >> 4)) != 0) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x2000000) {
                v61 = a1->f0xd4_f32;
                if (v61 == 0.0f) goto L_b25;
            }
            v62 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v62);
            v7 = 0;
            sub_144ecf9b0();
            return v7;
        }
    }
L_b25:
    v63 = local_120;
    *(uint32_u *)&local_118[16] = v57;
    *(uint128_t *)local_118 = v26;
    *(uint32_u *)&local_118[28] = v63;
    sub_1408ed1c0(((struct s_1408ed1c0_0 *)(v24)), ((struct s_1408ed1c0_1 *)(local_118)));
    v64 = (struct s_1408ec770_36 *)sub_144e24670(a2->f0x9c_32);
    if (v64 != NULL) {
        v64->f0x10b4_32 = v57;
        v64->f0x10b9_8 = 1;
    }
    sub_1408ecf50(a2, v57);
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

int32_t sub_1408ece90(void *a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 8);
}

int32_t sub_1408ecea0(void)
{
    return 14;
}

int32_t sub_1408eceb0(uint32_t a1, uint32_t a2, struct s_1408eceb0_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    int32_t v1, v3;
    uint8_t v2, v4;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0), 1)) {
        v3 = 0;
    } else {
        if (v2 == 0) {
            v4 = (a2 & 4) >> 2;
            sub_1402f49e0(a3->f0x30_8, a3->f0x9c_32, 6.0f);
            return sub_1402f6f70(a3, a4, v1, v4);
        }
        v3 = (a1 & 0x20) >> 5;
    }
    return v3;
}

void sub_1408ecf50(struct s_1408ecf50_0 *a1, uint128_t a2)
{
    uint32_t v1, v10, v19;
    struct s_1408ecf50_32 *v2;
    struct s_1408ecf50_33 *v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9, v22;
    struct s_1408ecf50_34 *v11;
    struct s_1408ecf50_35 *v12;
    struct s_1408ecf50_36 *v13;
    uint8_t v14, v15, v18, v20;
    struct s_1451a56d0_0 *v16;
    struct s_1408ecf50_38 *v17;
    uint64_t v21;
    struct s_1408ecf50_39 *v23;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1408ecf50_32 *)sub_144e24670(v1);
    v3 = (struct s_1408ecf50_33 *)sub_144fe39f0(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    sub_144fe3470(&local_68, a1, 0);
    v4 = local_68;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    if (__builtin_expect(!!(0.5f >= v9), 0)) {
        return;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_1408ecf50_34 *)sub_144da0df0(v10);
    if (v11 != NULL && (v11->f0x28_8 & 4) != 0) {
        return;
    }
    v12 = (struct s_1408ecf50_35 *)sub_144f855e0(v10);
    v13 = (struct s_1408ecf50_36 *)sub_144eb3780(v10);
    if (__builtin_expect(!!(v12 == NULL || v12->f0x1e0_8 != 27), 1)) {
        v14 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v10);
    } else {
        v14 = 1;
    }
    if ((uint8_t)sub_1450c9900(v3, 516) != 0) {
        v15 = 1;
    } else {
        v15 = (uint8_t)sub_1450c9900(v3, 466);
    }
    v16 = (struct s_1451a56d0_0 *)v3->f0x78_64;
    v17 = (struct s_1408ecf50_38 *)sub_1451a56d0(v16);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = v17->f0xd0_32 & 0x7ff;
        v16 = (struct s_1451a56d0_0 *)(uint64_t)v19;
        v18 = v19 == 479;
    }
    if (v13 == NULL) {
        v20 = 0;
    } else {
        v20 = v13->f0x41_8 != 0;
    }
    if (v20 != 0) {
        return;
    }
    if ((v15 | v18 | v14) == 0) {
        return;
    }
    if ((v2->f0x14_32 & 0x40000000) != 0) {
        return;
    }
    v21 = sub_1450c9980(((struct class_146628a10 *)(v3->f0x90_64)), 0xffffffff);
    if (v14 != 0) {
        v22 = 18.0f;
    } else {
        v22 = 5.0f;
    }
    if (v22 >= v9 || (uint8_t)v21 != 0 || a1->f0xfa_8 == 8) {
        return;
    }
    if ((uint8_t)sub_1451bb770(*(uint32_u *)(a1->f0x20_64 + 92)) != 0) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return;
    }
    if ((uint8_t)sub_14049ba00() != 0) {
        return;
    }
    v23 = (struct s_1408ecf50_39 *)sub_144da0df0(a1->f0x9c_32);
    if (v23 != NULL && (v23->f0x62_8 != 0 || *(uint32_u *)&g_14abbef40 - v23->f0x8c_32 <= 999)) {
        sub_1408f21d0(a1, a2, v14);
        sub_1408f1970(a1, a2, v14);
    }
    return;
}

void sub_1408ed1c0(struct s_1408ed1c0_0 *a1, struct s_1408ed1c0_1 *a2)
{
    uint64_t rbp;
    struct s_1408ed1c0_32 *v1, *v15, *v18, *v22, *v30, *v36;
    struct s_1408ed1c0_33 *v2;
    int32_t v3;
    uint8_t v4;
    uint64_t v5, v29, v31, v34;
    float v6, v8, v10, v12, v17, v26;
    uint128_t v7, v9, v11, v13, v14, v16, v19, v20, v21, v23, v24, v25, v27, v28, v33;
    uint32_t v32;
    struct s_1408ed600_0 *v35;
    struct s_1408ed1c0_35 *v37;
    uint8_t local_f8[21];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[8];

    a1->f0x30_8 = 1;
    if ((uint8_t)sub_1408ef6f0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_1408ed1c0_32 *)a1->f0x38_64;
    v2 = (struct s_1408ed1c0_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = a1->f0x40_32;
    if (__builtin_expect(!!(v3 > 1), 0)) {
        a1->f0x50_32 = 0;
        *(uint128_t *)&a1->f0x40_32 = 0;
    } else if (v3 == 1) {
        if (__builtin_expect(!!(a2->f0x30_8 == 0), 0)) {
            a1->f0x40_32 = 0;
        }
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x14_8 & 0x10) == 0), 0)) {
            a1->f0x40_32 = 0;
        }
    }
    v4 = a2->f0x14_8;
    v5 = (uint32_t)((rbp & 0xffffffffffffff00) | v4);
    VCALL(v1, 142)(v1, local_b8, v5);
    v6 = *(float_u *)&local_b8[4];
    v7 = atan2f(v6, *(uint32_u *)local_b8);
    v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v6) & 0x40c90fdb);
    v9 = insert128(v7, as_u32(v8), 0, 32);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v8, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    v14 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), v9, v13), v13);
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 1)) {
        v15 = (struct s_1408ed1c0_32 *)a1->f0x38_64;
        VCALL(v15, 142)(v15, &local_d8, 0);
        v16 = cosf(as_f32((uint32_t)v14) - a2->f0x1c_f32);
        if (v4 != 0) {
            v17 = -5.0f;
        } else {
            v17 = 5.0f;
        }
        v18 = (struct s_1408ed1c0_32 *)a1->f0x38_64;
        v19 = local_d8;
        v20 = (uint128_t)as_u32(v17 * as_f32((uint32_t)v16));
        VCALL(v18, 143)(v18, &local_c8, 0);
        v21 = sinf(as_f32((uint32_t)v14) - a2->f0x1c_f32);
        v22 = (struct s_1408ed1c0_32 *)a1->f0x38_64;
        v23 = local_c8;
        v24 = (uint128_t)as_u32(v17 * as_f32((uint32_t)v21));
        VCALL(v22, 138)(v22, local_f8, v5);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19, *(uint128_u *)local_f8));
    }
    v25 = a2->f0x10_32;
    v26 = a2->f0x1c_f32 - as_f32((uint32_t)v14);
    v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= 3.1415927f), (uint128_t)as_u32(v26), (uint128_t)as_u32(v26 + -6.2831855f));
    v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v27)), v27, insert128(v27, as_u32(as_f32((uint32_t)v27) + 6.2831855f), 0, 32));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint8_t *)&local_f8[20] = 1;
    v29 = sub_1408ed6f0(((struct s_1408ed6f0_0 *)(((char *)((void *)v2)) + 3272)));
    v30 = (struct s_1408ed1c0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!((uint8_t)v29 == 0), 0)) {
        v31 = sub_144ee7100(v30);
    } else {
        v31 = (v29 & 0xffffffffffffff00) | 1;
    }
    sub_1454155c0(v30, local_f8, v28, v25, (uint8_t)v31, 1, 1);
    v32 = *(uint32_u *)local_f8;
    if (__builtin_expect(!!((int32_t)(v32 & 0x7fffffff) > 2139095039), 0)) {
        *(uint32_u *)local_f8 = v14;
        v33 = v14;
    } else {
        v33 = v32;
    }
    v34 = a1->f0x38_64 + 156;
    if (*(uint32_u *)(((char *)(sub_144db7a10(*(uint32_u *)v34))) + 948) != 0) {
        *(uint32_u *)local_f8 = v14;
        v33 = v14;
    }
    if (a2->f0x31_8 == 1) {
        *(float_u *)&local_f8[16] = f32_min_x86(*(float_u *)&local_f8[16], v2->f0xcd0_f32);
    }
    v35 = (struct s_1408ed600_0 *)sub_144ec2d10(*(uint32_u *)v34);
    sub_145415720(v35, v33);
    sub_1408ed600(v35, *(uint32_u *)&local_f8[4]);
    v36 = (struct s_1408ed1c0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!((uint8_t)(v36->f0xfa_8 - 7) < 2), 0)) {
        v37 = (struct s_1408ed1c0_35 *)sub_144eb3750(v36->f0x9c_32);
        if (v37 != NULL) {
            if ((uint8_t)sub_144e52850(v37->f0x9c_32) != 0) {
                sub_140ee23a0(((struct s_1402720a0_2 *)(v35)), *(uint32_u *)local_f8);
            }
        }
    }
    sub_145415650(v35, *(uint32_u *)&local_f8[12], 0);
    sub_145299b70(v35, *(uint32_u *)&local_f8[16], 0);
    sub_145299b00(v35, *(uint8_t *)&local_f8[20]);
    return;
}

void sub_1408ed600(struct s_1408ed600_0 *a1, float a2)
{
    float v1, v4, v7;
    bool v2, v5;
    struct s_1408ed600_32 *v3;
    uint64_t v6;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!(a2 == 0.0f), 0)) {
        v1 = as_f32((uint32_t)sub_1402910a0(a1));
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            v3 = (struct s_1408ed600_32 *)sub_145299c40(a1->f0x5c_32, ((void *)(a1->f0x60_64)), 0x2f9d356200000000);
            if (v3 == NULL) {
                return;
            }
            v4 = as_f32((uint32_t)sub_144ec2d90(v3->f0x0_32, v3->f0x4_32));
            v5 = f32_unordered(v4, 0.0f);
            if (!f32_lessgreater(v4, 0.0f) && !v5) {
                return;
            }
        }
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    v7 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v6 + 156), *(uint8_t *)(v6 + 250))) * a2;
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), v7);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0x2f9d356200000000, &local_58, 1, 0);
    return;
}

int8_t sub_1408ed6f0(struct s_1408ed6f0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1408ed6f0_32 *v3;
    uint32_t v4, v6, v7;
    struct s_1408ed6f0_33 *v5;
    uint128_t v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x2c_8;
    if ((uint32_t)((uint64_t)v1 - 1) > 1) {
        if (v1 != 3) {
            return 0;
        }
        v2 = v1;
    } else {
        v3 = (struct s_1408ed6f0_32 *)a1->f0x0_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x9c_32;
        v5 = (struct s_1408ed6f0_33 *)sub_144edc640(v4);
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x1c_32;
        if ((uint8_t)sub_144edc6e0(v6, 1) == 0) {
            if ((uint32_t)sub_144edc6b0(v6, v5->f0x20_32) > 499) {
                return 0;
            }
        }
        if (v1 != 2) {
            v7 = v4;
        } else {
            sub_144eb3690(&local_68, v4);
            v8 = local_68;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
                return 0;
            }
            v3 = (struct s_1408ed6f0_32 *)a1->f0x0_64;
            v7 = v3->f0x9c_32;
        }
        v2 = sub_144e24590(v7);
        if ((uint8_t)v2 != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_58, &local_68);
            sub_144f2b0e0(&local_48);
            v11 = v_fsub32x4(local_68, local_48);
            v12 = v_fmul32x4(v11, v11);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 2500.0f) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_1408ed810(struct s_1408ed810_0 *a1, struct s_1408ed810_1 *a2)
{
    uint64_t rbp;
    uint128_t v1, v2, v4, v6, v10, v11, v24, v25, v26, v27, v28, v34, v35, v36, v39, v40, v41, v42, v43,
        v44;
    uint64_t v3, v9;
    uint32_t v5;
    struct s_1408ed810_32 *v7, *v13;
    float v8, v29, v30, v31, v32, v33, v37, v38;
    uint8_t v12, v16, v19, v20, v22;
    struct s_1408ed810_33 *v14;
    bool v15, v18, v21;
    struct s_1408ed810_34 *v17;
    int32_t v23;
    uint128_t local_f8;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a2->f0x30_8 != 1), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
        return;
    }
    if ((int32_t)a1->f0x40_32 >= 2) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x38_64 + 156)))), &local_d8);
        v1 = local_d8;
        v2 = v_fmul32x4(v1, v1);
        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
            a1->f0x50_32 = 0;
            a2->f0x39_16 = 257;
            *(uint128_t *)&a1->f0x40_32 = 0;
            v3 = ((uint64_t)(sub_144ec2d10(*(uint32_u *)(a1->f0x38_64 + 156))));
            if (v3 == 0) {
                return;
            }
            sub_140647fe0(((struct s_140647fe0_0 *)(v3 + 120)));
            return;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v5 = (rbp & 0xffffffffffffff00) | a2->f0x14_8;
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1->f0x38_64, 0.0, a2->f0x34_32, 0.0,   &v6);
    v7 = (struct s_1408ed810_32 *)a1->f0x38_64;
    v8 = f32_max_x86(as_f32((uint32_t)v6), a1->f0x34_f32);
    v9 = v5;
    VCALL(v7, 138)(v7, &local_d8, v9);
    v10 = v_fsub32x4(v4, local_d8);
    v11 = v_fmul32x4(v10, v10);
    if (v8 * v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        v12 = 1;
    } else {
        local_98 = v4;
        v12 = (uint8_t)sub_141fde750(((struct class_1461f7650 *)(a1->f0x38_64)), &local_98);
    }
    v13 = (struct s_1408ed810_32 *)a1->f0x38_64;
    v14 = (struct s_1408ed810_33 *)sub_144e24670(v13->f0x9c_32);
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0;
        v17 = NULL;
    } else {
        v17 = (struct s_1408ed810_34 *)v14->f0x700_64;
        if (v17 == NULL) {
            v16 = 0;
        } else if (a2->f0x38_8 == 0) {
            v16 = 0;
        } else {
            v18 = (int32_t)v17->f0x15f0_32 > 0;
            if ((v12 & v18) != 1) {
                v16 = v18;
            } else {
                if (v17->f0x1604_f32 > v8) {
                    a1->f0x0_8 = 0;
                    a2->f0x3b_8 = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
                    return;
                }
                v16 = 1;
            }
        }
    }
    if (__builtin_expect(!!(((a1->f0x0_8 ^ 1) & v12) != 1), 0)) {
        a1->f0x0_8 = v12;
        a2->f0x3b_8 = v12;
        if (v12 == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
            return;
        }
    } else {
        if (a2->f0x17_8 != 1) {
            local_f8 = local_d8;
        } else {
            local_a8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_a8, &local_f8);
            v12 = (uint8_t)(uint64_t)v14;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 16) = local_f8;
        a1->f0x0_8 = 1;
        a2->f0x3b_8 = 1;
    }
    if (v15) {
        v19 = 0;
    } else {
        v19 = (v14->f0x14_8 & 0x10) >> 4;
    }
    v20 = v19 | a2->f0x16_8;
    if (a2->f0x17_8 != 1) {
        VCALL(v13, 138)(v13, &local_f8, v9);
    } else {
        local_b8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_b8, &local_f8);
    }
    v21 = v16 == 0;
    if (v21) {
        v22 = 0;
    } else {
        v23 = v17->f0x15f0_32 - 2;
        v22 = (int32_t)v17->f0x15f4_32 < v23;
    }
    v24 = v_fsub32x4(v4, local_f8);
    v25 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 16));
    if (__builtin_expect(!!((int32_t)a1->f0x40_32 <= 1 && v22 == 0), 0)) {
        v26 = v_shuffle32x4(v_fmul32x4(v25, v24), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a2->f0x39_16 = 257;
            *(uint128_t *)&a1->f0x40_32 = 0;
            a1->f0x50_32 = 0;
            return;
        }
    }
    if (v20 == 0) {
        v28 = v_fmul32x4(v24, v24);
        v29 = as_f32((uint32_t)v6) + 0.5f;
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
        if (!(v29 > v32)) {
            v33 = a2->f0x10_f32;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1->f0x38_64, 0.0, 1.0f, 0.0,   &v34);
            if (as_f32((uint32_t)v34) + 0.5f >= v32) {
                a2->f0x10_32 = 0;
                goto L_b41;
            }
            v33 = f32_min_x86((v32 - as_f32((uint32_t)v34)) / (v29 - as_f32((uint32_t)v34)), 1.0f) * a2->f0x10_f32;
            a2->f0x10_f32 = v33;
            if (a2->f0x15_8 == 0) {
                v33 = f32_max_x86(v33, 0.5f);
                a2->f0x10_f32 = v33;
            }
        }
        if (0.1f > v33) {
            a2->f0x10_32 = 0;
        }
    }
L_b41:
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x38_64 + 156)))), &local_c8);
    v35 = local_c8;
    v36 = v_fmul32x4(v35, v35);
    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) && 1e-6f >= a2->f0x10_f32) {
        a2->f0x39_16 = 257;
        a1->f0x50_32 = 0;
        *(uint128_t *)&a1->f0x40_32 = 0;
        return;
    }
    sub_1452d4d40(((struct class_1461f7650 *)(a1->f0x38_64)), local_dc, &local_e0);
    v37 = as_f32(local_e0) + 1.0f;
    v38 = f32_max_x86(v37 + v37, a1->f0x34_f32);
    v39 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (!(v38 * v38 > as_f32((uint32_t)v41))) {
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
        return;
    }
    if (!v21) {
        if (!(v38 > v17->f0x1604_f32)) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
            return;
        }
        if (!(*(float_u *)(((char *)((void *)v17)) + (int64_t)(int32_t)v17->f0x15f4_32 * 160 + 148) > 35.0f)) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
            return;
        }
        sub_1402f4250(v17, &local_c8, v17->f0x15f0_32 - 2);
        v25 = local_c8;
        v42 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    }
    v44 = rsqrtps(v41);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41) & v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v4);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    return;
}

void sub_1408edd50(struct s_1408edd50_0 *a1)
{
    struct s_1408edd50_32 *v1;
    struct s_1408edd50_33 *v2;
    uint128_t v3, v6, v8, v9, v11, v13, v14, v15, v17, v19, v20, v27, v31, v36, v40, v50, v51, v56;
    float v4, v7, v10, v16, v18, v21, v22, v25, v26, v28, v29, v32, v33, v34, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v53, v55, v57;
    struct s_1408edd50_34 *v5;
    void *v12, *v23, *v24, *v52;
    bool v30, v35;
    uint8_t v54;
    uint8_t local_108[29];
    uint8_t local_e8[12];
    uint8_t local_d8[16];

    v1 = (struct s_1408edd50_32 *)a1->f0x8_64;
    v2 = (struct s_1408edd50_33 *)a1->f0x0_64;
    v3 = a1->f0x10_32;
    v4 = a1->f0x14_f32;
    v1->f0x14_8 = 0;
    v5 = (struct s_1408edd50_34 *)sub_144e24670(v2->f0x9c_32);
    VCALL(v2, 142)(v2, local_e8, 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), local_d8);
    v6 = *(uint128_t *)local_d8;
    v7 = f32_fma(*(float_u *)&local_d8[4], *(float_u *)&local_e8[4], *(float_u *)local_d8 * *(float_u *)local_e8);
    v8 = v_fmul32x4(v6, v6);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32);
    if (__builtin_expect(!!(v5->f0xcf3_8 == 1), 0)) {
        v12 = ((char *)((void *)v5)) + 3468;
        if (v7 > 10.0f) {
            if (__builtin_expect(!!(a1->f0x19_8 != 1), 0)) {
                v3 = sub_142e17fb0(((struct s_1408ee440_0 *)(v12)), v3);
            } else {
                v3 = sub_145299a80(((struct s_1408ee440_0 *)(v12)), v3);
            }
        } else {
            sub_1408ee440(((struct s_1408ee440_0 *)(v12)));
        }
    }
    v13 = sub_1408ee460(v2->f0x9c_32, v2->f0xfa_8, v11);
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < as_f32((uint32_t)v14)), 0, 32), v14, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v3))), 0, 32));
    if (!(-0.5f > v7) || !(v4 > 1.0f)) {
        if (__builtin_expect(!!(!(v7 > 0.5f) || !(-1.0f > v4)), 1)) {
            v16 = as_f32((uint32_t)v15);
        } else {
            v16 = as_f32((uint32_t)v15 ^ 0x80000000);
        }
    } else {
        v16 = as_f32((uint32_t)v15 ^ 0x80000000);
    }
    v1->f0x0_f32 = v16;
    v1->f0x4_f32 = v16;
    if (v5->f0xcf1_8 != 0) {
        v17 = (uint128_t)as_u32(v7);
    } else {
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v18 = v4 - as_f32((uint32_t)v17);
    v1->f0xc_64 = 0;
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4) > 0.0f) && !(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.5f)), 1)) {
        v1->f0xc_64 = 0x3f80000000000000;
        if (a1->f0x18_8 == 1) {
            sub_1408eeb30(v2, v1, 0);
        }
    } else {
        if (__builtin_expect(!!(!(v4 >= 0.0f)), 0)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v17) > 2.0f), 0)) {
                v1->f0xc_64 = 0x3f80000000000000;
            } else {
                v19 = *(uint32_u *)&local_e8[8];
                v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
                if (!(0.0f > v18)) {
                    v1->f0x10_f32 = v18 * 0.083333336f * (f32_max_x86(0.0f, as_f32((uint32_t)v20) * 4.0f) + 1.0f);
                } else {
                    v21 = v18 * 0.25f * (f32_max_x86(0.0f, as_f32((uint32_t)v20) * -5.0f) + 1.0f);
                    v1->f0xc_f32 = v21;
                }
            }
        } else {
            v22 = v18 / v5->f0xce0_f32;
            v23 = ((char *)((void *)v5)) + 3272;
            v24 = ((char *)((void *)v5)) + 3428;
            v25 = as_f32((uint32_t)sub_145415a20(((struct s_1408ee590_0 *)(v23)), ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32)));
            v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
            v1->f0xc_f32 = v26;
            if (v26 == 0.0f) {
                if (!(v4 > 0.5f)) {
                    v27 = 0;
                } else {
                    v28 = v5->f0xcec_f32;
                    v29 = as_f32((uint32_t)v17) * v28;
                    v27 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v17), v28, -0.0f)), insert128(v17, as_u32(v29), 0, 32));
                }
                v30 = f32_unordered(v4, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v4, 0.0f) && !v30), 0)) {
                    if (0.1f > as_f32((uint32_t)v17)) {
                        v1->f0x10_32 = 0x3f800000;
                        goto L_b18;
                    }
                }
                if (!(as_f32((uint32_t)v27) > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18))) {
                    v31 = insert128(v27, as_u32(as_f32((uint32_t)v27) + v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v32 = as_f32((uint32_t)v31) / v5->f0xcdc_f32;
                    v33 = as_f32((uint32_t)sub_1408ee590(((struct s_1408ee590_0 *)(v23)), ~insert128(v31, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32)));
                    v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33)));
                    v1->f0x10_f32 = v34;
                    if (v34 != 0.0f && a1->f0x19_8 == 1) {
                        sub_1408ee440(((struct s_1408ee440_0 *)(v24)));
                        v34 = v1->f0x10_f32;
                    }
                    v35 = f32_unordered(v34, 0.0f);
                    if (f32_lessgreater(v34, 0.0f) || v35) goto L_b18;
                }
            }
            if (0.5f > v4) {
                if (a1->f0x19_8 != 1) {
                    v36 = (uint128_t)as_u32(v18);
                    v37 = as_f32((uint32_t)sub_142e17fb0(((struct s_1408ee440_0 *)(v24)), v36));
                    v38 = v37 + v1->f0xc_f32;
                    v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38)));
                    goto L_b72;
                }
                v40 = (uint128_t)as_u32(v18);
            } else {
                if (!(as_f32((uint32_t)v17) > 0.25f)) {
                    v41 = 0.0f;
                    v42 = v41 + v1->f0xc_f32;
                    v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
                    v1->f0xc_f32 = v43;
                    goto L_b18;
                }
                v40 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, as_f32((uint32_t)v17)) * v18 / v5->f0xce4_f32), 0, 32);
                if (a1->f0x19_8 != 1) {
                    v44 = as_f32((uint32_t)sub_142e17fb0(((struct s_1408ee440_0 *)(v24)), v40));
                    v45 = v44 + v1->f0xc_f32;
                    v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45)));
                    goto L_b72;
                }
            }
            v46 = as_f32((uint32_t)sub_145299a80(((struct s_1408ee440_0 *)(v24)), v40));
            v47 = v46 + v1->f0xc_f32;
            v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
            v1->f0xc_f32 = v48;
            goto L_b18;
        L_b72:
            v1->f0xc_f32 = v39;
        }
    L_b18:
        if (f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17)) > 15.0f) {
            v49 = f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) - v5->f0xce8_f32;
            v1->f0xc_f32 = f32_min_x86(1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v13), v49) * 0.7f)) / as_f32((uint32_t)v13), v1->f0xc_f32);
        }
        v50 = sub_1408ee5d0(v2);
        v51 = sub_1408ee900(v2);
        v1->f0xc_f32 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v50), as_f32((uint32_t)v51)), v1->f0xc_f32);
        if (1.0f > as_f32((uint32_t)v50)) {
            v52 = (void *)(((char *)(sub_144ec2d10(v2->f0x9c_32))) + 120);
            *(uint128_u *)&local_108[13] = 0;
            *(uint128_t *)local_108 = 0;
            sub_14515da50(((struct s_140647fe0_0 *)(v52)), ((struct s_14515da80_0 *)(local_108)));
            if (0.0f >= *(float_u *)&local_108[4]) {
                v53 = *(float_u *)local_108;
                if (v53 > 0.0f && 0.0f >= *(float_u *)&local_108[8]) {
                    *(float_u *)local_108 = v53 * as_f32((uint32_t)v50);
                    sub_1410488a0(((struct s_140647fe0_0 *)(v52)), local_108);
                }
            }
        }
        v54 = a1->f0x18_8;
        if ((uint8_t)sub_1408ee500(v2->f0x9c_32, v2->f0xfa_8) != 0) {
            v1->f0x0_32 = 0;
        } else if (v54 != 0) {
            sub_1408eeb30(v2, v1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(-0.05f > v4));
        }
        v55 = v1->f0xc_f32;
        v1->f0xc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_min_x86(f32_min_x86(v5->f0xcd4_f32, 1.0f), v55)));
        ((__regs_t (*)(FD_ANYARGS))sub_1408ee730)(v2,   &v56);
        v57 = f32_min_x86(v1->f0x10_f32, as_f32((uint32_t)v56));
        v1->f0x10_32 = ~(uint128_t)(uint32_t)-(int32_t)(v57 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57)), 0, 32);
    }
    return;
}

void sub_1408ee440(struct s_1408ee440_0 *a1)
{
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0;
    a1->f0x24_32 = 0;
    return;
}

uint128_t sub_1408ee460(uint32_t a1, uint8_t a2, float a3)
{
    uint128_t v1;
    float v2, v3;

    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1, a2,   &v1);
    v2 = f32_fma(as_f32((uint32_t)v1), 1.4285715f, -1.0f);
    v3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3fb6db6e, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3c8888893c888889, 0x3c8888893c888889), insert128(0x3c888889, as_u32(f32_fma(f32_min_x86(1.0f, v2), 0.016666668f, 0.016666668f)), 0, 32))), 40.0f - a3, 0.3f);
    return v_select32x4(insert128(0x42200000, (uint32_t)-(int32_t)(v3 < 0.3f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v3)), 0, 32));
}

int8_t sub_1408ee500(uint32_t a1, uint8_t a2)
{
    struct s_1408ee500_32 *v1;
    struct s_1408ee500_33 *v2;
    int32_t v3;
    uint64_t v4, v6;
    struct s_1408ee500_34 *v5;

    if (__builtin_expect(!!((uint8_t)(a2 - 7) >= 2), 1)) {
        return 0;
    }
    v1 = (struct s_1408ee500_32 *)sub_144fe39f0(a1);
    if (v1 == NULL || (int8_t)v1->f0x61_8 > -1) {
        return 0;
    }
    v2 = (struct s_1408ee500_33 *)sub_14515d910(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x94_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v2->f0x98_64 + (v4 << 3))));
        if (v5 == NULL) goto continue_b10;
        v6 = sub_144fbcfc0(v5->f0xa0_32, ((struct s_1400016d0_33 *)(v5->f0x110_64)), 0);
        if ((uint8_t)v6 == 0) {
            return 1;
        }
    continue_b10:
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    return 0;
}

float sub_1408ee590(struct s_1408ee590_0 *a1, float a2)
{
    double v1, v2;

    v1 = (double)a2;
    v2 = v1 * v1;
    return (float)f64_fma(v2, f64_fma(v2, a1->f0x140_f64, f64_fma(v1, a1->f0x138_f64, a1->f0x130_f64)), f64_fma(v1, a1->f0x128_f64, a1->f0x120_f64));
}

uint128_t sub_1408ee5d0(struct s_1408ee5d0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1408ee5d0_34 *v2;
    uint64_t v4, v7;
    uint128_t v5;
    struct s_1408ee5d0_35 *v6;
    float v8, v9;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144da0df0(v1))) + 40) & 6) != 0), 1)) {
        return 0x3f800000;
    }
    if ((*(uint8_t *)(sub_144e24670(v1) + 16) & 0x10) != 0) {
        return 0x3f800000;
    }
    v2 = (struct s_1408ee5d0_34 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return 0x3f800000;
    }
    v3 = v2->f0x94_32;
    if (v3 - 1 > 3) {
        return 0x3f800000;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_1408ee5d0_35 *)(*(ptr_u *)(v2->f0x98_64 + (v4 << 3))));
        if ((uint8_t)sub_144fbcfc0(v6->f0xa0_32, ((struct s_1400016d0_33 *)(v6->f0x110_64)), 0) != 0 && (v6->f0x1190_32 & 0x20000200) == 0) {
            v5 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)sub_144f51140(((char *)((void *)v6)) + 2784)))), 0, 32);
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    v7 = (uint64_t)((uint8_t)(a1->f0xfa_8 - 7) < 2) << 2;
    v8 = *(float_u *)(g_1461682b0 + v7);
    if (v8 >= as_f32((uint32_t)v5)) {
        return 0x3f800000;
    }
    v9 = (as_f32((uint32_t)v5) - v8) / *(float_u *)(g_1461682b8 + v7);
    return v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0xbf333333, as_u32(f32_fma(f32_min_x86(1.0f, v9), -0.7f, 0.8f)), 0, 32));
}

__regs_t sub_1408ee730(struct s_1408ee730_0 *a1)
{
    uint32_t v1;
    struct s_1408ee730_32 *v2;
    int32_t v3;
    uint64_t v4, v10, v13, v15;
    uint128_t v5, v6, v7, v11;
    float v8, v9, v16, v17;
    struct s_1408ee730_35 *v12;
    uint8_t v14;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1408ee730_32 *)sub_144da0df0(v1);
    if (__builtin_expect(!!((v2->f0x28_8 & 6) != 0), 1)) {
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    v2 = (struct s_1408ee730_32 *)sub_144e24670(v1);
    if ((*(uint8_t *)(((char *)((void *)v2)) + 16) & 0x10) != 0) {
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    v2 = (struct s_1408ee730_32 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 148);
    if (v3 > 4) {
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v1), &local_58,   &v4);
    v5 = local_58;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    if (22.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)))) {
        v2 = (struct s_1408ee730_32 *)v4;
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    if (__builtin_expect(!!(v3 <= 0), 1)) {
        v2 = (struct s_1408ee730_32 *)v4;
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v2)) + 152) + (v10 << 3))));
        v13 = sub_144fbcfc0(v12->f0xa0_32, ((struct s_1400016d0_33 *)(v12->f0x110_64)), 0);
        if ((uint8_t)v13 != 0) {
            v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)sub_144f51140(((char *)((void *)v12)) + 2784)))), 0, 32);
        }
        v10 = v10 + 1;
    } while ((uint64_t)v3 != v10);
    v14 = a1->f0xfa_8 - 7;
    v15 = (uint64_t)(v14 < 2) << 2;
    v16 = *(float_u *)(g_1461682d8 + v15);
    if (__builtin_expect(!!(v16 >= as_f32((uint32_t)v11)), 1)) {
        v2 = (struct s_1408ee730_32 *)((v13 & 0xffffffffffffff00) | v14);
        return __regs(  (uint64_t)v2,   0x3f800000);
    }
    v17 = (as_f32((uint32_t)v11) - v16) / *(float_u *)(g_1461682e0 + v15);
    v2 = (struct s_1408ee730_32 *)g_1461682e0;
    return __regs(  (uint64_t)v2,   v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd), insert128(0x3f0ccccd, as_u32(f32_fma(-f32_min_x86(1.0f, v17), 0.55f, 0.55f)), 0, 32)));
}

uint128_t sub_1408ee900(struct s_1408ee900_0 *a1)
{
    uint32_t v1;
    struct s_1408ee900_33 *v2;
    struct s_1408ee900_34 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6;
    uint128_t v7, v12, v13, v14;
    struct s_1408ee900_35 *v8;
    float v9, v11, v15, v16, v17, v18;
    bool v10;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(((char *)(sub_144da0df0(v1))) + 40) & 6) != 0) {
        return 0x3f800000;
    }
    v2 = (struct s_1408ee900_33 *)sub_144e24670(v1);
    if (v2 == NULL || (v2->f0x10_8 & 0x10) != 0) {
        return 0x3f800000;
    }
    v3 = (struct s_1408ee900_34 *)sub_14515d910(v1);
    if (v3 == NULL) {
        return 0x3f800000;
    }
    v4 = v3->f0x94_32;
    if (v4 < 1) {
        return 0x3f800000;
    }
    if ((uint8_t)sub_144eb36c0(v1, 0) != 0) {
        return 0x3f800000;
    }
    v5 = (void *)v3->f0x98_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((struct s_1401778b0_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
        if (v8 == NULL) goto continue_b11;
        if ((v8->f0x1194_8 & 0x40) != 0) {
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.0f), 0, 32);
        } else {
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8->f0x12d0_f32 < 1.0f), insert128(v7, as_u32(as_f32((uint32_t)v7) + 0.5f), 0, 32), v7);
        }
    continue_b11:
        v6 = v6 + 1;
    } while ((uint32_t)v4 != v6);
    v9 = as_f32((uint32_t)v7) / (float)v4;
    v10 = (uint8_t)(a1->f0xfa_8 - 7) < 2;
    if (v10) {
        v11 = 0.0f;
    } else {
        v11 = 0.25f;
    }
    if (v11 >= v9) {
        return 0x3f800000;
    }
    if ((uint8_t)sub_1450c9840(a1) != 0) {
        return 0x3f800000;
    }
    sub_144eb3690(&local_68, a1->f0x9c_32);
    v12 = local_68;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)), 0.1f, -0.5f);
    v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), v9, -v11) / *(float_u *)(g_1461682c0 + ((uint64_t)v10 << 2));
    return v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x3f6666663f666666, 0x3f6666663f666666), insert128(0xbe8ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v18), -0.27499998f, 0.9f)), 0, 32));
}

uint64_t sub_1408eeb30(struct s_1408eeb30_0 *a1, struct s_1408eeb30_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v10, v17, v21, v24;
    struct s_144fe3410_0 *v2;
    struct s_1408eeb30_32 *v3;
    uint128_t v4, v6, v9, v12, v15, v20, v23, v25, v27, v31, v33, v34, v39, v40, v41, v42, v43, v44, v47,
        v48, v49;
    float v7, v8, v13, v14, v16, v18, v26, v28, v29, v32, v35, v36, v37, v38, v45;
    struct s_1408eeb30_33 *v11;
    struct s_1408eeb30_35 *v19;
    struct s_1408ef090_0 *v22;
    struct s_1408eeb30_36 *v30;
    uint64_t v46;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fe3410_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1408eeb30_32 *)sub_144da0df0(v1);
    sub_144eb3690(&local_c8, v1);
    v4 = local_c8;
    v5 = v3->f0x28_32;
    v6 = v_fmul32x4(v4, v4);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    if (__builtin_expect(!!(((uint8_t)v5 & 0x10) != 0), 0)) {
        if (((uint8_t)v5 & 4) != 0) {
            return v5;
        }
        if (__builtin_expect(!!(!(2.0f > as_f32((uint32_t)v9))), 1)) {
            return v5;
        }
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_1408eeb30_33 *)sub_14515d910(v10);
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v10, a1->f0xfa_8,   &v12);
    if ((uint8_t)sub_1408eef50(*(uint64_u *)(a1->f0x20_64 + 96)) != 0) {
        v13 = as_f32((uint32_t)v12);
    } else {
        v13 = 1.0f;
    }
    if (v11 == NULL) {
        v14 = 0.0f;
    } else {
        v14 = v11->f0xf0_f32;
    }
    v15 = sub_144fe3410(v2);
    v16 = a2->f0x0_f32;
    v17 = a1->f0x9c_32;
    v18 = f32_fma(-v14, v13, as_f32((uint32_t)v15));
    v19 = (struct s_1408eeb30_35 *)sub_144eb3750(v17);
    if (v19 == NULL) {
        v20 = (uint128_t)as_u32(v16);
        v21 = v17;
    } else {
        v22 = (struct s_1408ef090_0 *)sub_1451585e0(v19->f0x9c_32);
        if (v22 == NULL) {
            v20 = (uint128_t)as_u32(v16);
            v21 = v17;
        } else {
            v23 = sub_1408ef090(v22, a1);
            v24 = a1->f0x9c_32;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v24, a1->f0xfa_8,   &v25);
            v26 = f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v23), v16);
            v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v26 < as_f32((uint32_t)v27)), 0, 32), v27, insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), v26)), 0, 32));
            v21 = v24;
        }
    }
    v28 = v3->f0x68_f32;
    v29 = as_f32((uint32_t)v20) - v18;
    if (__builtin_expect(!!((uint8_t)sub_144ee7100(a1) != 0), 0)) {
        v30 = (struct s_1408eeb30_36 *)sub_14522be80(v21);
        if (v30 == NULL || (int32_t)v30->f0x15f0_32 < 1) {
            v31 = 0x3f800000;
        } else {
            v31 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef44 - v30->f0x1610_32) * 0.06666667f)), 0, 32);
        }
        v32 = f32_fma(as_f32((uint32_t)v9), 0.2857143f, -0.14285715f);
        v33 = ~insert128(0x3e924925, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
        v34 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 1.0f), 0, 32), insert128(v33, as_u32(as_f32((uint32_t)v33) + 1.5f + as_f32((uint32_t)v31)), 0, 32), insert128(v33, as_u32(as_f32((uint32_t)v33) + 2.5f), 0, 32));
        if ((uint8_t)sub_1451bb770(*(uint32_u *)(a1->f0x20_64 + 92)) == 0) {
            v35 = 1.0f;
            v36 = v35 * as_f32((uint32_t)v34);
        } else {
            v37 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) * v18 < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v36 = v37 * as_f32((uint32_t)v34);
        }
    } else if ((uint8_t)sub_144e24590(v21) != 0) {
        if (__builtin_expect(!!(!(2.0f > as_f32((uint32_t)v9))), 1)) {
            v38 = f32_fma(as_f32((uint32_t)v9), 0.055555556f, -0.11111111f);
            v39 = insert128(0x41100000, as_u32(f32_fma(f32_min_x86(1.0f, v38), 9.0f, 3.0f)), 0, 32);
            v40 = u128(0x4040000040400000, 0x4040000040400000);
            v41 = insert128(0x3d638e39, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32);
            v36 = as_f32((uint32_t)v_select32x4(v41, v40, v39));
        } else {
            v36 = 1.5f;
        }
    } else {
        v42 = u128(0x4020000040200000, 0x4020000040200000);
        v43 = u128(0x3f48f5c33f48f5c3, 0x3f48f5c33f48f5c3);
        v44 = insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 2.0f), 0, 32);
        v36 = as_f32((uint32_t)v_select32x4(v44, v43, v42));
    }
    v45 = f32_fma(-v36, v28, -0.0f);
    a2->f0x0_f32 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v29 < v45), 0, 32), (uint128_t)as_u32(v45), (uint128_t)as_u32(f32_min_x86(v28 * v36, v29)))) + v18;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_c8);
    v46 = VCALL(a1, 142)(a1, &local_b8, a3);
    v47 = v_shuffle32x4(v_fmul32x4(local_c8, local_b8), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > -0.05f)) {
        return v46;
    }
    if (!(a2->f0xc_f32 > 0.0f)) {
        return v46;
    }
    v46 = ((uint64_t (*)(FD_ANYARGS))sub_1408eef70)(sub_144eb3750(a1->f0x9c_32), a1,   &v49);
    a2->f0xc_f32 = f32_min_x86(a2->f0xc_f32, as_f32((uint32_t)v49));
    return v46;
}

int8_t sub_1408eef50(uint64_t a1)
{
    return a1 == 0x3e44c05a19e2ebbd;
}

uint64_t sub_1408eef70(struct s_1408eef70_0 *a1, struct s_14028e4e0_1 *a2)
{
    struct s_1405cc550_0 *v1;
    struct s_1408eef70_32 *v2;
    void *v3;
    uint64_t v4;

    ((uint128_t (*)(FD_ANYARGS))sub_1408ef010)(a2, sub_14028e4e0(a1, a2),   &v1);
    if (a1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1405cc550_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1408eef70_32 *)sub_144f02e30(((struct s_140003730_35 *)(v1)), 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)v2->f0x1250_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = VCALL(v3, 28)(v3);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v1 = (struct s_1405cc550_0 *)sub_1405cc550(v1);
    return (uint64_t)v1;
}

uint128_t sub_1408ef010(struct s_1408ef010_0 *a1, uint128_t a2)
{
    struct s_1451b12d0_0 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else if (sub_1451b12d0(v1) == 0) {
        v2 = 0x3f800000;
    } else {
        v3 = as_f32((uint32_t)a2) / as_f32((uint32_t)sub_14028e6e0(a1, 0));
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

float sub_1408ef090(struct s_1408ef090_0 *a1, struct s_1408ef090_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    struct s_1408ef090_32 *v7;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        sub_145350840(&local_28, a2->f0x9c_32);
        v2 = local_28;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)))), 1)) {
            return as_f32((uint32_t)0);
        }
        v7 = (struct s_1408ef090_32 *)a1->f0x1340_64;
        if (v7 != NULL && v7->f0x8_32 != 0) {
            if (sub_144eb3750(a2->f0x9c_32) == 0) {
                v1 = 0;
            } else {
                v1 = sub_142789da0(((struct s_142789da0_0 *)(v7)));
            }
        } else {
            v1 = 0;
        }
    }
    return as_f32((uint32_t)v1);
}

void sub_1408ef160(struct s_1408ef160_0 *a1)
{
    struct s_1408ef160_32 *v1;
    struct s_1408ef160_33 *v2;
    uint32_t v3, v13, v24, v34, v38;
    struct s_1408ef160_34 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v10, v19, v20, v21, v22, v27, v29, v31, v33, v36, v37, v40, v42, v43, v44;
    float v8, v9, v11, v14, v16, v17, v18, v23, v25, v26, v28, v30, v39, v41, v45;
    bool v12;
    void *v15, *v32;
    uint8_t v35;
    uint8_t local_d8[12];
    uint64_t local_c8;
    uint64_t local_b8;

    v1 = (struct s_1408ef160_32 *)a1->f0x8_64;
    v2 = (struct s_1408ef160_33 *)a1->f0x0_64;
    v1->f0x10_32 = 0;
    v1->f0x14_8 = 0;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1408ef160_34 *)sub_144e24670(v3);
    v5 = (struct s_144e40a00_0 *)sub_144db7a10(v3);
    VCALL(v2, 142)(v2, &local_b8, 0);
    sub_144e40a00(v5, &local_c8);
    v6 = v_fmul32x4((uint128_t)local_c8, (uint128_t)local_b8);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = a1->f0x14_f32;
    v1->f0xc_64 = 0;
    v9 = v8 - as_f32((uint32_t)v7);
    v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = f32_max_x86(as_f32((uint32_t)v10), v9);
    v12 = f32_unordered(v8, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v8, 0.0f) && !v12), 1)) {
        if (0.5f > v11) goto L_b11;
    }
    if (__builtin_expect(!!(!(v8 > 0.0f)), 0)) {
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 == 0.0f), v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), 0xbf800000), 0xbf800000);
        v1->f0xc_32 = v13;
    } else {
        v14 = v9 / v4->f0xce0_f32;
        v15 = ((char *)((void *)v4)) + 3272;
        v16 = as_f32((uint32_t)sub_145415a20(((struct s_1408ee590_0 *)(v15)), ~(uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32)));
        v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
        v1->f0xc_f32 = v17;
        if (__builtin_expect(!!(0.0f > v9 && v17 == 0.0f), 0)) {
            v18 = v11 / v4->f0xcdc_f32;
            v19 = sub_1408ee590(((struct s_1408ee590_0 *)(v15)), ~insert128(v10, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32));
            v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v20)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v20);
            v17 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v21)))));
            v1->f0xc_f32 = v17;
        }
        if (as_f32((uint32_t)v7) > 0.5f && v17 >= 0.0f) {
            v22 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)v4)) + 3428)), v9 * as_f32((uint32_t)v7) / v4->f0xce4_f32);
            v23 = as_f32((uint32_t)v22) + v1->f0xc_f32;
            v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
            v1->f0xc_32 = v24;
        }
    }
L_b11:
    v25 = a1->f0x10_f32;
    if (__builtin_expect(!!(v4->f0xcf2_8 == 1), 0)) {
        sub_144fe4920(v5, local_d8);
        v26 = *(float_u *)&local_d8[8];
        if (__builtin_expect(!!(!(v26 * a1->f0x10_f32 > 0.0f)), 0)) {
            v27 = (uint128_t)as_u32(v25);
        } else {
            v28 = f32_fma(as_f32(as_u32(v26) & 0x7fffffff), 1.1764705f, -0.4705882f);
            v29 = v_select32x4(insert128(0x3f969696, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v28), -0.75f, 1.0f)), 0, 32));
            v27 = insert128(v29, as_u32(as_f32((uint32_t)v29) * v25), 0, 32);
        }
    } else {
        v27 = (uint128_t)as_u32(v25);
    }
    if (v4->f0xcf8_8 == 1) {
        v30 = v4->f0xcfc_f32;
        if (!(as_f32((uint32_t)v7) > v30)) {
            v31 = 0x3f800000;
        } else {
            v31 = (uint128_t)as_u32(v4->f0xd04_f32 / ((1.0f / v4->f0xd08_f32 + -1.0f) * (as_f32((uint32_t)v7) - v30) / (v4->f0xd00_f32 - v30) + 1.0f));
        }
        v27 = insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)v27)), 0, 32);
    }
    if (v4->f0xcf3_8 == 1) {
        v32 = ((char *)((void *)v4)) + 3468;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v7) > 2.0f)), 1)) {
            sub_1408ee440(((struct s_1408ee440_0 *)(v32)));
        } else {
            if (a1->f0x1a_8 != 1) {
                v33 = sub_142e17fb0(((struct s_1408ee440_0 *)(v32)), v27);
            } else {
                v33 = sub_145299a80(((struct s_1408ee440_0 *)(v32)), v27);
            }
            v27 = insert128(v33, as_u32(as_f32((uint32_t)v33) + as_f32((uint32_t)v27)), 0, 32);
        }
    }
    v34 = v2->f0x9c_32;
    v35 = v2->f0xfa_8;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v34, v35,   &v36);
    if (v4->f0xd0c_8 == 1) {
        v36 = sub_1408ef680(v34, v35, v7, v4->f0xd10_32, v4->f0xd14_32);
    }
    v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v37)), 0, 32), v37, insert128(v36, as_u32(f32_min_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v27))), 0, 32));
    v1->f0x0_32 = v38;
    v1->f0x4_32 = v38;
    if (as_f32((uint32_t)v27) >= as_f32((uint32_t)v36) && v4->f0xcf5_8 == 1) {
        v1->f0x14_8 = 1;
    }
    if (__builtin_expect(!!(v4->f0xcf6_8 != 1), 0)) {
        return;
    }
    if (!(a1->f0x14_f32 > 0.5f)) {
        return;
    }
    v39 = v1->f0xc_f32;
    if (!(2.0f > as_f32((uint32_t)v7)) && !(v39 >= 0.0f)) {
        return;
    }
    v40 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v40) > 0.2f)) {
        return;
    }
    v41 = as_f32((uint32_t)v36) + -0.2f;
    if (__builtin_expect(!!(!(v41 >= 1e-6f)), 0)) {
        v42 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        v43 = u128(0x3f4000003f400000, 0x3f4000003f400000);
        v44 = insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) <= as_f32((uint32_t)v40)), 0, 32);
    } else {
        v45 = (as_f32((uint32_t)v40) + -0.2f) / v41;
        v42 = insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v45), 0.5f, 0.25f)), 0, 32);
        v43 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        v44 = insert128(v40, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32);
    }
    v1->f0xc_f32 = f32_max_x86(v39, as_f32((uint32_t)v_select32x4(v44, v43, v42)));
    return;
}

uint128_t sub_1408ef680(uint32_t a1, uint64_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v4;
    int8_t v2;
    uint128_t v3;

    v1 = as_f32(a5);
    v2 = a2 - 9;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1, (uint8_t)a2,   &v3);
    if (v2 <= 2) {
        v4 = a3 / v1;
        v3 = insert128(v3, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), a4 - as_f32((uint32_t)v3), as_f32((uint32_t)v3))), 0, 32);
    }
    return v3;
}

int32_t sub_1408ef6f0(struct s_1408ef6f0_0 *a1, struct s_1408ef6f0_1 *a2)
{
    struct s_1408ef6f0_32 *v1, *v3, *v15, *v35;
    struct s_1408ef6f0_33 *v2;
    uint128_t v4, v6, v8, v10, v11, v13, v14, v22, v24, v25, v30, v31, v33, v36, v37, v38, v39, v41, v42,
        v43, v47, v56, v60, v61, v62, v64, v66, v67, v69, v70, v71, v73, v74, v75, v78, v79, v85, v87,
        v90, v91, v92;
    float v5, v9, v16, v17, v18, v20, v21, v23, v26, v27, v28, v29, v32, v34, v40, v44, v45, v46, v48,
        v58, v59, v63, v65, v68, v72, v76, v77, v80, v81, v82, v83, v84, v86, v93;
    uint32_t v7, v12, v19, v50, v55, v89;
    bool v49;
    uint8_t v51, v88;
    uint64_t v52, v53, v54;
    struct s_144ec2da0_0 *v57;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[112];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[8];

    if (__builtin_expect(!!(a2->f0x30_8 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_1408ef6f0_32 *)a1->f0x38_64;
    v2 = (struct s_1408ef6f0_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x14_8 & 0x10) == 0) {
        return 0;
    }
    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = 1;
    }
    sub_144fe3470(local_148, v1, 0);
    v3 = (struct s_1408ef6f0_32 *)a1->f0x38_64;
    v4 = *(uint128_t *)local_148;
    VCALL(v3, 142)(v3, local_b8, a2->f0x14_8);
    v5 = *(float_u *)&local_b8[4];
    v6 = atan2f(v5, *(uint32_u *)local_b8);
    v7 = a1->f0x40_32;
    v8 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v5) & 0x40c90fdb;
    v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v6);
    v10 = insert128(v8, as_u32(v9 + 6.2831855f), 0, 32);
    v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v9), insert128(v8, as_u32(v9), 0, 32), v10), insert128(v8, as_u32(v9 + -6.2831855f), 0, 32));
    if (v7 != 1) {
        v12 = v7;
        v13 = a2->f0x1c_32;
    } else {
        v14 = v_fmul32x4(v4, v4);
        v15 = (struct s_1408ef6f0_32 *)a1->f0x38_64;
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16;
        v19 = -(int32_t)(1.1754944e-38f <= v16);
        VCALL(v15, 138)(v15, &local_168, a2->f0x14_8, v10);
        if (__builtin_expect(!!(a2->f0x17_8 != 1), 0)) {
            local_158 = local_168;
        } else {
            local_d8 = *(uint128_t *)(a1->f0x38_64 + 112);
            sub_144dc3790(&local_d8, &local_158);
        }
        v20 = as_f32(v19 & as_u32(v18));
        v21 = v20 * 0.8f;
        v22 = v_fsub32x4(local_158, *(uint128_u *)(((char *)((void *)a2)) + 32));
        v23 = v21 * v21;
        v24 = v_fmul32x4(v22, v22);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(16.0f > v20)), 0)) {
            if (!(v20 > 40.0f)) {
                if (!(v23 > as_f32((uint32_t)v25)) && (v26 = v20 * 1.5f, as_f32((uint32_t)v25) > v26 * v26)) {
                    return 0;
                }
            } else {
                a2->f0x10_f32 = f32_min_x86(a2->f0x10_f32, 36.0f);
                if (!(v23 > as_f32((uint32_t)v25))) {
                    return 0;
                }
            }
        } else {
            v27 = f32_max_x86(a2->f0x10_f32, 20.0f);
            a2->f0x10_f32 = v27;
            if (__builtin_expect(!!(!(v23 > as_f32((uint32_t)v25))), 1)) {
                return 0;
            }
            if (v20 > 40.0f) {
                a2->f0x10_f32 = f32_min_x86(v27, 36.0f);
            }
        }
        v28 = a2->f0x1c_f32;
        v29 = v28 - as_f32((uint32_t)v11);
        v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 <= 3.1415927f), (uint128_t)as_u32(v29), (uint128_t)as_u32(v29 + -6.2831855f));
        v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v30)), v30, insert128(v30, as_u32(as_f32((uint32_t)v30) + 6.2831855f), 0, 32));
        v32 = as_f32((uint32_t)v31) * 57.295776f;
        v33 = insert128(v31, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32);
        v34 = as_f32((uint32_t)v_select32x4(v33, insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v31), 57.295776f, -0.0f)), 0, 32), insert128(v31, as_u32(v32), 0, 32)));
        if (!(10.0f > v34)) {
            a1->f0x48_32 = v_select32x4(v33, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = (uint128_t)as_u32(v28);
        } else {
            sub_1403781b0(((struct s_1403781b0_0 *)(local_148)));
            *(uint128_t *)local_148 = local_168;
            v35 = (struct s_1408ef6f0_32 *)a1->f0x38_64;
            VCALL(v35, 143)(v35, &local_c8, a2->f0x14_8, 0.0);
            *(uint128_t *)&local_148[16] = local_c8;
            *(uint32_u *)&local_148[32] = 0x42480000;
            *(uint64_u *)&local_148[36] = *(uint64_u *)&local_148[36] | 0x800000011;
            *(uint16_u *)&local_148[44] = 1;
            sub_140378120(((struct s_140378150_1 *)(local_148)));
            if (*(uint16_u *)&local_148[72] == 0xffff) {
                v36 = 0x41200000;
            } else {
                v37 = v_fsub32x4(*(uint128_t *)&local_148[80], local_168);
                v38 = v_fmul32x4(v37, v37);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = as_f32(rsqrtss((uint32_t)v39));
                v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v39)), 0, 32) & insert128(v39, as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * as_f32((uint32_t)v39), 0.5f), v40, v40) * as_f32((uint32_t)v39)), 0, 32);
            }
            if (*(uint16_u *)&local_148[76] == 0xffff) {
                v41 = 0x41200000;
            } else {
                v42 = v_fsub32x4(*(uint128_t *)&local_148[96], local_168);
                v43 = v_fmul32x4(v42, v42);
                v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                v45 = as_f32(rsqrtss(as_u32(v44)));
                v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32);
            }
            v46 = as_f32((uint32_t)v36) - as_f32((uint32_t)v41);
            v47 = insert128(v36, as_u32(v46), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v48 = f32_max_x86(as_f32((uint32_t)v47), v46);
            v49 = ((uint8_t)(((uint32_t)v_fcmp_olt32x4(insert128(v47, as_u32(v48), 0, 32), 0x3fc00000) & (uint32_t)v_fcmp_olt32x4(insert128(v47, as_u32(v48 / f32_max_x86(f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v41)), 0.1f)), 0, 32), 0x3e19999a)) | ((uint32_t)v_fcmp_ole32x4(0x41200000, v36) & (uint32_t)v_fcmp_ole32x4(0x41200000, v41))) & 1) == 0;
            v50 = as_f32((uint32_t)v36) > as_f32((uint32_t)v41);
            v51 = !(v34 > 1.0f) ? v50 : (v49 ? v50 : (uint32_t)(0.0f > v32));
            if (__builtin_expect(!!(!(v34 > 1.0f) && !v49), 0)) {
                v52 = *(uint64_u *)&g_146df5b88;
                v53 = v52 >> 32;
                v54 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + v53;
                *(uint64_u *)&g_146df5b88 = v54;
                v51 = ((uint32_t)v54 & 0x7fff) < 0x3fff;
            }
            if (v51 != 0) {
                v55 = 0xbf800000;
            } else {
                v55 = 0x3f800000;
            }
            a1->f0x48_32 = v55;
            v13 = a2->f0x1c_32;
        }
        a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x4c_32 = v13;
        a1->f0x40_32 = 2;
        v12 = 2;
    }
    v56 = a2->f0x10_32;
    v57 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0x38_64 + 156));
    if (v12 == 3) {
        v58 = a1->f0x50_f32;
        v59 = a1->f0x4c_f32 - v58;
        v60 = (uint128_t)as_u32(v59);
        v61 = (uint128_t)as_u32(v59 + -6.2831855f);
        v62 = a1->f0x48_32;
    } else {
        if (v12 != 2) {
            v63 = as_f32((uint32_t)v13) - as_f32((uint32_t)v11);
            v64 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v63 <= 3.1415927f), 0, 32), insert128(v13, as_u32(v63), 0, 32), insert128(v13, as_u32(v63 + -6.2831855f), 0, 32));
            v62 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v64)), v64, insert128(v64, as_u32(as_f32((uint32_t)v64) + 6.2831855f), 0, 32));
            goto L_b23;
        }
        v62 = a1->f0x48_32;
        v65 = a1->f0x4c_f32 - as_f32((uint32_t)v11);
        v61 = (uint128_t)as_u32(v65 + -6.2831855f);
        v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v65 <= 3.1415927f), (uint128_t)as_u32(v65), v61);
        v67 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v66)), v66, insert128(v66, as_u32(as_f32((uint32_t)v66) + 6.2831855f), 0, 32));
        v68 = as_f32((uint32_t)v67) * 57.295776f;
        v69 = v_shuffle32x4(v62, insert128(v67, as_u32(v68), 0, 32), 0, 4, 2, 3);
        v70 = v_fcmp_olt32x4(v69, 0);
        if (((uint8_t)(v70 >> 32) & 1) != 0) {
            v68 = f32_fma(-as_f32((uint32_t)v67), 57.295776f, -0.0f);
        }
        if (__builtin_expect(!!(10.0f > v68 || (v71 = v_select32x4(v70, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v69, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)), as_f32((uint32_t)v71) != as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3)))), 1)) {
            v62 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b35;
        }
        a1->f0x40_32 = 3;
        a1->f0x50_32 = v11;
        v58 = as_f32((uint32_t)v11);
        v60 = (uint128_t)as_u32(v65);
    }
    v72 = as_f32((uint32_t)v11) - v58;
    v73 = v_shuffle32x4(insert128(v11, as_u32(v72), 0, 32), v60, 0, 4, 2, 3);
    v74 = v_select32x4(v_fcmp_ole32x4(v73, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v73, v_shuffle32x4(insert128(v11, as_u32(v72 + -6.2831855f), 0, 32), v61, 0, 4, 2, 3));
    v75 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v74, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v74, v_fadd32x4(v74, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    if ((0.0f > as_f32((uint32_t)v75)) ^ !(0.0f > as_f32((uint32_t)v_shuffle32x4(v75, v75, 1, 1, 3, 3)))) {
        *(uint128_t *)local_148 = 0;
        *(uint128_u *)&local_148[13] = 0;
        *(uint64_u *)&local_148[4] = 0x3dcccccdbdcccccd;
        sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v57)) + 120)), local_148);
        if (!(f32_max_x86(as_f32((uint32_t)(v75 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v75)) * 57.295776f > 10.0f)) {
            v12 = a1->f0x40_32;
        } else {
            a1->f0x40_32 = 4;
            v12 = 4;
        }
    L_b23:
        if (v12 == 4) {
            v76 = a1->f0x48_f32;
            v77 = a1->f0x4c_f32 - as_f32((uint32_t)v11);
            v78 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v77 <= 3.1415927f), (uint128_t)as_u32(v77), (uint128_t)as_u32(v77 + -6.2831855f));
            v79 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v78)), v78, insert128(v78, as_u32(as_f32((uint32_t)v78) + 6.2831855f), 0, 32));
            v80 = as_f32((uint32_t)v79) * 57.295776f;
            v81 = v76 * -112.5f;
            v82 = as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(v81, v80)));
            v83 = v76 * (v82 + v82) / v81;
            v84 = f32_min_x86(f32_max_x86(f32_fma(v76, -90.0f, v80) / (v76 * -180.0f), 0.0f), 1.0f);
            v85 = insert128(v79, as_u32(v84), 0, 32);
            *(uint128_u *)&local_148[13] = 0;
            *(uint128_t *)local_148 = 0;
            v86 = v84 * 0.3f;
            v87 = insert128(v79, as_u32(v86), 0, 32);
            if (v84 > 0.8f) {
                *(float_u *)&local_148[4] = v86 + -0.1f;
            }
            v62 = (uint128_t)as_u32(v76 - v83);
            *(uint64_u *)&local_148[8] = v_fadd32x4(v_shuffle32x4(insert128(v79, as_u32(v84 * 0.15f), 0, 32), v87, 0, 4, 2, 3), 0x3e4ccccd3dcccccd);
            sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v57)) + 120)), local_148);
            v56 = 0;
            v88 = 1;
            goto L_b37;
        }
    L_b35:
        v85 = 0;
    } else {
        v85 = 0;
    }
    v88 = 0;
L_b37:
    v89 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint8_t *)&local_148[20] = 1;
    sub_1454155c0(((struct s_1400016d0_33 *)(a1->f0x38_64)), local_148, v62, v56, 1, 1, 1);
    v90 = *(uint32_u *)local_148;
    if (a1->f0x40_32 == 3) {
        v91 = v_shuffle32x4(v90, v62, 0, 4, 2, 3);
        v92 = v_select32x4(v_fcmp_olt32x4(v91, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v91) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v93 = as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 3, 3));
        if (f32_lessgreater(as_f32((uint32_t)v92), v93) || f32_unordered(as_f32((uint32_t)v92), v93)) {
            *(uint32_u *)local_148 = 0;
            v90 = 0;
        }
    }
    sub_145415720(v57, v90);
    sub_145415650(v57, *(uint32_u *)&local_148[12], 0);
    sub_145299b70(v57, v85, 0);
    sub_145299b00(v57, v88);
    return v89;
}

void sub_1408f0030(struct class_1466beff0 *a1, struct s_1408f0030_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v4, v9, v12, v20, v24, v42, v44;
    struct s_1408f0030_32 *v2;
    struct s_1408f0030_33 *v3;
    void *v5, *v27;
    uint64_t v6, v7, v10, v11, v23, v25, v32;
    struct s_1408f0030_40 *v8;
    struct s_1408f0030_34 *v13;
    uint8_t v14, v26;
    struct s_1408f0030_35 *v15;
    uint128_t v16, v17, v28, v29, v33, v35, v37, v39, v41, v43, v45, v46, v47, v48, v50, v52, v54;
    float v18, v19, v30, v31, v34, v36, v38, v40, v49, v51, v53;
    struct s_1408f0030_37 *v21;
    struct s_1408f0030_38 *v22;
    struct s_1430ef8a0_0 *v55;
    uint64_t local_108;
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint8_t local_e8[24];
    uint8_t local_c8[8];
    uint128_t local_b8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1408f0030_32 *)sub_144dc4490(v1);
    v3 = (struct s_1408f0030_33 *)sub_144e24670(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    local_108 = (uint64_t)&v2->f0x20_64;
    sub_1455b93a0(((struct s_1402f0ce0_36 *)(((char *)((void *)v2)) + 32)));
    if ((a1->f0x140_8 & 0x20) != 0) {
        v4 = v3->f0x14_32;
        if (((uint8_t)v4 & 1) == 0) {
            v3->f0x14_32 = v4 | 1;
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 32);
            }
        }
    }
    v5 = ((char *)((void *)v2)) + 0x3d38;
    if (__builtin_expect(!!((v3->f0x14_8 & 1) != 0), 1)) {
        v6 = 7;
        v7 = 5;
        sub_140bca730(v5, v6, v7, 1);
    } else {
        sub_14000a670(v5, 7, 4);
        if (a1->f0x250_8 == 1) {
            a1->f0x250_8 = 0;
            sub_14000a670(v5, 7, 5);
        }
        if ((a1->f0x140_32 & 0x104097) == 0) {
            sub_14000a670(v5, 7, 3);
        } else if ((v3->f0x10_8 & 0xc0) == 0) {
            v8 = (struct s_1408f0030_40 *)sub_144eb34d0(a2->f0x9c_32);
            if (v8 == NULL || (int8_t)v8->f0x10_8 >= 0) {
                if (!(v2->f0x3e14_f32 > 0.0f)) {
                    if (v3->f0x1260_8 != 1) {
                        sub_14000a670(v5, 7, 3);
                        goto L_b13;
                    }
                    if ((uint8_t)sub_140072c40(((char *)((void *)v3)) + 4288, 0.0f) != 0) {
                        sub_14000a670(v5, 7, 3);
                        goto L_b13;
                    }
                }
                v9 = v3->f0x14_32;
                if (((uint8_t)v9 & 1) == 0) {
                    v3->f0x14_32 = v9 | 1;
                    if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                        ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 32);
                    }
                }
                v10 = 7;
                v11 = 3;
                sub_140bca730(v5, v10, v11, 1);
            } else {
                sub_14000a670(v5, 7, 3);
            }
        } else {
            sub_14000a670(v5, 7, 3);
        }
    }
L_b13:
    v12 = a2->f0x9c_32;
    v13 = (struct s_1408f0030_34 *)sub_144fe39f0(v12);
    v14 = 1;
    if (v13 != NULL) {
        v15 = (struct s_1408f0030_35 *)sub_144ebf7f0(((struct class_146628a10 *)(v13->f0x90_64)));
        if (v15 != NULL) {
            v14 = (v15->f0xd0_32 & 0x7ff) != 574;
        }
    }
    if (!(1e-6f >= v2->f0x3e0c_f32)) {
    } else if (sub_144dc3fb0(v2->f0x3e04_32) == 0) {
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v12))), local_f8);
        v16 = *(uint128_t *)local_f8;
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        if (!(1e-6f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)))) {
        } else {
            v20 = v2->f0x3e04_32;
            if (*(uint8_t *)(sub_144dc3fb0(v20) + 48) != 2 || v14 == 0) {
            } else {
                v21 = (struct s_1408f0030_37 *)sub_144dc3fb0(v20);
                v22 = (struct s_1408f0030_38 *)sub_144eb3640(v21->f0x9c_32);
                if (v22 == NULL) {
                } else if (sub_140383930(v22->f0x3e9c_32) != (uint64_t)a2 || !(1e-6f >= v22->f0x3eac_f32)) {
                } else {
                    v23 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
                    if (__builtin_expect(!!(v23 == 0), 1)) {
                    } else if ((uint8_t)sub_140745230(((void *)(v23 + 128)), 8, 2000) != 0) {
                        ((void (*)(FD_ANYARGS))sub_1456d48e0)(a1, a2, 208);
                        sub_144dc42f0(((void *)(local_108)), v21, 9, 5000, 1);
                        a1->f0x280_32 = v21->f0x9c_32;
                    }
                }
            }
        }
    }
    v24 = a2->f0x9c_32;
    v25 = ((uint64_t)(sub_144eb3550(v24)));
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = (void *)(v25 + 128);
        if ((uint8_t)sub_144dd09e0(v27, 6) != 0) {
            v26 = 1;
        } else {
            v26 = (uint8_t)sub_144dd09e0(v27, 7);
        }
    }
    if (!(*(float_u *)a3 > 0.0f)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v24))), local_f8);
        v28 = *(uint128_t *)local_f8;
        v29 = v_fmul32x4(v28, v28);
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        if ((v26 | (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32))) > 0.1f)) == 0 && v2->f0x3e25_8 == 0) {
            if ((uint8_t)sub_141ff9390(((struct s_141ff9390_0 *)(local_108)), 0, local_fc) == 0) goto L_b37;
        }
    }
    v32 = (a1->f0x140_32 >> 10) & 1;
    v33 = *(uint128_t *)a5;
    VCALL(a2, 137)(a2, &local_b8, v32);
    VCALL(a2, 142)(a2, local_c8, v32);
    v34 = *(float_u *)&local_c8[4];
    v35 = atan2f(v34, *(uint32_u *)local_c8);
    v36 = as_f32((uint32_t)v35) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v34) & 0x40c90fdb);
    v37 = insert128(v35, as_u32(v36), 0, 32);
    v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v39 = fmodf(v38 + v36, 6.2831855f);
    v40 = as_f32((uint32_t)v39) - v38;
    v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
    v42 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v36), v37, v41), v41);
    *(uint32_u *)a4 = v42;
    v43 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, v43)) & 3) == 0) {
        v44 = v42;
    } else {
        v45 = v_fsub32x4(v33, v43);
        v46 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
        v47 = atan2f(v46, v45);
        v48 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v46)) & 0x40c90fdb;
        v49 = as_f32((uint32_t)v48) + as_f32((uint32_t)v47);
        v50 = insert128(v48, as_u32(v49), 0, 32);
        v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v52 = fmodf(v51 + v49, 6.2831855f);
        v53 = as_f32((uint32_t)v52) - v51;
        v54 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32));
        v44 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v49), v50, v54), v54);
        *(uint32_u *)a4 = v44;
    }
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)local_f8 = *(uint32_u *)a3;
    *(uint32_u *)&local_f8[4] = v44;
    *(uint32_u *)&local_e8[16] = v42;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_e8);
    v55 = (struct s_1430ef8a0_0 *)local_108;
    *(uint32_u *)&local_e8[20] = a1->f0x140_32;
    sub_1430ef8a0(v55, ((struct s_140372780_2 *)(local_f8)));
    *(uint32_u *)a4 = *(uint32_u *)&local_f8[4];
    *(uint32_u *)a3 = *(uint32_u *)local_f8;
L_b37:
    if ((uint8_t)sub_141ff9330(*(uint32_u *)(v2->f0x20_64 + 156), v2->f0x3dec_32) == 0) {
        a1->f0x240_8 = 0;
    } else {
        a1->f0x240_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    return;
}

int32_t sub_1408f06c0(struct class_1466beff0 *a1, struct s_1408f06c0_1 *a2, float a3)
{
    uint64_t rbp;
    uint16_t v1, v19;
    int32_t v2, v12, v14, v25, v32, v44, v54;
    uint64_t v3, v11, v18, v27, v45, v46, v47, v49, v52;
    bool v4;
    void *v5, *v39, *v51;
    int64_t v6;
    struct s_1408f06c0_32 *v7;
    struct s_1408f06c0_33 *v8;
    struct s_1408f06c0_34 *v9;
    struct s_1408f06c0_35 *v10;
    struct s_1408f06c0_36 *v13;
    struct s_1408f06c0_37 *v15;
    struct s_1408f06c0_43 *v16;
    uint8_t v17, v22, v26, v28, v33;
    uint128_t v20, v35, v36, v37, v38, v41;
    float v21, v30, v31, v42;
    struct s_1408f06c0_39 *v23;
    struct s_1408f06c0_40 *v24;
    struct s_1408f06c0_49 *v29;
    struct s_1408f06c0_41 *v34;
    struct s_1408f06c0_44 *v40;
    struct s_1408f06c0_50 *v43;
    struct s_1408f06c0_48 *v48;
    struct s_1408f06c0_42 *v50;
    struct s_1408f06c0_45 *v53;
    struct s_1408f06c0_46 *v55;
    struct s_1408f06c0_47 *v56;
    uint8_t local_bd;
    uint8_t local_bc[4];
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = a1->f0x296_16;
    if (((uint8_t)v1 & 0x40) == 0) {
        if (((uint8_t)v1 & 8) != 0) {
            rbp = 0;
            return rbp;
        }
        v2 = a2->f0x9c_32;
        v3 = ((uint64_t)(sub_144eb3550(v2)));
        v4 = v3 == 0;
        if (!v4) {
            v5 = (void *)(v3 + 128);
            if ((uint8_t)sub_1408f0f60(v5, 19, 5000) != 0) {
                rbp = 0;
                return rbp;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd09e0)(v5, 11, 136)   != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc3fa0)(v5, 11, 136)   < 6000) {
                    rbp = 0;
                    return rbp;
                }
            }
            if (__builtin_expect(!!((a2->f0xe8_32 & 0x380000) != 0x180000), 1)) {
                v6 = sub_140745200(a1->f0x290_32);
                if ((uint8_t)sub_1408f0f60(v5, 23, (uint32_t)v6) != 0) {
                    rbp = 0;
                    return rbp;
                }
            }
        }
        v7 = (struct s_1408f06c0_32 *)sub_144eb34d0(v2);
        if (v7 != NULL && (int8_t)v7->f0x10_8 < 0) {
            rbp = 0;
            return rbp;
        }
        v8 = (struct s_1408f06c0_33 *)sub_144dc4490(v2);
        if (v8 == NULL) {
            rbp = 0;
            return rbp;
        }
        v9 = (struct s_1408f06c0_34 *)sub_144fe39f0(v2);
        if (v9 != NULL) {
            v10 = (struct s_1408f06c0_35 *)sub_144ebf7f0(((struct class_146628a10 *)(v9->f0x90_64)));
            if (v10 != NULL && (v10->f0xd0_32 & 0x7ff) == 574) {
                rbp = 0;
                return rbp;
            }
        }
        v11 = sub_1408f0f80(a2, 0);
        v12 = a2->f0x9c_32;
        *(uint8_t *)local_b0 = v11;
        local_bd = (uint8_t)sub_144e24590(v12);
        v13 = (struct s_1408f06c0_36 *)sub_144e24670(v12);
        if (__builtin_expect(!!(v13 != NULL), 1)) {
            v14 = v13->f0x130_32;
            if (__builtin_expect(!!((v14 >> 18) & 1), 0)) {
                v15 = (struct s_1408f06c0_37 *)sub_144f58d30(v14, v13->f0x1d0_64);
                if (v15 != NULL) {
                    if (__builtin_expect(!!(0.5f > v8->f0x3e0c_f32 && (v8->f0x1584_8 & 0x20) != 0), 0)) {
                        v16 = (struct s_1408f06c0_43 *)sub_144dc3fb0(v8->f0x3e04_32);
                        if (v16 != NULL) {
                            v17 = v16->f0x30_8;
                            *(uint32_u *)local_bc = v17;
                            if (__builtin_expect(!!((v17 & 0xfe) != 2), 0)) {
                                *(uint32_u *)local_b8 = 0x1ffff;
                            } else {
                                *(uint32_u *)local_b8 = v16->f0x9c_32;
                            }
                            v18 = sub_140527450(((struct class_1466cd530 *)(v15)), v16);
                            if (((uint8_t)v18 & *(uint8_t *)local_b0) == 1) {
                                if ((*(uint32_u *)local_b8 & 0x1ffff) != 0x1ffff) {
                                    if (*(uint32_u *)local_b8 != a1->f0x288_32) {
                                        a1->f0x288_32 = *(uint32_u *)local_b8;
                                        sub_1456d48e0(a1, a2);
                                        rbp = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                        if (*(uint32_u *)local_bc == 3) {
                                            v8->f0x137c_32 = *(uint32_u *)local_b8;
                                            return rbp;
                                        }
                                        if (*(uint32_u *)local_bc != 2) {
                                            return rbp;
                                        }
                                        v8->f0x1324_32 = *(uint32_u *)local_b8;
                                        return rbp;
                                    }
                                }
                            }
                        }
                    }
                    if ((v15->f0x74_8 & 1) != 0) {
                        rbp = 0;
                        return rbp;
                    }
                }
            }
        }
        v19 = *(uint16_u *)(((char *)(sub_144db7a10(v12))) + 826);
        v20 = sub_1454155b0(v19);
        v21 = a1->f0xd4_f32;
        v22 = v9->f0x60_32;
        v23 = (struct s_1408f06c0_39 *)sub_144dc3fb0(v8->f0x3e08_32);
        if (__builtin_expect(!!(v23 == NULL), 1)) {
            v24 = (struct s_1408f06c0_40 *)a1->f0x18_64;
            if (__builtin_expect(!!(v24 == NULL), 1)) {
                rbp = v12;
                a1->f0x254_32 = 0;
                goto L_b20;
            }
            if (__builtin_expect(!!((v24->f0xd0_32 & 0x7ff) != 479), 0)) {
                rbp = v12;
                a1->f0x254_32 = 0;
                goto L_b20;
            }
            if ((uint8_t)sub_1408f1370(v24) == 0) {
                rbp = v12;
                a1->f0x254_32 = 0;
                goto L_b20;
            }
            v23 = (struct s_1408f06c0_39 *)sub_1456e0260((uint8_t)v24->f0x512_16, v24->f0x5d4_32);
            if (v23 == NULL) {
                rbp = v12;
                a1->f0x254_32 = 0;
                goto L_b20;
            }
        }
        v25 = v23->f0x9c_32;
        *(ptr_u *)local_b8 = v23;
        a1->f0x280_32 = v25;
        v26 = v23->f0x30_8;
        if (v26 != 2) {
            if (__builtin_expect(!!(v26 != 3), 0)) {
                rbp = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                goto L_b76;
            }
            *(uint8_t *)local_bc = (uint8_t)sub_144e52860(v25);
            v27 = sub_1453d7ff0(v23);
        } else {
            *(uint8_t *)local_bc = (uint8_t)sub_144ec4150(v25);
            v27 = sub_1408f0f80(v23, 0);
        }
        if (*(uint8_t *)local_bc != 0) {
            rbp = v12;
            a1->f0x254_32 = 0;
            goto L_b20;
        }
        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
        rbp = (uint32_t)v27;
    L_b76:
        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(((char *)((void *)v8)) + 0x3c04)), v23->f0x9c_32, 2) != 0) {
            a1->f0x254_32 = 0;
        } else if (!(0.5f > a3) || ((uint32_t)a1->f0x296_16 & 0x10) == 0) {
            v28 = ((uint8_t)rbp & (0.5f > v8->f0x3e0c_f32)) | (as_f32((uint32_t)v20) > 250.0f);
            rbp = (rbp & 0xffffffffffffff00) | v28;
            if ((*(uint8_t *)local_b0 & v28) == 1) {
                v29 = (struct s_1408f06c0_49 *)sub_144da0df0(a2->f0x9c_32);
                if (local_bd != 0) {
                    v30 = 1.0f;
                } else {
                    v30 = 2.0f;
                }
                v31 = a1->f0x254_f32 + v29->f0x68_f32;
                a1->f0x254_f32 = v31;
                if (v21 > 0.5f && v31 > v30) {
                    v32 = a1->f0x280_32;
                    if (a1->f0x288_32 != v32) {
                        a1->f0x288_32 = v32;
                        ((void (*)(FD_ANYARGS))sub_1456d48e0)(a1, a2, 2);
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                }
            } else if (v28 == 0) {
                a1->f0x254_32 = 0;
            }
        } else {
            a1->f0x254_32 = 0;
        }
    L_b20:
        v33 = v22 & 2;
        if (__builtin_expect(!!(v33 == 0), 0)) {
            if ((uint8_t)sub_1408f1100(a2) != 0) {
                rbp = 0;
                return rbp;
            }
            v34 = (struct s_1408f06c0_41 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v13)) + 96)), 17);
            if (__builtin_expect(!!(v34 != NULL), 0)) {
                if ((uint8_t)sub_144fe3840(v34, 0) != 0) {
                    if ((uint8_t)sub_144dc8b80(v34->f0x9c_32) == 0) {
                        VCALL(a2, 138)(a2, local_a8, 0);
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        VCALL(v34, 138)(v34, &local_98, 1);
                        v35 = v_fsub32x4(*(uint128_t *)local_a8, local_98);
                        v36 = v_fmul32x4(v35, v35);
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) goto L_b89;
                    }
                }
            }
            v34 = (struct s_1408f06c0_41 *)sub_144dc3fb0(v8->f0x3e04_32);
            if (v34 == NULL || v34->f0x30_8 != 2) goto L_b25;
            if ((uint8_t)sub_144fe3840(v34, 0) == 0) goto L_b25;
            if ((uint8_t)sub_144dc8b80(v34->f0x9c_32) != 0) goto L_b25;
            VCALL(a2, 138)(a2, local_a8, 0);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            VCALL(v34, 138)(v34, &local_98, 1);
            v37 = v_fsub32x4(*(uint128_t *)local_a8, local_98);
            v38 = v_fmul32x4(v37, v37);
            if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) goto L_b25;
        L_b89:
            a1->f0x294_8 = a1->f0x294_8 | 4;
            a1->f0x284_32 = v34->f0x9c_32;
            return rbp;
        }
    L_b25:
        if (!(a3 > 0.5f)) {
            rbp = 0;
            return rbp;
        }
        if (!v4) {
            v39 = (void *)(v3 + 128);
            rbp = sub_1408ece90(v39, 8);
            if (__builtin_expect(!!((uint32_t)rbp > 1000), 1)) {
                rbp = (uint32_t)rbp;
                v40 = (struct s_1408f06c0_44 *)sub_144dc3fb0(v8->f0x3e04_32);
                if (v40 == NULL) {
                    v40 = (struct s_1408f06c0_44 *)sub_144dc3fb0(v8->f0x3e08_32);
                    if (v40 == NULL) goto L_b28;
                }
                if (v40->f0x30_8 == 2) {
                    VCALL(a2, 138)(a2, local_88, 0);
                    *(ptr_u *)local_b0 = v40;
                    v41 = sub_140d642d0(v40, local_88);
                    sub_1452d4d40(((struct class_1461f7650 *)(a2)), local_a8, &local_98);
                    v42 = *(float_u *)local_a8;
                    if (v42 * v42 > as_f32((uint32_t)v41)) {
                        v43 = ((struct s_140001440_32 *)(*(ptr_u *)local_b0));
                        a1->f0x294_8 = a1->f0x294_8 | 2;
                        a1->f0x280_32 = v43->f0x9c_32;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                }
            }
        L_b28:
            v44 = v33 == 0 ? (uint32_t)2500 : 1000;
            if (v21 > 0.5f && (uint32_t)rbp > v44) {
                v45 = sub_1408f11f0(v39, 10);
                v46 = sub_1408f0f60(v39, 15, v44);
                v47 = sub_144dd09e0(v39, 9);
                v48 = (struct s_1408f06c0_48 *)((uint64_t (*)(FD_ANYARGS))sub_144dc3fb0)(v8->f0x3e04_32, 9);
                if (v48 != NULL) {
                    v49 = sub_144eb3a30(((void *)(v8->f0x3e30_64)), v8->f0x3e38_32, v48->f0x9c_32);
                } else {
                    v49 = 0;
                }
                if (((uint8_t)v46 | (uint8_t)v47 | ((uint32_t)v45 < v44)) == 0 && (uint8_t)v49 == 0) {
                    if (as_f32((uint32_t)v20) > (float)(int32_t)v44) {
                        rbp = v44;
                        a1->f0x294_8 = a1->f0x294_8 | 2;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                    if ((uint32_t)sub_144eb3520(v39, 3) > v44) {
                        rbp = v44;
                        a1->f0x294_8 = a1->f0x294_8 | 2;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                }
            }
        }
        v50 = (struct s_1408f06c0_42 *)sub_144eb3780(a2->f0x9c_32);
        if (v50 == NULL) {
            rbp = 0;
            return rbp;
        }
        if (v50->f0x41_8 == 0) {
            rbp = 0;
            return rbp;
        }
        v51 = ((char *)((void *)v50)) + 64;
        v52 = sub_144db6280(v50->f0x8_64);
        rbp = 0;
        for (;;) {
            if ((uint32_t)v52 == (uint32_t)rbp) break;
            v53 = (struct s_1408f06c0_45 *)sub_144db6390(v51, (uint32_t)rbp);
            if (v53 == NULL) goto continue_1408f0f47;
            v54 = v53->f0x9c_32;
            if ((uint8_t)sub_144e52850(v54) == 0) goto continue_1408f0f47;
            v55 = (struct s_1408f06c0_46 *)sub_144da6540(v54);
            if (v55 == NULL) break;
            v56 = (struct s_1408f06c0_47 *)v55->f0x10a0_64;
            if (v56 == NULL) break;
            if (!(v56->f0x3b7c_f32 > 1.0f)) break;
            a1->f0x294_8 = a1->f0x294_8 | 2;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        continue_1408f0f47:
            rbp = (uint32_t)rbp + 1;
        }
        rbp = 0;
        return rbp;
    }
    a1->f0x296_16 = v1 & 0xffbf;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

int8_t sub_1408f0f60(void *a1, uint32_t a2, uint32_t a3)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 8) < a3;
}

uint64_t sub_1408f0f80(struct s_1408f0f80_0 *a1, uint8_t a2)
{
    struct s_144e409c0_0 *v1;
    uint64_t v2, v3, v13;
    uint128_t v4, v6, v7, v8, v10, v12, v14, v15, v16, v19;
    uint8_t v5;
    float v9, v11;
    bool v17;
    struct s_1408f0f80_32 *v18;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e409c0)(v1, local_58,   &v3);
        v4 = *(uint128_t *)local_58;
        v5 = a1->f0xfa_8 - 9;
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = *(float_u *)&local_58[8];
        v10 = (uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = f32_max_x86(as_f32((uint32_t)v10), v9);
        v12 = insert128(v10, as_u32(v11), 0, 32);
        if (__builtin_expect(!!(v5 < 3), 0)) {
            v13 = (v3 & 0xffffffffffffff00) | v5;
        } else {
            v13 = ((uint64_t)(sub_144f80af0(a1->f0x9c_32)));
            if (__builtin_expect(!!(v13 == 0), 1)) {
                if (!(0.25f > as_f32((uint32_t)v8))) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (!(2.5f > v11)) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                ((void (*)(FD_ANYARGS))sub_144fe4920)(v1, &local_68,   &v13);
                v14 = local_68;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = !(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
                v2 = (v13 & 0xffffffffffffff00) | (uint8_t)!v17;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (2.5f > v11) {
                v17 = !(6.25f > as_f32((uint32_t)v8));
                v2 = (v13 & 0xffffffffffffff00) | (uint8_t)!v17;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = 0;
        } else {
            v18 = (struct s_1408f0f80_32 *)sub_144dd1230(a1->f0x9c_32);
            if (__builtin_expect(!!(v18 == NULL || (v18->f0x10_8 & 1) == 0), 0)) {
                v19 = 0x41700000;
            } else {
                v19 = 0x40c00000;
            }
            v2 = (uint32_t)(v_fcmp_olt32x4(v12, 0x40200000) & v_fcmp_olt32x4(v8, insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v19)), 0, 32)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1408f1100(struct s_1408f1100_0 *a1)
{
    uint64_t rsi;
    struct s_1408f1100_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v8;
    void *v6, *v7;
    uint128_t v9, v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1408f1100_32 *)sub_144e24670(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa0_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
        }
        v1 = ((struct s_1408f1100_32 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((~v5 & v1->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)), 0)) {
            v6 = (void *)v1->f0x0_64;
            if (v6 != NULL) {
                v3 = (rsi & 0xffffffffffffff00) | 1;
                v7 = ((char *)(v6)) + v4 * v1->f0x8_32;
                VCALL(a1, 138)(a1, &local_48, 1);
                VCALL(v7, 138)(v7, &local_58, 0,   &v8);
                v9 = v_fsub32x4(local_48, local_58);
                v10 = v_fmul32x4(v9, v9);
                v1 = (struct s_1408f1100_32 *)((v8 & 0xffffffffffffff00) | (uint8_t)(0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
            }
        }
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v1);
    }
    return 0;
}

int32_t sub_1408f11f0(void *a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(a1)) + (uint64_t)a2 * 20 + 176);
}

void sub_1408f1210(struct class_1466beff0 *a1, struct s_1408f1210_1 *a2)
{
    struct s_1408f1210_32 *v1;
    uint32_t v2;
    struct s_1408f1210_33 *v3;
    struct s_14114d590_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (sub_144dc4490(a2->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
    }
    a1->f0x254_32 = 0;
    v1 = (struct s_1408f1210_32 *)sub_144eb3750(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x251_8 = (uint8_t)sub_144e52850(v1->f0x9c_32);
    }
    sub_1402f5200(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 672)), a2);
    if (a1->f0x18_64 != 0) {
        sub_1408f1310(a1);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x1a0_8 == 0) {
        a1->f0x1a0_8 = 1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1408f1210_33 *)sub_144fe39f0(v2);
    if (v3 != NULL) {
        if (((uint64_t)(sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64))))) == (uint64_t)a1) {
            v4 = (struct s_14114d590_0 *)sub_144e24670(v2);
            if (v4 != NULL) {
                sub_14114d590(v4, 1);
            }
        }
    }
    sub_1408f1310(a1);
    sub_144ecf9b0(); return;
}

void sub_1408f1310(struct class_1466beff0 *a1)
{
    struct s_1408f1310_32 *v1;
    bool v2;
    uint32_t v3;

    v1 = (struct s_1408f1310_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint8_t)sub_144e24590(v1->f0x9c_32) != 0;
    if (v2) {
        v3 = 0x40c00000;
    } else {
        v3 = 0x40000000;
    }
    a1->f0x25c_32 = v3;
    a1->f0x258_32 = v2 ? (uint32_t)4000 : 5000;
    return;
}

int8_t sub_1408f1370(struct s_1408f1370_0 *a1)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint128_t local_18;

    if (__builtin_expect(!!((a1->f0x512_8 & 0x20) != 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x80000), 0)) {
        sub_144fe3470(&local_18, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
        v1 = local_18;
        v2 = v_fmul32x4(v1, v1);
        v3 = 0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1408f13d0(struct class_1466beff0 *a1)
{
    struct s_1408f13d0_32 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 475) != 0 || a1->f0x252_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        v1 = (struct s_1408f13d0_32 *)a1->f0x20_64;
        if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 475) {
            v2 = a1->f0x1d4_32;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1452fe170(v1, &local_38);
            sub_1453e5ef0(v1, v2);
            v3 = a1->f0x140_32 & 0x400;
            v4 = v1->f0x140_32;
            if ((uint8_t)(v3 >> 10) != (uint8_t)((v4 >> 10) & 1)) {
                v1->f0x140_32 = (v4 & 0xfffffbff) | v3;
            }
            v1->f0x3e0_32 = 0x7f7fffff;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1408f14b0(struct s_1408f14b0_0 *a1)
{
    struct s_1408f14b0_32 *v1;
    uint32_t v2;
    struct s_1408f14b0_33 *v3;
    uint64_t v4;
    struct s_1408f14b0_34 *v5;
    float v6, v7, v12, v13, v19, v22, v23, v26, v27, v28, v29, v32, v33, v34, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v18, v20, v21, v31, v36, v40, v49;
    void *v24, *v25;
    bool v30, v35;
    uint8_t local_a8[12];
    uint8_t local_98[16];

    v1 = (struct s_1408f14b0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408f14b0_33 *)sub_144e24670(v2);
    v4 = ((uint64_t)(sub_144ec2d10(v2)));
    if (v3 == NULL || v4 == 0) {
        return;
    }
    v5 = (struct s_1408f14b0_34 *)a1->f0x8_64;
    v6 = a1->f0x10_f32;
    v7 = a1->f0x14_f32;
    v5->f0x14_8 = 0;
    v5->f0xc_64 = 0;
    VCALL(v1, 142)(v1, local_a8, 0);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_98);
    v8 = v_fmul32x4((uint128_t)*(uint64_u *)local_98, (uint128_t)*(uint64_u *)local_a8);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = *(uint128_t *)local_98;
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    v15 = sub_1408ee460(v1->f0x9c_32, v1->f0xfa_8, v14);
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < as_f32((uint32_t)v16)), v16, insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), v6)), 0, 32));
    v5->f0x0_32 = v17;
    if (__builtin_expect(!!(v3->f0xcf1_8 != 0), 1)) {
        v18 = v9;
    } else {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v19 = v7 - as_f32((uint32_t)v18);
    if (!(f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > 0.05f) && !(f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 0.5f)) {
        v5->f0xc_64 = 0x3f80000000000000;
    } else {
        if (__builtin_expect(!!(!(v7 >= 0.0f)), 0)) {
            if (as_f32((uint32_t)v18) > 2.0f) {
                v5->f0xc_64 = 0x3f80000000000000;
            } else {
                v20 = *(uint32_u *)&local_a8[8];
                v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v9)), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
                if (!(0.0f > v19)) {
                    v5->f0x10_f32 = v19 * 0.083333336f * (f32_max_x86(0.0f, as_f32((uint32_t)v21) * 4.0f) + 1.0f);
                } else {
                    v22 = v19 * 0.25f * (f32_max_x86(0.0f, as_f32((uint32_t)v21) * -5.0f) + 1.0f);
                    v5->f0xc_f32 = v22;
                }
            }
        } else {
            v23 = v19 / v3->f0xce0_f32;
            v24 = ((char *)((void *)v3)) + 3272;
            v25 = ((char *)((void *)v3)) + 3428;
            v26 = as_f32((uint32_t)sub_145415a20(((struct s_1408ee590_0 *)(v24)), ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32)));
            v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
            v5->f0xc_f32 = v27;
            if (__builtin_expect(!!(f32_lessgreater(v27, 0.0f)), 0)) {
                v28 = v5->f0x10_f32;
            } else if (!f32_unordered(v27, 0.0f)) {
                v29 = v3->f0xcec_f32;
                v30 = f32_unordered(v7, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v7, 0.0f) && !v30 && 0.1f > as_f32((uint32_t)v18)), 0)) {
                    v5->f0x10_32 = 0x3f800000;
                    goto L_b18;
                }
                if (!(v7 > 0.5f)) {
                    v31 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v32 = as_f32((uint32_t)v18) * v29;
                    v31 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v18), v29, -0.0f)), insert128(v18, as_u32(v32), 0, 32))) > f32_max_x86(as_f32((uint32_t)v31), v19)) goto L_b18;
                }
                v33 = as_f32((uint32_t)v31) / v3->f0xcdc_f32;
                v34 = as_f32((uint32_t)sub_1408ee590(((struct s_1408ee590_0 *)(v24)), ~insert128(v31, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32)));
                v28 = as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34)));
                v5->f0x10_f32 = v28;
                if (__builtin_expect(!!(v28 != 0.0f), 0)) {
                    if (a1->f0x19_8 != 1) {
                        v28 = v5->f0x10_f32;
                    } else {
                        sub_1408ee440(((struct s_1408ee440_0 *)(v25)));
                        v28 = v5->f0x10_f32;
                    }
                }
            } else {
                v28 = v5->f0x10_f32;
            }
            v35 = f32_unordered(v28, 0.0f);
            if (!f32_lessgreater(v28, 0.0f) && !v35) {
                if (__builtin_expect(!!(0.5f > v7), 0)) {
                    if (a1->f0x19_8 != 1) {
                        v36 = (uint128_t)as_u32(v19);
                        v37 = as_f32((uint32_t)sub_142e17fb0(((struct s_1408ee440_0 *)(v25)), v36));
                        v38 = v37 + v5->f0xc_f32;
                        v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38)));
                        goto L_b54;
                    }
                    v40 = (uint128_t)as_u32(v19);
                } else {
                    if (!(as_f32((uint32_t)v18) > 0.25f)) {
                        v41 = 0.0f;
                        v42 = v41 + v5->f0xc_f32;
                        v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
                        v5->f0xc_f32 = v43;
                        goto L_b18;
                    }
                    v40 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, as_f32((uint32_t)v18)) * v19 / v3->f0xce4_f32), 0, 32);
                    if (__builtin_expect(!!(a1->f0x19_8 != 1), 0)) {
                        v44 = as_f32((uint32_t)sub_142e17fb0(((struct s_1408ee440_0 *)(v25)), v40));
                        v45 = v44 + v5->f0xc_f32;
                        v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45)));
                        goto L_b54;
                    }
                }
                v46 = as_f32((uint32_t)sub_145299a80(((struct s_1408ee440_0 *)(v25)), v40));
                v47 = v46 + v5->f0xc_f32;
                v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
                v5->f0xc_f32 = v48;
                goto L_b18;
            L_b54:
                v5->f0xc_f32 = v39;
            }
        }
    L_b18:
        v49 = v5->f0xc_64;
        v5->f0xc_64 = v_select32x4(v_fcmp_olt32x4(v49, u128(0xbf800000, 0xbf800000)), u128(0xbf800000, 0xbf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49));
        v17 = v5->f0x0_32;
    }
    v5->f0x4_32 = v17;
    if (a1->f0x18_8 == 1) {
        sub_1408eeb30(v1, v5, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(-0.05f > v7));
    }
    return;
}

void sub_1408f1970(struct s_1408f1970_0 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1, v8, v11, v12, v47, v54, v55, v56, v58, v60, v64, v68;
    struct s_1408f1970_32 *v2;
    struct s_1408f1970_33 *v3;
    struct s_1408f1970_34 *v4;
    uint8_t v5, v66, v71;
    uint128_t v6, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v49, v50, v51, v69;
    struct s_1408f1970_35 *v7;
    uint64_t v9, v57, v59, v61, v72, v74, v75, v77;
    struct s_1408f1970_36 *v10;
    void *v13, *v14;
    bool v15, v62;
    struct s_1408f1970_37 *v45;
    struct s_1408f1970_38 *v46;
    float v48, v70, v73;
    struct s_1408f1970_43 *v52;
    struct s_1408f1970_44 *v53;
    struct s_1408f1970_39 *v63;
    struct s_1408f1970_41 *v65;
    struct s_1408f1970_42 *v67;
    struct s_1408f1970_40 *v76;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1408f1970_32 *)sub_144e24670(v1);
    v3 = (struct s_1408f1970_33 *)sub_144fe39f0(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v3->f0x90_64)), 0xffffffff) != 0) {
        return;
    }
    v4 = (struct s_1408f1970_34 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0xd0_32 & 0x7ff) == 479;
    }
    v6 = sub_140885620(((struct s_140001440_32 *)(sub_144eb3750(v1))), v1);
    if (v5 != 0) {
        return;
    }
    if (0.2f > as_f32((uint32_t)v6) || a3 != 0) {
        return;
    }
    v7 = (struct s_1408f1970_35 *)sub_144dc4490(a1->f0x9c_32);
    if ((int32_t)v2->f0xa48_32 >= 1) {
        v8 = v2->f0x9e8_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                            v15 = v7 == NULL;
                            if (!v15) {
                                if (sub_144dc3fb0(v7->f0x3e08_32) == (uint64_t)v14) goto L_b24;
                            }
                            sub_144fe3470(local_d8, ((struct s_1400016d0_33 *)(v14)), 0);
                            v16 = *(uint128_t *)local_d8;
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if (!(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
                                VCALL(v14, 138)(v14, local_d8, 0);
                                VCALL(a1, 138)(a1, &local_88, 0);
                                v19 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
                                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                v23 = rsqrtps(v22);
                                v24 = v_fmul32x4(v23, v23);
                                v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                                VCALL(a1, 142)(a1, &local_98, 0, v24);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, local_98), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))), 0)) {
                                    VCALL(v14, 142)(v14, &local_a8, 0);
                                    VCALL(a1, 142)(a1, &local_b8, 0);
                                    v28 = local_a8;
                                    v29 = local_b8;
                                    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                    v32 = v_shuffle32x4(v_fmul32x4(v29, v28), 0, 0, 1, 2, 7);
                                    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                    v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                                    v37 = rsqrtps(v36);
                                    v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v39 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
                                    v41 = rsqrtps(v40);
                                    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                                    v43 = v_fmul32x4(v38, v38);
                                    v44 = v_fmuladd32x4(v_fmul32x4(v43, v43), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                    if (!(0.034906585f >= as_f32((uint32_t)(v_select32x4(v38, v_fmuladd32x4(v_fneg32x4(v44), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v44, v42)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                        v45 = (struct s_1408f1970_37 *)sub_144eb3750(a1->f0x9c_32);
                                        if (v45 != NULL) {
                                            v46 = (struct s_1408f1970_38 *)sub_144f02de0(v45->f0x9c_32);
                                            if (v46 != NULL) {
                                                if ((uint8_t)sub_1402edfa0(v46->f0x8_64, *(uint32_u *)(((char *)(v14)) + 156)) != 0) goto L_b24;
                                            }
                                        }
                                        if ((uint8_t)sub_140ec30d0(a1, ((struct s_1400016d0_33 *)(v14)), 0.15f) != 0) {
                                            sub_1458e26b0(a1->f0x9c_32, *(uint32_u *)(((char *)(v14)) + 156), 0);
                                            v47 = a1->f0x9c_32;
                                            v48 = as_f32((uint32_t)sub_140885620(((struct s_140001440_32 *)(sub_144eb3750(v47))), v47));
                                            if (__builtin_expect(!!(0.8f > v48), 0)) {
                                                *(uint32_u *)local_d8 = 0x10000;
                                                *(float_u *)&local_d8[4] = f32_min_x86(1.0f - v48, 1.0f);
                                                sub_14598b650(a1, ((struct s_14598b650_1 *)(local_d8)));
                                            }
                                            VCALL(a1, 142)(a1, &local_c8, 0);
                                            v49 = local_c8;
                                            v50 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), 0x3f800000)), v25), 0, 0, 1, 2, 7);
                                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                            *(uint32_u *)local_d8 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > 0.0f) ^ 0xb;
                                            *(uint32_u *)&local_d8[4] = 200;
                                            *(uint8_t *)&local_d8[8] = 0;
                                            v52 = (struct s_1408f1970_43 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_d8)), (__clobbered_rdx & 0xffffffffffffff00) | 3);
                                            sub_1453e5ef0(v52, a2);
                                            v52->f0x2ac_32 = 0x3dcccccd;
                                            if ((uint8_t)sub_141157e30(v3, ((struct class_1466a9750 *)(v52))) == 0) {
                                                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v52))->dtor();
                                                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                                v54 = ((uint64_t)v52 - v53->f0x0_64) / v53->f0x8_32;
                                                v55 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                                                v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
                                                v57 = v53->f0x20_64;
                                                v58 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                                                v59 = v56 & 0x1ffff;
                                                v60 = v56 & 0xfffe0000;
                                                for (;;) {
                                                    *(uint32_u *)(v53->f0x28_64 + (v59 << 2)) = ((uint32_t)v57 & 0x1ffff) | v60;
                                                    v61 = atomic_cas64((uint64_t)&v53->f0x20_64, v57, ((v57 & 0xffffffff00000000) | v59) + 0x100000000);
                                                    v62 = v57 == v61;
                                                    if (v57 != v61) {
                                                        v57 = v62 ? v57 : v61;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                if (v53->f0x18_64 != 0) {
                                                    sub_140189080(v53, v52);
                                                }
                                            }
                                            if (v15) {
                                                return;
                                            }
                                            v7->f0x3ded_8 = v7->f0x3ded_8 & 0xbf;
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b24:
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x3ded_8 & 0x40) == 0) {
        return;
    }
    if (sub_14548bea0(a1->f0x9c_32) != 0) {
        return;
    }
    *(uint64_u *)local_d8 = 0x138800000027;
    *(uint8_t *)&local_d8[8] = 0;
    v63 = (struct s_1408f1970_39 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_d8)), (__clobbered_rdx & 0xffffffffffffff00) | 3);
    if (__builtin_expect(!!((v63->f0xd0_32 & 0x7ff) == 571), 0)) {
        v64 = v7->f0x3dec_32 & 0x8000;
        v63->f0x2ea_8 = v64 == 0;
        v63->f0x2e9_8 = (uint8_t)(v64 >> 15);
        sub_145f33120(v63, v7->f0x3e1c_32);
        v65 = (struct s_1408f1970_41 *)sub_144dd0bd0(v7->f0x3e08_32);
        if (v65 != NULL) {
            v66 = v65->f0x30_8;
            v67 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v66 << 3))));
            v68 = (uint32_t)(((uint64_t)v65 - v67->f0x0_64) / v67->f0x8_32) & 0x1ffff;
            v63->f0x280_32 = (((uint32_t)v66 & 0x1f) << 17) | v68 | ((*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) << 5) & 0xffc00000);
        }
        if ((v7->f0x3dee_8 & 1) == 0) {
            v63->f0x2e1_8 = 2;
            v63->f0x2e3_8 = 1;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_142e49210)(a1->f0x9c_32,   &v69);
        if (!(as_f32((uint32_t)v69) > 12.0f)) {
            v70 = 8.0f;
            v71 = 2;
        } else {
            v72 = *(uint64_u *)&g_146df5b88;
            v73 = f32_fma(as_f32((uint32_t)v69), 0.07692308f, -0.923077f);
            v74 = v72 >> 32;
            v75 = (uint64_t)(uint32_t)v72 * 0x5cdcfaa7 + v74;
            *(uint64_u *)&g_146df5b88 = v75;
            v70 = (float)(int32_t)((uint32_t)v75 & 0x7fff) * 3.051851e-5f;
            v69 = v_select32x4(insert128(0x3d9d89d9, (uint32_t)-(int32_t)(v73 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3e19999a, as_u32(f32_fma(f32_min_x86(1.0f, v73), 0.15f, 0.1f)), 0, 32));
            v71 = 1;
        }
        if (v70 > as_f32((uint32_t)v69)) {
            v63->f0x2e1_8 = v71;
        }
    }
    if ((uint8_t)sub_141157e30(v3, v63) == 0) {
        VCALL(v63, 0)(v63, 1);
    }
    v76 = (struct s_1408f1970_40 *)sub_144eb3750(a1->f0x9c_32);
    if (v76 != NULL) {
        v77 = sub_144f3aef0(v76->f0x9c_32);
        if (v77 != 0) {
            sub_145478af0(((void *)(v77 + 16)), 232, *(uint32_u *)&g_14abbef40);
        }
    }
    return;
}

void sub_1408f21d0(struct s_1408f21d0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t r13;
    uint32_t v1, v5, v14, v17, v63, v77, v82, v88, v104;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v18, v20, v41, v57, v58, v73, v74, v75, v79, v81, v83, v89,
        v91, v92, v94, v95, v96, v99, v100, v101, v102, v105;
    struct s_1408f21d0_32 *v7;
    struct s_1408f21d0_33 *v8;
    struct s_1408f21d0_34 *v12;
    uint8_t v13, v29, v32, v51, v64, v65, v66, v72, v78, v85, v87;
    struct s_1408f21d0_35 *v15, *v30, *v31;
    struct s_145001f10_0 *v16;
    struct s_1408f21d0_37 *v19;
    struct s_1408f21d0_39 *v21;
    int16_t v22, v23;
    struct s_1408f21d0_40 *v24;
    float v25, v27, v28, v38, v39, v40, v49, v50, v55, v56, v59, v60, v61, v62, v68, v69, v70, v90, v97;
    void *v26, *v106, *v107;
    struct s_1408f21d0_42 *v33;
    struct s_1408f21d0_43 *v34;
    uint128_t v35, v36, v37, v42, v43, v44, v45, v46, v47, v48, v52, v53;
    bool v54, v67, v103;
    int32_t v71;
    struct s_14598b650_0 *v76;
    struct s_1408f21d0_44 *v80;
    struct s_1408f21d0_45 *v84;
    struct s_1408f21d0_48 *v86;
    struct s_1459ac480_0 *v93;
    struct s_1408f21d0_49 *v98;
    struct s_1408a52a0_0 *v108;
    uint8_t local_e38[136];
    uint64_t local_db0;
    uint64_t local_da8;
    uint64_t local_da0;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint8_t local_d68[288];
    uint8_t local_c30[8];
    uint8_t local_bf8[288];
    uint8_t local_ac8[24];
    uint8_t local_aa8[1280];
    uint8_t local_5a8[24];
    uint8_t local_588[256];

    if (__builtin_expect(!!((uint8_t)sub_1450c9840(a1) != 0), 0)) {
        return;
    }
    *(uint8_t *)&local_e38[127] = a3;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_ac8)), a1);
    *(ptr_u *)&local_e38[128] = a1;
    *(uint64_u *)local_c30 = 6;
    sub_144eb44c0(a1->f0x30_8, a1->f0x9c_32, ((struct s_140001550_33 *)(local_c30)));
    v1 = *(uint32_u *)&local_c30[4];
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(local_e38 + v3 + 528))));
            if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_5a8, *(uint32_u *)&local_5a8[20]) == 0) goto continue_1408f2367;
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5a8)), ((struct s_1404610f0_1 *)(local_d68)), 0);
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_ac8)), ((struct s_1404610f0_1 *)(local_bf8)), 0);
            if (*(float_u *)&local_d68[284] > *(float_u *)&local_bf8[284]) {
                v4 = *(uint64_u *)local_5a8;
                v5 = *(uint32_u *)&local_5a8[20];
                *(uint8_t *)&local_ac8[8] = *(uint8_t *)&local_5a8[8];
                *(uint64_u *)local_ac8 = v4;
                *(uint32_u *)&local_ac8[20] = 0;
                if (v5 != 0) {
                    if (*(uint32_u *)&local_ac8[16] < v5) {
                        *(uint32_u *)&local_ac8[16] = v5;
                    }
                    memcpy(local_aa8, local_588, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6));
                    *(uint32_u *)&local_ac8[20] = v5;
                }
            }
            sub_1451f5440(((struct s_1404610f0_1 *)(local_bf8)));
            sub_1451f5440(((struct s_1404610f0_1 *)(local_d68)));
        continue_1408f2367:
            v3 = v3 + 8;
        } while (v2 != v3);
        r13 = (uint64_t)local_ac8;
    }
    v6 = sub_144ee9de0(*(uint64_u *)local_ac8, *(uint32_u *)&local_ac8[20]);
    v7 = ((struct s_140001440_32 *)(*(ptr_u *)&local_e38[128]));
    if ((uint8_t)v6 == 0) {
        return;
    }
    v8 = (struct s_1408f21d0_33 *)sub_144fe39f0(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v8->f0x90_64)), 0xffffffff) != 0), 0)) {
        return;
    }
    v9 = sub_1450c9900(v8, 516);
    v10 = sub_1450c9900(v8, 466);
    v11 = (uint32_t)v10;
    v12 = (struct s_1408f21d0_34 *)sub_1451a56d0(((struct class_146628a10 *)(v8->f0x78_64)));
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = (v12->f0xd0_32 & 0x7ff) == 479;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_ac8)), ((struct s_1404610f0_1 *)(local_5a8)), 0);
    v14 = *(uint32_u *)&local_588[244];
    if (((v14 != 0) & (*(uint32_u *)&local_588[240] != 0)) != 1) {
        return;
    }
    v15 = (struct s_1408f21d0_35 *)sub_1451f53e0(v14);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_145001f10_0 *)sub_144e63d10(v15->f0x9c_32);
    if (v16 != NULL) {
        if (((uint64_t)(sub_145001f10(v16, 0, 1))) == (uint64_t)v7) {
            return;
        }
    }
    sub_144e3ba40(*(uint64_u *)&local_588[232], local_d68);
    v17 = *(uint32_u *)local_d68;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
        return;
    }
    v19 = ((struct s_1408f21d0_37 *)(*(ptr_u *)v18));
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return;
    }
    v20 = v19->f0xf8_64;
    v21 = ((struct s_14012c050_35 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
    if (__builtin_expect(!!(v21->f0x10_8 == 6), 0)) {
        v22 = *(uint16_u *)&local_d68[4];
        if (v22 != 0xfffe) {
            if (v21->f0x88_64 != 0) {
                v23 = (uint16_t)sub_1403dc2f0(v19, v22);
                if (v23 == 0xffff) {
                    return;
                }
                v20 = v20 & *(uint64_u *)(v21->f0x88_64 + ((uint32_t)v23 << 4));
            }
        }
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e38[128]));
    if ((v20 & 0x2002003ec0) == 0) {
        return;
    }
    v25 = *(float_u *)&local_588[252];
    v26 = *(ptr_u *)(*(uint64_u *)local_ac8 + 8);
    if (v26 == NULL) {
        v27 = 1.0f;
    } else {
        v27 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v26, 6))(v26));
    }
    v28 = v25 / f32_max_x86(v27, 1.1754944e-38f);
    if (0.01f > v28) {
        return;
    }
    v29 = v15->f0x30_8;
    if (v29 != 2) {
        if (((uint32_t)28 >> ((uint32_t)v29 & 0x1f)) & 1) {
            v30 = (struct s_1408f21d0_35 *)sub_144efd1d0(v15, 0);
            v31 = (struct s_1408f21d0_35 *)sub_144f515e0(((struct class_1462e68f0 *)(v15)));
            if (__builtin_expect(!!(v30 == NULL), 1)) {
                if (v31 == v15) {
                    v32 = 1;
                    v31 = NULL;
                    goto L_b44;
                }
                v32 = 1;
                if (v31->f0x30_8 == 2) goto L_b35;
                v31 = NULL;
                goto L_b44;
            }
            if (v31 == v15) {
                v31 = v30->f0x30_8 != 2 ? NULL : v30;
                v32 = 1;
                if (v31 != NULL) goto L_b35;
                v31 = NULL;
                goto L_b44;
            }
            if (v31->f0x30_8 == 2) goto L_b35;
            v32 = 1;
        } else {
            v32 = 1;
        }
        v31 = NULL;
        goto L_b44;
    }
    v31 = v15;
L_b35:
    v33 = (struct s_1408f21d0_42 *)sub_144eb3750(v24->f0x9c_32);
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        v32 = 0;
    } else {
        v34 = (struct s_1408f21d0_43 *)sub_144f02de0(v33->f0x9c_32);
        if (v34 == NULL) {
            v32 = 0;
        } else {
            if ((uint8_t)sub_1402edfa0(v34->f0x8_64, v31->f0x9c_32) != 0) {
                return;
            }
            v32 = 0;
        }
    }
L_b44:
    sub_144fe3470(local_d68, v24, 0);
    v35 = *(uint128_t *)local_d68;
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    v40 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32)));
    if (v15->f0x30_8 != 3) {
        if (v32 != 0) {
            return;
        }
        v41 = ((uint64_t)(sub_14548bea0(v31->f0x9c_32)));
        local_d88 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_d88, local_d68);
        local_d98 = *(uint128_t *)(((char *)((void *)v24)) + 112);
        sub_144dc3790(&local_d98, &local_d78);
        v42 = v_fsub32x4(*(uint128_t *)local_d68, local_d78);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
        v48 = v_shuffle32x4(v47, v47, 1, 1, 7, 7);
        v49 = f32_fma(as_f32((uint32_t)v48), v24->f0x54_f32, as_f32((uint32_t)v47) * v24->f0x50_f32);
        v50 = f32_max_x86(as_f32((uint32_t)(insert128(v48, as_u32(v49), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v49);
        if (*(uint8_t *)&local_e38[127] == 0) {
            v51 = (uint8_t)v10 | v13;
            if (v51 == 1 && v41 == 0) {
                return;
            }
            if ((v13 & 1) != 0) {
                v52 = (uint128_t)as_u32(v28 * 0.5f);
            } else {
                v52 = (uint128_t)as_u32(v28);
            }
            v53 = v_select32x4(insert128(0x3f7851ec, (uint32_t)-(int32_t)(0.97f < v50), 0, 32), v52, (uint128_t)as_u32(v28));
            if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_e38[128] + 250) - 7) > 1) {
                v54 = v13 != 0;
                if (v54) {
                    v55 = 15.0f;
                } else {
                    v55 = 8.0f;
                }
                if (v54) {
                    v56 = 5.0f;
                } else {
                    v56 = 2.5f;
                }
            } else {
                v56 = 1.0f;
                v55 = 2.0f;
            }
        } else {
            v57 = sub_141fe03a0(v24->f0x9c_32);
            v58 = sub_14054a180(v31, 1);
            if (v41 == 0 || (uint8_t)v57 != 0 || v50 > 0.97f) {
                return;
            }
            if ((uint8_t)(v24->f0xfa_8 - 7) < 2) {
                v53 = (uint128_t)as_u32(v28);
                v56 = 1.0f;
                v55 = 2.0f;
            } else {
                v59 = f32_fma((float)(int32_t)v58, 0.33333334f, -0.6666667f);
                v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
                v53 = (uint128_t)as_u32(v28);
                v56 = v60 + 1.0f;
                v55 = v60 + 5.0f;
            }
        }
        v61 = (as_f32((uint32_t)v53) - v56) / (v55 - v56);
        if (0.0f >= v61) {
            return;
        }
        v62 = f32_fma(v61, 2.2222223f, -1.2222223f);
        v63 = (uint32_t)v_fcmp_uge32x4(insert128(0x400e38e4, as_u32(v62), 0, 32), 0) & (uint32_t)v_fcmp_ole32x4(0x3f59999a, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62)), 0, 32));
        v64 = (*(uint8_t *)&local_e38[127] ^ 1) | (v40 >= 20.0f);
        v65 = (uint8_t)v63 & v64;
        v66 = v65;
        v67 = ((uint8_t)v9 & (v50 > 0.97f) & (v65 ^ 1)) != 0;
        if (v67) {
            v68 = 750.0f;
        } else {
            v68 = 1500.0f;
        }
        v69 = f32_min_x86(v61, 1.0f);
        if (__builtin_expect(!!(v67), 1)) {
            v70 = 550.0f;
        } else {
            v70 = 1000.0f;
        }
        v71 = f32_to_i32_trunc(f32_fma(v70, v69, v68));
        if (v64 == 1 && v61 >= 0.55f) {
            if ((v65 & 1) == 0) {
                v72 = 0;
            } else {
                v73 = *(uint64_u *)&g_146df5b88;
                v74 = v73 >> 32;
                v75 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + v74;
                *(uint64_u *)&g_146df5b88 = v75;
                v72 = 0.33f > (float)(int32_t)((uint32_t)v75 & 0x7fff) * 3.051851e-5f;
            }
            v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e38[128]));
            *(uint16_u *)&local_d68[1] = 256;
            *(uint8_t *)&local_d68[3] = 0;
            *(uint32_u *)&local_d68[4] = 0x3f800000;
            *(uint8_t *)local_d68 = v72;
            sub_14598b650(v76, ((struct s_14598b650_1 *)(local_d68)));
        }
        if (v71 < 1) {
            return;
        }
        v77 = v71;
    } else {
        v78 = (uint8_t)v10 | *(uint8_t *)&local_e38[127] | !(v28 > 0.005f);
        if (v78 != 0) {
            return;
        }
        v79 = ((uint64_t)(sub_144eb3640(v24->f0x9c_32)));
        if (v79 != 0) {
            if ((uint8_t)sub_141671ad0(((struct s_141671ad0_0 *)(v79 + 32)), v15) == 0) {
                return;
            }
        }
        v80 = (struct s_1408f21d0_44 *)sub_144fab120(v15->f0x9c_32);
        if (v80 == NULL) {
            v81 = 0;
        } else {
            v82 = *(uint32_u *)v80->f0x1a0_64;
            v83 = sub_14062de20(v82);
            if ((uint8_t)v83 != 0) {
                v81 = (v83 & 0xffffffffffffff00) | 1;
            } else {
                v81 = sub_14588a790(v82);
            }
        }
        v84 = (struct s_1408f21d0_45 *)v15->f0x20_64;
        if (v84 != NULL) {
            if (((uint8_t)v81 | ((int32_t)v84->f0x1c8_32 > 1)) == 0) {
                return;
            }
        }
        sub_14499b9f0(v24, v15);
        if (v32 != 0) {
            sub_145a40de0(((struct s_140acc9a0_0 *)(local_5a8)), local_bf8);
            v85 = *(float_u *)local_bf8 > 0.0f;
            v77 = 1250;
            goto L_b100;
        }
        v66 = 0;
        v77 = 1250;
    }
    sub_1458e26b0(*(uint32_u *)(*(uint64_u *)&local_e38[128] + 156), v31->f0x9c_32, 1);
    sub_145a40de0(((struct s_140acc9a0_0 *)(local_5a8)), local_bf8);
    v85 = *(float_u *)local_bf8 > 0.0f;
    if ((v66 & 1) != 0) {
        v86 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_e38[128]));
        v87 = v86->f0xfa_8;
        if ((uint8_t)((((uint64_t)v86 & 0xffffffffffffff00) | v87) - 7) > 1 || (!(v40 >= 15.0f) && v87 != 8)) {
            v88 = 3;
            v89 = 0x3e23d70a3df5c28f;
            v90 = 0.1f;
            goto L_b106;
        }
        v91 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)local_d68 = 0x3f800000bf800000;
        *(uint64_u *)&local_d68[8] = 0x3f8000003f800000;
        v92 = (uint64_t)(uint32_t)v91 * 0x5cdcfaa7 + (v91 >> 32);
        *(uint64_u *)&g_146df5b88 = v92;
        *(uint64_u *)&local_d68[24] = 0xffffffff00000000;
        *(uint8_t *)&local_d68[34] = 1;
        v93 = ((struct s_1402ee3f0_37 *)(*(ptr_u *)&local_e38[128]));
        *(uint8_t *)&local_d68[35] = ((uint32_t)v92 & 0x7fff) < 0x3fff;
        *(uint16_u *)&local_d68[32] = 1;
        *(uint64_u *)&local_d68[16] = 0x3e99999a3f800000;
        if ((uint8_t)sub_1459ac480(v93, ((struct s_1459ac480_1 *)(local_d68))) != 0) {
            return;
        }
        v88 = 3;
        v89 = 0x3e23d70a3df5c28f;
        v90 = 0.1f;
        goto L_b106;
    }
L_b100:
    if (*(uint8_t *)&local_e38[127] == 0) {
        if (v13 != 0) {
            v89 = 0x3e051eb83e428f5c;
            v88 = 3;
            v90 = 0.1f;
        } else {
            v89 = 0x3dcccccd3e800000;
            v88 = 3;
            v90 = 0.1f;
        }
    } else {
        v94 = *(uint64_u *)&g_146df5b88;
        v95 = (uint64_t)(uint32_t)v94 * 0x5cdcfaa7 + (v94 >> 32);
        v96 = (uint64_t)(uint32_t)v95 * 0x5cdcfaa7 + (v95 >> 32);
        *(uint64_u *)&g_146df5b88 = v96;
        v97 = f32_fma(v40, 0.05f, -0.5f);
        v77 = (uint32_t)f32_to_i64_trunc((float)(int32_t)((uint32_t)v96 & 0x7fff) * 0.03051851f) + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v97 < 0.0f), 0, 32), u128(0x44bb800044bb8000, 0x44bb800044bb8000), insert128(0x43fa0000, as_u32(f32_fma(f32_min_x86(1.0f, v97), 500.0f, 1500.0f)), 0, 32))));
        v88 = v85 ^ 1;
        v89 = 0x3dcccccd3e800000;
        v90 = f32_fma(f32_round_trunc((float)(int32_t)((uint32_t)v95 & 0x7fff) * 9.1552734e-5f), 0.3f, 0.5f);
    }
L_b106:
    v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)local_d68 = 10;
    *(uint32_u *)&local_d68[4] = v77;
    *(uint8_t *)&local_d68[8] = 3;
    v99 = v98->f0x20_64;
    for (;;) {
        if ((uint32_t)v99 == 0x1fffe) break;
        v100 = (uint64_t)(uint32_t)v99 << 2;
        v101 = (*(uint32_u *)(v98->f0x28_64 + v100) & 0x1ffff) | (v99 & 0xffffffff00000000);
        v102 = atomic_cas64((uint64_t)&v98->f0x20_64, v99, v101);
        v103 = v99 == v102;
        if (__builtin_expect(!!(v99 == v102), 0)) {
            v104 = atomic_add32((uint64_t)&v98->f0x10_32, 1);
            v105 = v98->f0x28_64 + v100;
            *(uint32_u *)v105 = *(uint32_u *)v105 | v98->f0x30_32;
            v106 = (void *)v98->f0x0_64;
            if (v106 == NULL) break;
            v107 = ((char *)(v106)) + v98->f0x8_32 * (uint32_t)v99;
            if (v98->f0x18_64 != 0) {
                sub_14004c030(v98, v107);
            }
            local_da8 = 0;
            local_db0 = 0;
            ((struct class_1466c2770 *)((struct class_1466c2770 *)v107))->ctor(((struct s_1419087c0_1 *)(local_d68)), v88, 0, 0, ((uint64_t)(&local_db0)), ((uint64_t)(&local_da8)), 1, 0x3e800000, 0x3dcccccd, 0, 4, 0x7f7fffff, 1, 0);
            local_da0 = (uint64_t)v107;
            sub_1453e5ef0(v107, a2);
            v108 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e38[128]));
            *(uint8_t *)(((char *)(v107)) + 666) = v85;
            *(uint64_u *)(((char *)(v107)) + 676) = v89;
            *(float_u *)(((char *)(v107)) + 684) = v90;
            sub_140379840(v108, &local_da0);
            return;
        }
        v99 = v103 ? v99 : v102;
    }
    __trap("bp");
}

void sub_1408f2e80(struct class_1466beff0 *a1, struct s_1408f2e80_1 *a2)
{
    struct s_1408f2e80_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1408f2e80_32 *)sub_144dc4490(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1574_32 = v1->f0x1574_32 + 1;
        v1->f0x1570_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x294_8 = a1->f0x294_8 | 8;
    a1->f0x252_8 = 0;
    sub_144ecf9b0(); return;
}

void sub_1408f2ed0(struct class_1466beff0 *a1, struct s_1408f2ed0_1 *a2)
{
    int32_t v1, v6, v13, v21;
    struct s_1408f2ed0_32 *v2;
    uint64_t v3, v8, v19, v20;
    void *v4;
    uint16_t v5;
    struct s_1408f2ed0_36 *v7;
    float v9, v15, v16;
    uint128_t v10, v11, v12, v17, v18;
    struct s_1408f2ed0_33 *v14;
    struct s_1408f2ed0_34 *v22;
    uint8_t v23;
    int8_t v24;
    struct s_1408f2ed0_35 *v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_1408f2ed0_32 *)sub_144fe39f0(v1);
    v3 = sub_144e24590(v1);
    v4 = (void *)sub_1408a3b20(((struct class_146628a10 *)(v2->f0x90_64)), 557);
    if (v4 != NULL) {
        v5 = a1->f0x294_16;
        if (__builtin_expect(!!(((uint8_t)v5 & 4) != 0), 0)) {
            v6 = a1->f0x284_32;
            v7 = (struct s_1408f2ed0_36 *)sub_144dd0bd0(v6);
            if (v7 == NULL) {
                a1->f0x284_32 = v6 | 0x1ffff;
                goto L_b27;
            }
            if ((uint8_t)sub_144fe3840(v7, 0) == 0) goto L_b27;
            VCALL(a2, 138)(a2, &local_88, 0);
            VCALL(v7, 138)(v7, &local_98, 1);
            v8 = sub_144e24670(a2->f0x9c_32);
            if (v8 != 0) {
                v9 = a1->f0x25c_f32;
                v10 = v_fsub32x4(local_88, local_98);
                if ((uint8_t)sub_1408f1100(a2) != 0) goto L_b27;
                v11 = v_fmul32x4(v10, v10);
                if (!(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) goto L_b27;
                if ((int8_t)a1->f0x294_8 <= -1) {
                    if ((uint8_t)sub_140072c40(((void *)(v8 + 4288)), 0.0f) == 0) goto L_b27;
                }
            }
            if (!((uint8_t)v3 != 0)) {
                v12 = 0x40000000;
            } else {
                v12 = 0x41200000;
            }
            sub_1453e5ef0(v4, v12);
            v13 = a2->f0x9c_32;
        } else {
            v14 = (struct s_1408f2ed0_33 *)sub_144dc4490(v1);
            if (v14 == NULL) {
                v13 = v1;
            } else {
                v15 = (float)(int32_t)v14->f0x1574_32 + a1->f0x25c_f32;
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v16 = v15 * v15;
                sub_144dc3790(&local_78, &local_68);
                v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), local_68);
                v18 = v_fmul32x4(v17, v17);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v16) goto L_b27;
                v19 = ((uint64_t)(sub_144eb3550(v1)));
                if (v19 != 0) {
                    v20 = sub_1408ece90(((void *)(v19 + 128)), 8);
                    v21 = a1->f0x258_32;
                    if (__builtin_expect(!!((uint32_t)v20 > v21), 0)) {
                        if (a1->f0xd4_f32 * 1000.0f > (float)(int64_t)(uint64_t)v21) goto L_b27;
                    }
                }
                v22 = (struct s_1408f2ed0_34 *)sub_144dd0bd0(a1->f0x280_32);
                if (v22 != NULL) {
                    v23 = v22->f0x30_8;
                    if (v23 != 2) {
                        if (v23 == 3) {
                            if (sub_144da6540(v22->f0x9c_32) != 0) {
                                v24 = v5;
                                v13 = v1;
                                goto L_b7;
                            }
                        }
                    } else if ((uint8_t)sub_144ec4150(v22->f0x9c_32) != 0) {
                        v24 = v5;
                        v13 = v1;
                        goto L_b7;
                    }
                    sub_144dc42f0(((char *)((void *)v14)) + 32, v22, 1, 5000, 1);
                    v24 = a1->f0x294_16;
                    v13 = a2->f0x9c_32;
                } else {
                    v24 = v5;
                    v13 = v1;
                }
            L_b7:
                if (v24 <= -1) {
                    v25 = (struct s_1408f2ed0_35 *)sub_144e24670(v13);
                    if (v25 != NULL) {
                        if ((uint8_t)sub_140072c40(((char *)((void *)v25)) + 4288, 0.0f) == 0 && (v25->f0x10_8 & 0x40) == 0) goto L_b27;
                    }
                }
            }
        }
        sub_14505a930(sub_144eb3550(v13), 6, 1);
        sub_144ecf9b0();
        return;
    }
L_b27:
    sub_1408f3200(a1, a2);
    sub_144ecf9b0();
    return;
}

void sub_1408f3200(struct class_1466beff0 *a1, struct s_1408f3200_1 *a2)
{
    struct s_1408f3200_32 *v1;
    uint128_t v2;
    uint64_t local_48;
    uint64_t local_38;

    v1 = (struct s_1408f3200_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (__builtin_expect(!!(sub_1408a3b20(((struct class_146628a10 *)(v1->f0x90_64)), 557) != 0), 0)) {
        sub_1403797b0(v1);
    }
    sub_144fe3470(&local_38, a2, 0);
    VCALL(a2, 142)(a2, &local_48, 0);
    v2 = v_fmul32x4((uint128_t)local_48, (uint128_t)local_38);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > -0.5f)) {
        if ((uint8_t)sub_1408f32b0(a2) != 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    return;
}

int32_t sub_1408f32b0(struct s_1408f32b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v7;
    struct s_1408f32b0_32 *v2;
    struct s_1408ed600_0 *v3;
    uint8_t v4, v6;
    uint128_t v8, v10;
    uint64_t v9;
    uint8_t local_68[21];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1408f32b0_32 *)sub_144e24670(v1);
    v3 = (struct s_1408ed600_0 *)sub_144ec2d10(v1);
    v4 = (v3 != NULL) & (v2 != NULL);
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        return v5;
    }
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint8_t *)&local_68[20] = 1;
    v6 = (uint8_t)sub_1408ed6f0(((struct s_1408ed6f0_0 *)(((char *)((void *)v2)) + 3272)));
    sub_1454155c0(a1, local_68, 0.0, 0.0, v6, 1, 1);
    v7 = *(uint32_u *)local_68;
    if ((int32_t)(v7 & 0x7fffffff) > 2139095039) {
        *(uint32_u *)local_68 = 0;
        v8 = 0;
    } else {
        v8 = v7;
    }
    v9 = sub_144e24590(a1->f0x9c_32);
    sub_145415720(v3, v8);
    sub_1408ed600(v3, 0.0f);
    sub_145415650(v3, 0.0f, 0);
    if ((uint8_t)v9 == 0) {
        v10 = v2->f0xcd0_32;
    } else {
        v10 = 0x3f800000;
    }
    sub_145299b70(v3, v10, 0);
    sub_1402edd00(v3, 0.0f);
    return v5;
}

void sub_1408f33e0(struct class_1466beff0 *a1, struct s_1408f33e0_1 *a2)
{
    uint32_t v1, v2, v11;
    struct s_1408f33e0_32 *v3;
    uint16_t v4;
    struct s_1408f33e0_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[305];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_168[64] = v1;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    v2 = a1->f0x1f4_32;
    *(uint32_u *)&local_168[244] = v2;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    *(uint128_t *)&local_168[288] = 0;
    *(uint32_u *)&local_168[240] = 0x1ffff;
    local_188 = 0;
    local_178 = v2;
    if ((uint8_t)sub_144fdb1a0(&local_178, &local_188) == 0) {
        *(uint32_u *)&local_168[244] = 0;
    }
    v3 = (struct s_1408f33e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x14_32 >> 26) & 0xffffffe0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466a92e0 *)((struct class_1466a92e0 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_168)), (uint16_t)((v1 >> 27) & 1 ? (uint32_t)((uint64_t)v4 + 192) : (uint32_t)v4));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            sub_144ecf9b0();
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
