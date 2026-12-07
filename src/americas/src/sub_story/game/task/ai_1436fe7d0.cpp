#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fe7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412086f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/system/system_14193a530.h"
#include "americas/src/sub_story/game/script/script_14196e450.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422db6c0.h"
#include "americas/src/sub_story/game/physics/physics_142db7610.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61510.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/peds/peds_1431e8710.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_1436fe6d0.h"
#include "americas/src/sub_story/game/task/ai_1436fe7c0.h"
#include "americas/src/sub_story/game/camera/camera_143839e80.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_1446fb1f0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/camera/camera_144990120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

int32_t class_1464d62b0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v12, v13, v21, v24, v31, v32, v40;
    struct s_1436fe7d0_34 *v2;
    struct s_1436fe7d0_35 *v3;
    struct s_1436fe7d0_36 *v4;
    struct s_1436fe7d0_37 *v5;
    struct s_1436fe7d0_38 *v6;
    bool v7;
    uint64_t v8, v11, v17, v18, v22, v36, v37;
    struct s_1436fe7d0_39 *v9;
    struct s_1436fe7d0_40 *v10;
    uint8_t v14, v23, v34;
    struct s_1436fe7d0_43 *v15;
    struct s_1436fe7d0_33 *v16, *v20;
    struct s_1436fe7d0_44 *v19;
    struct s_1436fe7d0_46 *v25;
    struct s_1436fe7d0_47 *v26;
    uint128_t v27, v28;
    float v29, v30;
    struct s_1436fe7d0_41 *v33;
    void *v35;
    struct s_1436fe7d0_48 *v38;
    struct s_1436fe7d0_49 *v39;
    uint128_t local_48;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436fe7d0_34 *)sub_1436fe7c0(v1);
    if (v2 == NULL) {
        return 33;
    }
    if ((uint8_t)sub_144f666d0(v2->f0x9c_32) == 0) {
        return 33;
    }
    if ((uint8_t)sub_14522d0a0(v1) != 0) {
        return 68;
    }
    v3 = (struct s_1436fe7d0_35 *)sub_144da6540(v1);
    if (v3 != NULL) {
        v4 = (struct s_1436fe7d0_36 *)v3->f0x10a0_64;
        if (v4 != NULL) {
            if ((uint32_t)sub_144dc06d0(v4->f0x3d70_32, *(uint32_u *)&g_14abbef40) < 750) {
                return 214;
            }
        }
    }
    v5 = (struct s_1436fe7d0_37 *)sub_144da10f0(v1);
    v6 = (struct s_1436fe7d0_38 *)sub_144dd7540(v1);
    v7 = v6 == NULL;
    if (__builtin_expect(!!(!v7), 1)) {
        v8 = sub_144e2e850(v6->f0x4e4_32);
        if (v5 != NULL && (uint8_t)v8 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v5)) + 848)), 157) == -1) {
                return 68;
            }
        }
        v9 = (struct s_1436fe7d0_39 *)sub_144da6540(v1);
        if (v9 != NULL) {
            v10 = (struct s_1436fe7d0_40 *)v9->f0x10a8_64;
            if (v10 != NULL && (int8_t)v10->f0xcb2_8 < 0) {
                v11 = *(uint64_t __seg_gs *)0x58;
                if (__builtin_expect(!!(*(int32_u *)&g_148efe948 > *(int32_u *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_148efe948);
                    if (*(uint32_u *)&g_148efe948 != -1) {
                        v11 = __clobbered_rdx;
                    } else {
                        ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148efe910))->ctor(0xfa36ea49);
                        *(ptr_u *)&g_148efe910 = (void *)&g_146719cd0;
                        *(uint16_u *)&g_148efe940 = 1;
                        v12 = *(uint32_u *)&g_148efe91c;
                        if ((*(uint64_u *)&g_148efe930 | *(uint64_u *)&g_148efe920) == 0) {
                            v13 = *(uint32_u *)&g_148efe918;
                        } else {
                            v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148efe938))(&g_148efe920);
                        }
                        *(uint8_t *)&g_148efe940 = (uint8_t)sub_1409d3e70(v13 + v12, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        atexit(sub_1436ffcd0);
                        sub_1455db934(&g_148efe948);
                        v11 = __clobbered_rdx;
                    }
                }
                if (__builtin_expect(!!((v6->f0x15_8 & 4) != 0), 0)) {
                    return 649;
                }
                if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), (v11 & 0xffffffffffffff00) | 1, 1) != 0) {
                    return 56;
                }
                if (*(uint8_t *)&g_148efe940 == 1) {
                    if ((uint8_t)sub_144f3a020(*(uint32_u *)(*(uint64_u *)a2 + 156), 1) != 0) {
                        return 56;
                    }
                }
            }
        }
        if (__builtin_expect(!!((v6->f0x13_8 & 0x40) != 0), 0)) {
            return 901;
        }
    }
    v14 = v2->f0x30_8;
    if (v14 == 2) {
        v15 = (struct s_1436fe7d0_43 *)sub_144eb3780(v2->f0x9c_32);
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        if (__builtin_expect(!!((uint8_t)sub_140b2f3d0(v16->f0x9c_32) != 0), 1)) {
            v17 = sub_1450e1d70(v15, v16);
            if ((uint8_t)sub_140225900(v2, (uint32_t)v17) == 0) {
                v18 = sub_141401180(v16, 0.05f);
            } else {
                v19 = (struct s_1436fe7d0_44 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 162);
                if (v19 == NULL) goto L_b38;
                v18 = sub_144990140(((struct class_14633aab0 *)(v19->f0x280_64)));
            }
            if ((uint8_t)v18 == 0) {
                return 68;
            }
        }
    L_b38:
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v21 = v20->f0x9c_32;
        if ((uint8_t)sub_143839e80(v21) == 0) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 190) == 0) {
                return 68;
            }
        }
        if ((uint8_t)sub_144f68b50(v21) != 0) {
            return 63;
        }
        if (v15->f0xf4c_32 == 4) {
            return 233;
        }
        v22 = sub_14158a7d0(v20, v2->f0x9c_32, 1);
        if ((uint8_t)v22 != 0) {
            return 220;
        }
        v23 = v2->f0xfa_8;
        if (((v23 == 13) | ((uint8_t)(((v22 & 0xffffffffffffff00) | v23) - 15) < 253)) == 0) {
            v24 = v2->f0x9c_32;
            v25 = (struct s_1436fe7d0_46 *)sub_140830a60(v24);
            if (v25 == NULL || (v25->f0x10_8 & 0x10) == 0) {
                v26 = (struct s_1436fe7d0_47 *)v2->f0x20_64;
                if (v26 == NULL || (v26->f0x40e_8 & 0x40) == 0) {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v24))), &local_48);
                    v27 = local_48;
                    v28 = v_fmul32x4(v27, v27);
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))) > 0.1f) {
                        return 221;
                    }
                }
            }
        }
    } else if (v14 == 3) {
        v31 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        if (__builtin_expect(!!((uint8_t)sub_143839e80(v31) != 0), 0)) {
            v32 = v31;
        } else {
            v33 = (struct s_1436fe7d0_41 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 162);
            if (v33 == NULL) {
                v32 = v31;
            } else {
                if ((uint8_t)sub_144990140(((struct class_14633aab0 *)(v33->f0x280_64))) == 0) {
                    return 68;
                }
                v32 = *(uint32_u *)(*(uint64_u *)a2 + 156);
            }
        }
        if ((*(uint8_t *)(sub_144fa1860(v32) + 3656) & 1) != 0) {
            if ((uint8_t)sub_1451540e0(v32, 1) != 0) {
                return 63;
            }
        }
        if (v7) {
            v34 = 1;
        } else {
            v34 = v6->f0x518_32 != 1;
        }
        v35 = (void *)sub_144e76200();
        v36 = VCALL(v35, 16)(v35, 1, 0);
        if (v34 == 0) {
            if ((uint8_t)v36 != 0) {
                return 215;
            }
        }
        v37 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v37 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v37))))), 0x53d6e1fc) != 0) {
                return 218;
            }
        }
        v38 = (struct s_1436fe7d0_48 *)sub_144db7b80(v2->f0x9c_32);
        if (v38 != NULL) {
            if ((v38->f0x14_8 & 0x20) != 0) {
                return 219;
            }
        }
    }
    v39 = (struct s_1436fe7d0_49 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0xffffffff);
    if (v39 != NULL) {
        if ((uint8_t)sub_1452fec40(v39->f0xd0_32, ((struct class_146628a10 *)(v39->f0x1e0_64)), 0) != 0) {
            if ((uint8_t)sub_1409cc8b0(v39, 0, 0, 0) != 0) {
                return 565;
            }
        }
    }
    v40 = (uint8_t)sub_1403d2590() != 0 ? (uint32_t)565 : 1;
    return v40;
}

int32_t class_1464d62b0::vf55(void *a2)
{
    struct s_1436fed50_32 *v1;
    struct s_1436fed50_33 *v2;
    struct s_144db8640_0 *v3, *v5;
    uint64_t v4, v10, v11, v12;
    uint8_t v6, v8;
    struct s_1436fed50_34 *v7;
    uint32_t v9;
    uint64_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_1436fed50_33 *)sub_1436fe7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (struct s_144db8640_0 *)__clobbered_rcx;
        return ((uint64_t)v3 & 0xffffffffffffff00) | this->f0x980_8;
    }
    if (v2->f0x30_8 == 2) {
        if (this->f0x981_8 == 1) {
            if (this->f0x982_8 == 0 && this->f0x70_32 == 7) {
                if ((uint8_t)sub_1408f0f80(v2, 0) != 0) {
                    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            }
        }
        if (this->f0x28_32 == 3) {
            v4 = sub_1436ff7f0(v1, v2);
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            if ((uint8_t)v4 != 0) {
                v5 = (struct s_144db8640_0 *)this->f0x1f0_64;
                v6 = 1;
                v7 = (struct s_1436fed50_34 *)sub_1450718b0(v1, 1);
                if (v7 == NULL) {
                    v8 = 1;
                    v3 = (struct s_144db8640_0 *)__clobbered_rcx;
                } else {
                    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_38, v7->f0x2cf4_16, v7->f0x2cf6_8);
                    v9 = *(uint32_u *)&g_14a9b3f50;
                    v3 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_38)));
                    v10 = sub_1452d2970(v3, 0, 0.5f, v9);
                    v8 = (uint8_t)v10 ^ 1;
                }
                if (v5 != NULL) {
                    v6 = !(0.0f >= *(float_u *)(((char *)(sub_144fbd2b0(((struct s_1401afbd0_36 *)(v5))))) + 20));
                    v3 = v5;
                }
                if (this->f0x70_32 == 7 || (v8 | v6) == 0) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | this->f0x980_8;
                }
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            }
        }
    }
    v11 = sub_1404c2d80(v1->f0x9c_32, 40);
    v12 = sub_144dc06c0((uint32_t)v11);
    v3 = (struct s_144db8640_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
    if (2.5f > (float)(int64_t)(uint64_t)(uint32_t)v12 * 0.001f) {
        return (uint64_t)v3;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | this->f0x980_8;
}

int32_t class_1464d62b0::vf56(void *a2)
{
    float v1;
    struct s_1436feec0_32 *v2;
    int32_t v3;
    struct s_1436feec0_33 *v4;
    struct s_1436feec0_34 *v5;
    uint8_t v6;
    uint64_t local_60;
    uint8_t local_58[32];

    if (this->f0x980_8 != 1) {
        v1 = 0.0f;
    } else {
        v1 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(this->f0x988_32) * 0.001f;
        if (v1 > 10.0f) {
            return 1;
        }
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v3 = v2->f0x9c_32;
    v4 = (struct s_1436feec0_33 *)sub_144dd7540(v3);
    if ((uint8_t)sub_1451540e0(v3, 1) == 0) {
        if ((uint8_t)sub_145269790(v3) != 0) {
            *(ptr_u *)local_58 = &local_60;
            local_60 = (uint64_t)v2;
            *(ptr_u *)&local_58[8] = (void *)sub_1436ffcc0;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    } else {
        if (v4 != NULL && ((v4->f0x14_8 & 1) != 0 || (int32_t)v4->f0x10_32 < 0)) {
            sub_1436ffca0(this);
            return 222;
        }
        *(ptr_u *)local_58 = &local_60;
        local_60 = (uint64_t)v2;
        *(ptr_u *)&local_58[8] = (void *)sub_1436ffcc0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        if (1.0f > v1) {
            sub_1436ffca0(this);
            return 222;
        }
    }
    v5 = (struct s_1436feec0_34 *)sub_1436fe7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v5 == NULL) {
        return 1;
    }
    v6 = v5->f0x30_8;
    if (v6 == 3) {
        if ((uint8_t)sub_14385bc40(v5->f0x9c_32) != 0) {
            sub_1436ffca0(this);
            return 222;
        }
        return 1;
    }
    if (v4 == NULL || v6 != 2 || (v4->f0x54e_8 & 0x20) == 0) {
        return 1;
    }
    sub_1436ffca0(this);
    return 222;
}

void class_1464d62b0::vf63(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    v1 = sub_140a33620(a2, 1);
    if (v1 == 0) {
        return;
    }
    sub_141b7eaf0(((struct class_1465b4a10 *)(v1 + 704)), this->f0x2e8_16, this->f0x2ea_8, 1); return;
}

uint64_t class_1464d62b0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436ff0a0_32 *v1;
    struct s_1436ff0a0_33 *v2;
    struct s_1436ff0a0_34 *v3;
    uint64_t v4, v6, v7, v8, v9, v10;
    uint8_t v5, v11, v12;
    uint32_t v13, v14, v16;
    struct s_1436ff0a0_36 *v15;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v2 = (struct s_1436ff0a0_33 *)sub_1436fe7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1436ff0a0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_1450e1d70(v3, v1);
    this->f0x981_8 = 0;
    this->f0x8a_8 = this->f0x8a_8 & 0x7f;
    this->f0x28_32 = 1;
    if (v2->f0x30_8 != 2) {
        v5 = 0;
    } else {
        v6 = sub_144ef6280(v1->f0x9c_32);
        if ((*(uint8_t *)(v6 + 24) & 1) != 0) {
            v5 = 0;
        } else if ((*(uint8_t *)(v6 + 164) & 1) != 0) {
            v5 = 0;
        } else if ((uint8_t)sub_1412086f0(((struct s_14056fec0_72 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_146488ca0 *)(this)), 3, 0) != 0) {
            v5 = 0;
        } else {
            v7 = sub_14196e450(v2, (uint32_t)v4);
            v8 = sub_140566f90((uint32_t)v4, v2, 0, 0, 0);
            v9 = sub_14147a270(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v2, (uint32_t)v8, 0);
            v5 = v9;
            if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
                v10 = *(uint64_u *)a3;
                if (v10 != 0) {
                    if (((uint64_t)(sub_144eb37f0(((char *)((void *)v3)) + 64))) == v10) {
                        v11 = v2->f0xfa_8;
                        if (v11 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v11 & 0x1f)) & 1)) goto L_b14;
                        this->f0x28_32 = 3;
                        this->f0x8a_8 = this->f0x8a_8 | 0x80;
                        this->f0x981_8 = 1;
                        goto L_b14;
                    }
                }
                if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
                    v5 = 0;
                } else {
                    this->f0x28_32 = 3;
                    this->f0x8a_8 = this->f0x8a_8 | 0x80;
                    v5 = 1;
                }
            } else if (this->f0x982_8 == 0) {
                this->f0x28_32 = 3;
                this->f0x8a_8 = this->f0x8a_8 | 0x80;
            }
        }
    }
L_b14:
    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0xaf_8 = 0;
    v12 = v2->f0x30_8;
    if (v12 == 2) {
        v13 = (uint8_t)sub_1409713a0(v2, (uint32_t)v4) != 0 ? (uint32_t)0x724db8d5 : 0x74432d3b;
        if (v2->f0xfa_8 != 4) {
            v14 = v13;
        } else {
            v15 = (struct s_1436ff0a0_36 *)sub_140974810(v3->f0x8_64, v3->f0x40_8, (uint32_t)v4);
            if (v15 == NULL) {
                v14 = v13;
            } else {
                v16 = v15->f0x34_32;
                this->f0x984_32 = v15->f0x40_32;
                v14 = v16 != 0 ? v16 : v13;
            }
        }
        v2 = (struct s_1436ff0a0_33 *)sub_1436ff6d0(this->f0x28_32, ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v2);
        if (!((uint8_t)(uint64_t)v2 == 0)) {
            a2->f0xaf_8 = 1;
            v14 = 0x78f3cff1;
        } else {
            if (v5 != 0) {
                a2->f0xaf_8 = 1;
                a2->f0x171_8 = 0;
                v14 = 0xd201be5b;
            }
        }
        a2->f0x78_32 = v14;
    } else if (v12 != 3) {
        v2 = (struct s_1436ff0a0_33 *)(uint64_t)v12;
    } else {
        a2->f0x78_32 = 0xb62f5c94;
        a2->f0x16c_8 = 1;
        a2->f0x170_8 = 1;
        a2->f0x1b2_8 = a2->f0x1b2_8 | 2;
        if ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(*(uint64_u *)a3 + 156)) + 3684) & 0x40) != 0) {
            v2 = (struct s_1436ff0a0_33 *)sub_1446fb1f0();
        } else {
            v2 = NULL;
        }
        this->f0x982_8 = this->f0x982_8 | (uint8_t)(uint64_t)v2;
    }
    if (this->f0x982_8 == 1) {
        a2->f0x16f_8 = 1;
        a2->f0x1b5_8 = a2->f0x1b5_8 | 1;
    }
    if (this->f0x981_8 != 1) {
        if (this->f0x28_32 == 3) {
            a2->f0x1c0_64 = 0xcf1e51de00000001;
            v2 = (struct s_1436ff0a0_33 *)0xcf1e51de00000001;
        }
    } else {
        a2->f0x1c0_32 = 4;
        a2->f0x1b6_8 = a2->f0x1b6_8 | 2;
    }
    return (uint64_t)v2;
}

uint64_t class_1464d62b0::vf76(void *a2)
{
    struct s_1436ff380_34 *v1;
    uint64_t v2, v3, v10;
    struct s_1436ff380_35 *v4;
    void *v5;
    uint32_t v6, v8, v15, v18;
    struct s_1436ff380_36 *v7;
    uint8_t v9, v12;
    struct s_1436ff380_42 *v11;
    struct s_1450cb0e0_0 *v13;
    struct s_1436ff380_40 *v14;
    struct s_1450cb0e0_0 *v16;
    struct s_1436ff380_41 *v17;
    struct s_1422d60e0_0 *v19;
    uint8_t local_250[20];
    uint8_t local_238[12];
    uint8_t local_228[64];
    uint8_t local_1e8[100];
    uint8_t local_178[64];
    uint8_t local_138[40];
    uint64_t local_c8;
    uint8_t local_50[40];

    v1 = (struct s_1436ff380_34 *)sub_1436fe7c0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return (uint64_t)v1;
    }
    v2 = this->vt->vf43(this);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    if (this->f0x984_32 == 0) {
        return v2;
    }
    v3 = sub_1406af070(v1->f0x9c_32, 0);
    v4 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v5 = ((char *)((void *)v4)) + 480;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v5, 0);
    v6 = v4->f0xf70_32;
    if (v6 != 0) {
        v7 = ((struct s_1436ff380_36 *)(*(ptr_u *)(v4->f0xf68_64 + ((uint64_t)((uint32_t)v3 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_1436ff380_36 *)(v7->f0x120_64))) {
            if (v7->f0x0_32 == (uint32_t)v3) {
                v1 = (struct s_1436ff380_34 *)sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                goto L_b28;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    v8 = this->f0x984_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_250)), 0, 0);
    *(uint32_u *)&local_250[16] = 0;
    sub_1422db6c0(((struct s_1422db6c0_0 *)(local_250)), v8);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_178)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v9 = 0;
    } else {
        sub_1455db994();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        } else {
            v9 = 0;
        }
    }
    *(uint64_u *)local_238 = 0;
    *(uint32_u *)&local_238[8] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_228)), ((struct s_1404e9720_34 *)(local_178)));
    *(uint64_u *)local_1e8 = 0;
    *(uint64_u *)&local_1e8[8] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[16] = 0x3f8000003f800000;
    *(uint32_u *)&local_1e8[24] = 1000;
    if (v9 != 0) {
        sub_1455db994();
        v10 = *(uint32_u *)&g_146e08b2c;
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + (v10 << 3))));
        *(uint64_u *)&local_1e8[32] = 0;
        if (v11->f0x8_8 != 0) {
            v12 = 1;
        } else {
            sub_1455db994();
            v12 = *(uint64_u *)&local_1e8[32] == 0;
        }
    } else {
        *(uint64_u *)&local_1e8[32] = 0;
        v12 = 1;
    }
    *(uint64_u *)&local_1e8[40] = 0;
    *(uint64_u *)&local_1e8[48] = 0xffffffff00000000;
    *(uint32_u *)&local_1e8[56] = 0x10000;
    *(uint64_u *)&local_1e8[64] = 0;
    *(uint128_t *)&local_1e8[80] = 0;
    *(uint32_u *)&local_1e8[96] = 0xbf800000;
    if (v12 != 0) {
        *(uint64_u *)&local_1e8[32] = 1;
    }
    sub_1436e07d0(((struct s_1436e07d0_0 *)(local_138)), ((struct s_14223c1b0_1 *)(local_250)), ((struct s_1436e07d0_2 *)(local_238)), (uint32_t)v3);
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_138)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    v13 = (struct s_1450cb0e0_0 *)local_c8;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_c8);
    }
    local_c8 = 0;
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_138[32]));
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 3)(v14, 1);
        }
    }
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1e8));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, local_1e8);
    }
    *(uint64_u *)local_1e8 = 0;
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_238));
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 3)(v17, 1);
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_250,   &v1);
L_b28:
    v19 = (struct s_1422d60e0_0 *)this->f0x1f0_64;
    if (v19 != NULL) {
        sub_1422d60e0(v19, (uint32_t)v3);
    }
    return (uint64_t)v1;
}

uint64_t sub_1436ff6d0(uint32_t a1, struct s_1436ff6d0_1 *a2, struct s_1436ff6d0_2 *a3)
{
    struct s_140603290_0 *v1;
    struct s_1436ff6d0_32 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5, v8;
    struct s_1436ff6d0_33 *v7;
    uint128_t local_38;

    if (a1 != 3 || (uint8_t)(a3->f0xfa_8 - 9) > 2) {
        return 0;
    }
    v1 = (struct s_140603290_0 *)sub_1450572a0(a3->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140603290(v1, a2) != 0) {
            return 0;
        }
    }
    v2 = (struct s_1436ff6d0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if ((v3 >> 16) & 1 || !((v3 >> 13) & 1) || (v2->f0x10_32 & 0x800000) != 0) {
        return 0;
    }
    v4 = ((char *)((void *)v2)) + 1232;
    v5 = sub_14498f140(((struct s_14000bb80_33 *)(v2->f0x810_64)));
    v6 = (void *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v4)));
    if (__builtin_expect(!!(((v6 == NULL) | (v5 == 0)) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14147a440(a3, a2, 0, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1436ff7f0(a2, a3) != 0) {
        v7 = (struct s_1436ff6d0_33 *)sub_144f80af0(a3->f0x9c_32);
        if (v7 != NULL && (int8_t)v7->f0x7e8_8 < 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            v8 = sub_14193a530(&local_38, v6);
            return v8;
        }
    }
    return 0;
}

int32_t sub_1436ff7f0(struct s_1436ff7f0_0 *a1, struct s_1436ff7f0_1 *a2)
{
    struct s_1436ff7f0_32 *r13;
    uint64_t rdi;
    uint32_t v1, v4, v6, v8, v9, v12, v25;
    uint64_t v2, v3, v29, v30;
    struct s_1436ff7f0_33 *v5;
    v256_t v7;
    void *v10, *v13, *v28;
    struct s_1436ff7f0_32 *v11;
    uint128_t v14, v15, v16, v17, v19, v20, v21, v22, v23, v24;
    struct s_1436ff7f0_34 *v18;
    struct s_1436ff7f0_35 *v26;
    uint16_t v27;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14158e020(v1, a2) != 0), 0)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14510e7b0(a2->f0x9c_32) == 0) {
        return sub_14385a720(a2, 10);
    }
    v2 = sub_144dd7540(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v2 + 1232)))));
    local_108 = v3;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1436ff7f0_33 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = (int8_t)v5->f0x40_8;
    }
    if (sub_140565290(v4, v6) != (uint64_t)a1) {
        return 0;
    }
    v7 = *(v256_u *)&g_1464d67d0;
    *(ptr_u *)local_100 = &local_108;
    *(ptr_u *)&local_100[8] = a2;
    *(ptr_u *)&local_100[16] = local_c8;
    *(v256_u *)local_c8 = v7;
    v8 = 0;
    for (;;) {
        v9 = (uint32_t)sub_1450e1770(a2);
        r13 = (struct s_1436ff7f0_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | (uint8_t)(v8 < v9));
        if (v8 >= v9) {
            return (uint64_t)r13;
        }
        v10 = (void *)sub_1450e1790(a2, v8);
        if (v10 == NULL) goto continue_b25;
        if ((uint32_t)sub_1450e1760(v10, 0, v6) != v6) goto continue_b25;
        v11 = (struct s_1436ff7f0_32 *)sub_144ed5b60(v5->f0x8_64, v5->f0xf40_32, v8);
        if (v11 == NULL) goto continue_b25;
        v12 = *(uint32_u *)(v11->f0x10_64 + 52);
        if (v12 == 12) {
            v13 = *(ptr_u *)*(uint64_u *)local_100;
            v14 = VCALL(v13, 3)(v13);
            v15 = cosf(v14);
            v16 = sinf(v14);
            v17 = *(uint128_t *)(*(uint64_u *)&local_100[8] + 80);
            v18 = (struct s_1436ff7f0_34 *)v11->f0x10_64;
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 4, -1, -1), v17), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = *(uint32_u *)(((uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 0.0f) << 4) + *(uint64_u *)&local_100[16] + ((int64_t)(int32_t)v18->f0x24_32 << 2));
            if (!((*(uint32_u *)(*(uint64_u *)*(uint64_u *)local_100 + ((uint64_t)(v25 >> 5) << 2) + 36) >> (v25 & 0x1f)) & 1)) {
                r13 = v11;
                goto continue_b25;
            }
            v26 = (struct s_1436ff7f0_35 *)sub_141ca7960(v18->f0x2c_32);
            if (v26 == NULL) {
                r13 = v11;
                goto continue_b25;
            }
            v27 = v26->f0x20_16;
            if (v27 == 0) {
                r13 = v11;
                goto continue_b25;
            }
            v28 = (void *)v26->f0x18_64;
            v29 = (uint64_t)((uint32_t)v27 << 4) * 5;
            v30 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v28)) + v30 + 4) == 10) {
                    r13 = (struct s_1436ff7f0_32 *)(((uint64_t)v11 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r13;
                }
                v30 = v30 + 80;
                if (v29 == v30) {
                    r13 = v11;
                    goto continue_b25;
                }
            }
        }
        if (v12 != 4) goto continue_b25;
        *(ptr_u *)local_e8 = local_100;
        *(ptr_u *)&local_e8[8] = (void *)sub_1436ffb60;
        *(ptr_u *)&local_e8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        if ((uint8_t)sub_142e61510(v11->f0x3c_32, ((void *)(v11->f0x40_64)), ((struct s_140007b80_0 *)(local_e8))) == 0) goto continue_b25;
        return (uint64_t)r13;
    continue_b25:
        v8 = v8 + 1;
    }
}

int8_t sub_1436ffb60(struct s_1436ffb60_0 *a1, struct s_1436ffb60_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    struct s_1436ffb60_32 *v6;
    uint32_t v13;
    struct s_1436ffb60_33 *v14;
    uint16_t v15;
    uint64_t v16, v17;

    if (__builtin_expect(!!(*(uint32_u *)(a2->f0x10_64 + 52) != 12), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = VCALL(v1, 3)(v1);
    v3 = cosf(v2);
    v4 = sinf(v2);
    v5 = *(uint128_t *)(a1->f0x8_64 + 80);
    v6 = (struct s_1436ffb60_32 *)a2->f0x10_64;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 4, -1, -1), v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = *(uint32_u *)(((uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.0f) << 4) + a1->f0x10_64 + ((int64_t)(int32_t)v6->f0x24_32 << 2));
    if (!((*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)(v13 >> 5) << 2) + 36) >> (v13 & 0x1f)) & 1)) {
        return 0;
    }
    v14 = (struct s_1436ffb60_33 *)sub_141ca7960(v6->f0x2c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x20_16;
    if (v15 == 0) {
        return 0;
    }
    v16 = v14->f0x18_64;
    v17 = v15;
    while (*(uint32_u *)(v16 + 4) != 10) {
        if (__builtin_expect(!!(v17 == 1), 0)) {
            v16 = 0;
            break;
        }
        v16 = v16 + 80;
        v17 = v17 - 1;
    }
    return v16 != 0;
}

void sub_1436ffca0(struct class_1464d62b0 *a1)
{
    if (__builtin_expect(!!(a1->f0x980_8 == 0), 1)) {
        a1->f0x988_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x980_8 = 1;
    }
    return;
}

uint64_t sub_1436ffcc0(void *a1)
{
    return sub_14176a4d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
}

uint64_t sub_1436ffcd0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148efe910))->dtor();
}
