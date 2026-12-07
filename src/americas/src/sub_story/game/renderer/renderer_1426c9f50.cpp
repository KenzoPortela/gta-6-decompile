#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426c9f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/network/network_140dc7410.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/animation/animation_141365230.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/network/network_142559d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ca7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca820.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca850.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca910.h"
#include "americas/src/sub_story/game/peds/peds_142d52470.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_146262dd0::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t rbp;
    struct s_1426c9f50_32 *v1;
    uint64_t v2, v13, v27, v31, v36, v42, v46, v47, v52, v53, v54, v55, v57;
    struct s_1452b35c0_0 *v3;
    struct s_1426c9f50_33 *v4;
    uint128_t v5, v21, v22, v23, v24, v28, v41, v43, v44, v45, v49, v58;
    float v6, v7, v25, v29, v48, v56;
    uint32_t v8, v16, v17, v18, v38, v51, v60;
    struct s_1426c9f50_34 *v9;
    struct s_1426c9f50_35 *v10;
    struct s_1426c9f50_36 *v11;
    struct s_1439a4d80_2 *v12;
    struct s_1426c9f50_37 *v14;
    uint8_t v15, v20, v35;
    void *v19;
    struct s_144edb730_0 *v26;
    struct s_1426c9f50_38 *v30;
    struct s_1426c9f50_40 *v32;
    struct s_1419fbcb0_0 *v33;
    struct s_1426c9f50_41 *v34;
    struct s_1426c9f50_42 *v37;
    struct s_1426c9f50_43 *v39;
    struct s_1426c9f50_44 *v40;
    struct s_1426c9f50_46 *v50;
    struct s_1426c9f50_45 *v59;
    uint128_t local_118;
    uint8_t local_108[33];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_1426c9f50_32 *)this->vf58();
    if (v1 == NULL) {
        if (a2 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    } else {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            sub_142d52470(v1, a2);
        }
        if (a2 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v2 = sub_144ef6160(a2);
        rbp = (uint32_t)v2;
        v3 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1426c9f50_33 *)sub_1452b35c0(v3, v1);
            if (v4 != NULL) {
                if ((uint8_t)v2 != 0) {
                    v5 = this->vf75(v1, 0, 0, 0, 0);
                    v6 = this->f0x150_f32;
                    v7 = v6 + v6;
                    if (v7 * v7 > as_f32((uint32_t)v5)) {
                        v4->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
                if ((uint8_t)sub_144fd5390(v4->f0x50_32) == 0) {
                    sub_14068a740(this, local_68);
                    VCALL(v4, 4)(v4, local_68);
                }
            }
        }
        v8 = a2->f0x9c_32;
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_140a395a0(v8) == 0) goto L_b29;
        } else {
            v9 = (struct s_1426c9f50_34 *)sub_141460980(v8);
            if (v9 != NULL) {
                v10 = (struct s_1426c9f50_35 *)sub_144fce000(v9->f0x14_32);
                if (v10 != NULL) {
                    v11 = (struct s_1426c9f50_36 *)sub_140f371e0(v10->f0x88_32);
                    if (v11 != NULL && v11->f0x2b58_32 == 1) {
                        v12 = (struct s_1439a4d80_2 *)sub_1451ad2b0(v11->f0x2a78_32);
                        v13 = sub_1452e3590(((struct s_1400016d0_33 *)(v1)), v12);
                        if ((void *)v12 == v1 || (uint8_t)v13 != 0) {
                            ((void * (*)(FD_ANYARGS))sub_14068a740)(this, &local_118,   &v14);
                            if (this->f0x158_32 != 38) {
                                v15 = 0;
                            } else {
                                if (this->f0x156_8 != 1) {
                                    rbp = 0;
                                } else {
                                    v16 = this->f0x134_32;
                                    if (v16 == 0x1ffff) {
                                        rbp = 0;
                                    } else {
                                        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                        v17 = v16 & 0x1ffff;
                                        v18 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v17 << 2));
                                        if ((~v18 & v14->f0x30_32) != 0) {
                                            rbp = 0;
                                        } else if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                                            rbp = 0;
                                        } else {
                                            v19 = (void *)v14->f0x0_64;
                                            if (v19 == NULL) {
                                                rbp = 0;
                                            } else {
                                                v20 = *(uint8_t *)(((char *)(v19)) + v17 * v14->f0x8_32 + 250);
                                                v14 = (struct s_1426c9f50_37 *)(((uint64_t)v14 & 0xffffffffffffff00) | v20);
                                                rbp = (rbp & 0xffffffffffffff00) | ((v20 == 1) | ((uint8_t)((uint64_t)v14 - 5) < 2));
                                            }
                                        }
                                    }
                                }
                                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_98, local_108);
                                v15 = 1;
                                if ((uint8_t)rbp == 0) {
                                    v21 = v_fsub32x4(*(uint128_t *)local_108, local_118);
                                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                    if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) goto L_b28;
                                }
                            }
                            v24 = local_118;
                            *(ptr_u *)local_108 = v11;
                            *(ptr_u *)local_c8 = local_108;
                            *(ptr_u *)&local_c8[8] = (void *)sub_1426ca7f0;
                            *(ptr_u *)&local_c8[16] = (void *)sub_1405591b0;
                            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                            *(uint128_t *)&local_108[16] = v24;
                            *(uint8_t *)&local_108[32] = v15;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
                        }
                    }
                }
            }
        }
    L_b28:
        sub_14156dcf0(v1, 3, 0, a2, 0);
        *(ptr_u *)local_108 = local_c8;
        *(ptr_u *)&local_108[8] = (void *)sub_1426ca820;
        *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_c8 = v1;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_108)));
    L_b29:
        if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v1)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            v25 = *(float_u *)&g_149250100;
            if (v25 * v25 > as_f32((uint32_t)this->vf75(a2, 0, 0, 0, 0))) {
                v26 = (struct s_144edb730_0 *)sub_144fa1860(v1->f0x9c_32);
                if (v26 != NULL) {
                    if ((uint8_t)sub_1413e7ec0(v26) == 0) goto L_b35;
                }
                v27 = sub_144fa1860(a2->f0x9c_32);
                if (v27 != 0) {
                    v28 = sub_142559d80(((struct s_142559d80_0 *)(sub_1452f7180(this->f0x13c_32))));
                    v29 = as_f32((uint32_t)v28) * *(float_u *)&g_1492500fc;
                    sub_1413e7f40(((struct s_140baa2c0_0 *)(v27 + 5912)), v29, 0xdd91088f);
                }
            }
        L_b35:
            v30 = (struct s_1426c9f50_38 *)sub_1452f7180(this->f0x13c_32);
            if (v30 != NULL) {
                if (*(int8_t *)(v30->f0x10_64 + 842) <= -1) {
                    v31 = sub_144f3aef0(a2->f0x9c_32);
                    if (v31 != 0) {
                        sub_145478af0(((void *)(v31 + 16)), 291, *(uint32_u *)&g_14abbef40);
                    }
                }
            }
        }
    }
    v32 = (struct s_1426c9f50_40 *)sub_140d12720(a2->f0x9c_32);
    if (v32 != NULL) {
        v33 = (struct s_1419fbcb0_0 *)sub_14154dce0(v32->f0x128_32);
        if (v33 != NULL) {
            local_78 = *(uint128_t *)(((char *)((void *)this)) + 192);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_108)), &local_78);
            sub_1419fbab0(v33, ((struct s_1401013c0_1 *)(local_108)), 0, 0, 0);
            sub_1418ff2b0(v33, ((struct s_1401013c0_1 *)(local_108)), 0, 0);
        }
    }
    v34 = (struct s_1426c9f50_41 *)sub_144dd7540(a2->f0x9c_32);
    v35 = 1;
    if (v34 == NULL) {
        v36 = 0;
        v37 = NULL;
    } else {
        v37 = (struct s_1426c9f50_42 *)v34->f0x898_64;
        if (((v37 == NULL) | ((v34->f0x10_8 & 0x20) == 0)) == 0) {
            v36 = ((uint64_t)(sub_1452f71a0(v37->f0x9c_32)));
            v35 = 0;
        } else {
            v36 = 0;
            v37 = NULL;
        }
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if (v36 == 0) {
        if (v35 != 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    } else {
        if ((*(uint8_t *)(v36 + 16) & 0x40) != 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((v35 | ((*(uint8_t *)(v36 + 20) & 0x40) >> 6)) != 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    }
    v38 = v37->f0x9c_32;
    v39 = (struct s_1426c9f50_43 *)sub_144eb3780(v38);
    if (v39 == NULL || v39->f0x41_8 != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if (sub_144eb3750(v38) != (uint64_t)a2) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_1450c9890(v38) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v40 = (struct s_1426c9f50_44 *)sub_144fe39f0(v38);
    if (v40 != NULL) {
        if (sub_144eb7510(((struct class_146628a10 *)(v40->f0x90_64)), 571) != 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    }
    v41 = this->vf75(a2, 0, 0, 0, 0);
    v42 = sub_1408f0f80(v37, 0);
    local_a8 = *(uint128_t *)(((char *)((void *)v37)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v43 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 192), local_88);
    VCALL(v37, 142)(v37, local_108, 0);
    v44 = v_fmul32x4((uint128_t)*(uint64_u *)local_108, v43);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (225.0f > as_f32((uint32_t)v41) && (uint8_t)v42 == 0) {
        v46 = *(uint64_u *)&g_146df5b88;
        v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
        *(uint64_u *)&g_146df5b88 = v47;
        if (!(25.0f > as_f32((uint32_t)v41))) {
            v48 = f32_fma(f32_sqrt(as_f32((uint32_t)v41)), 0.1f, -0.5f);
            v49 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v48), -0.7f, 1.0f)), 0, 32));
            if (!(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v49, as_u32(as_f32((uint32_t)v49) * 0.3f), 0, 32), v49)) > (float)(int32_t)((uint32_t)v47 & 0x7fff) * 3.051851e-5f)) goto L_b62;
        }
        v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v51 = (uint32_t)(((uint64_t)v37 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_c8 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
        *(ptr_u *)local_108 = local_c8;
        v52 = (uint64_t)sub_1426ca850;
        v53 = (uint64_t)sub_1413b41f0;
        v54 = (uint64_t)sub_140004380;
        goto L_b72;
    }
L_b62:
    if ((!(900.0f > as_f32((uint32_t)v41)) | (uint8_t)v42) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v55 = *(uint64_u *)&g_146df5b88;
    v56 = f32_fma(f32_sqrt(as_f32((uint32_t)v41)), 0.04f, -0.19999999f);
    v57 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
    *(uint64_u *)&g_146df5b88 = v57;
    v58 = v_select32x4(insert128(0x3d23d70a, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v56), -0.7f, 1.0f)), 0, 32));
    if (!(as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(v58, as_u32(as_f32((uint32_t)v58) * 0.3f), 0, 32), v58)) > (float)(int32_t)((uint32_t)v57 & 0x7fff) * 3.051851e-5f)) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v60 = (uint32_t)(((uint64_t)v37 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_c8 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
    *(ptr_u *)local_108 = local_c8;
    v52 = (uint64_t)sub_1426ca910;
    v53 = (uint64_t)sub_1413b41f0;
    v54 = (uint64_t)sub_140004380;
L_b72:
    *(uint64_u *)&local_108[8] = v52;
    *(uint64_u *)&local_108[16] = v53;
    *(uint64_u *)&local_108[24] = v54;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
