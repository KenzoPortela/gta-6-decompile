#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fd470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/network/network_140d65fe0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_140d66770.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1416b8ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/animation/animation_1419bf4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/network/network_14205f8c0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4990.h"

int32_t class_1464d5d70::vf50(struct s_1436fd470_1 *a2)
{
    struct s_1452feca0_0 *r13;
    struct s_1436fd470_32 *v1, *v10;
    struct s_1436fd470_33 *v2;
    uint64_t v3, v14, v15, v17, v23, v28, v31, v34;
    struct s_1436fd470_34 *v4;
    struct s_1436fd470_35 *v5;
    struct s_1436fd470_36 *v6;
    uint32_t v7, v22, v26, v27, v33, v45, v47, v48;
    struct s_1436fd470_38 *v8;
    uint8_t v9, v37, v51;
    void *v11, *v32, *v49;
    float v12, v13, v18;
    bool v16;
    uint128_t v19, v20, v21;
    struct s_140d0cc10_2 *v24;
    struct s_1436fd470_39 *v25;
    struct s_1436fd470_40 *v29;
    struct s_1436fd470_41 *v30;
    struct s_1436fd470_44 *v35;
    struct s_1436fd470_45 *v36;
    struct s_1436fd470_42 *v38;
    struct s_1436fd470_43 *v39;
    struct s_1436fd470_46 *v40;
    struct s_1436fd470_47 *v41;
    struct s_1436fd470_48 *v42;
    struct s_1436fd470_49 *v43;
    struct s_1436fd470_50 *v44;
    struct s_1436fd470_51 *v46;
    struct s_1436fd470_52 *v50;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_1436fd470_32 *)sub_144fa4640(this->f0x58_32);
    v2 = (struct s_1436fd470_33 *)a2->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0) {
        sub_1436fe5c0(this);
    }
    if (v1 == NULL) {
        v3 = 33;
    } else {
        if ((this->f0x9a4_8 & 2) != 0) {
            return 556;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0) {
            v4 = (struct s_1436fd470_34 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v4 != NULL) {
                v5 = (struct s_1436fd470_35 *)v4->f0x1080_64;
                if (v5 != NULL) {
                    v6 = (struct s_1436fd470_36 *)sub_140bc0170(v5->f0xf8_32);
                    if (v6 != NULL) {
                        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v6->f0x20_64 + 92)) != 0) {
                            return 235;
                        }
                    }
                }
            }
        }
        v7 = v2->f0x9c_32;
        v8 = (struct s_1436fd470_38 *)sub_144dd7540(v7);
        if (v8 != NULL) {
            if ((v8->f0x3a_8 & 2) != 0) {
                return 209;
            }
            if ((uint8_t)sub_144e2e0f0(v7, 0) != 0) {
                return 68;
            }
            if ((uint8_t)sub_144e2df50(v2->f0x9c_32) != 0) {
                return 68;
            }
        }
        v3 = sub_141166980(v2, v1, 1, this->f0xe0_32 >> 31);
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        v9 = v1->f0x30_8;
        this->vt->vf39(this, local_d8);
        v10 = v9 == 2 ? v1 : NULL;
        if (v9 == 2) {
            v11 = ((char *)((void *)v2)) + 112;
            local_98 = *(uint128_t *)v11;
            sub_144dc3790(&local_98, local_68);
            v12 = *(float_u *)&local_68[8] - *(float_u *)&local_d8[8];
            v13 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12);
            v14 = sub_145430cf0(v1, 35);
            v15 = sub_145430cf0(v1, 23);
            v16 = (uint8_t)v14 != 0;
            if (v16 || (uint8_t)v15 != 0) {
                v17 = sub_14062d540(v2->f0x9c_32, v1, 0, 0);
                if (v16) {
                    v18 = 1.5f;
                } else {
                    v18 = 1.0f;
                }
                if ((uint8_t)v17 != 0) {
                    if (v13 > v18) {
                        return 288;
                    }
                }
            }
            if ((uint8_t)sub_145430cf0(v1, 43) != 0) {
                if (v13 > 1.5f) {
                    return 288;
                }
                local_a8 = *(uint128_t *)v11;
                sub_144dc3790(&local_a8, &local_78);
                v19 = v_fsub32x4(*(uint128_t *)local_d8, local_78);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 6.25f) {
                    return 668;
                }
            }
        }
        v22 = this->f0x58_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v24 = NULL;
        } else {
            v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v25 == NULL) {
                v24 = NULL;
            } else {
                v26 = v25->f0x30_32;
                v27 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
                v24 = (struct s_140d0cc10_2 *)((((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v23 + v25->f0x0_64 : 0);
            }
        }
        ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(a2->f0x0_64, local_d8, v24, -1.0f,   &v28);
        if ((uint8_t)v28 == 0) {
            return 516;
        }
        if ((uint8_t)sub_140d38480(v2->f0x9c_32, ((struct s_1400016d0_33 *)(a2->f0x38_64))) != 0) {
            return 207;
        }
        v29 = (struct s_1436fd470_40 *)sub_144f3e9a0(*(uint32_u *)(a2->f0x0_64 + 156), 0, 0xffffffff);
        if (v29 != NULL) {
            r13 = (struct s_1452feca0_0 *)v29->f0x1e0_64;
            if ((uint8_t)sub_1452fec40(v29->f0xd0_32, r13, 0) != 0) {
                if ((uint8_t)sub_1409cc8b0(v29, 0, 0, 0) != 0) {
                    return 565;
                }
                r13 = (struct s_1452feca0_0 *)v29->f0x1e0_64;
            }
            v30 = (struct s_1436fd470_41 *)sub_145440e00(r13, ((void *)(v29->f0x3f0_64)));
            if (v30 != NULL) {
                if ((v30->f0x43_8 & 8) != 0) {
                    return 296;
                }
            }
        }
        if ((uint8_t)sub_1404b7040(*(uint32_u *)(a2->f0x0_64 + 156)) != 0) {
            return 564;
        }
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, &local_88);
        local_c8 = local_88;
        v31 = sub_14205f8c0(v2, &local_c8);
        v32 = (void *)a2->f0x28_64;
        v33 = v2->f0x9c_32;
        if (((v32 == v1) | (v32 == NULL)) == 0) {
            v34 = sub_144ef6280(v33);
            if (v34 == 0) {
                return 442;
            }
            if ((*(uint8_t *)(v34 + 115) & 4) == 0 && (*(uint8_t *)(v34 + 255) & 4) == 0) {
                return 442;
            }
            v35 = (struct s_1436fd470_44 *)sub_144da6540(v33);
            if (v35 == NULL) {
                return 442;
            }
            v36 = (struct s_1436fd470_45 *)v35->f0x10c8_64;
            if (v36 == NULL) {
                return 442;
            }
            if ((uint8_t)sub_14501bbd0(v36->f0xfc0_32, v36->f0x1010_8) == 0 || (v36->f0x1028_8 & 4) == 0) {
                v37 = 0;
            } else {
                v37 = v36->f0x106f_8 >> 5;
            }
            if ((uint8_t)sub_14501bbd0(v36->f0x14f0_32, v36->f0x1540_8) != 0) {
                v37 = (v36->f0x159f_8 & 0x20) == 0 ? (uint32_t)v37 : 1;
            }
            if ((v37 & 1) == 0) {
                return 442;
            }
        } else {
            v38 = (struct s_1436fd470_42 *)sub_144da6540(v33);
            if (v38 != NULL) {
                v39 = (struct s_1436fd470_43 *)v38->f0x10e8_64;
                if (((v39 == NULL) | (uint8_t)v31) == 0) {
                    if ((uint32_t)sub_144dc06c0(v39->f0x1c_32) < 500) {
                        return 442;
                    }
                }
            }
        }
        v40 = (struct s_1436fd470_46 *)sub_144da10f0(v33);
        if (v40 != NULL) {
            v41 = (struct s_1436fd470_47 *)sub_144f3ea40(((struct class_146628a10 *)(v40->f0x650_64)), 13);
            if (v41 != NULL) {
                if ((v41->f0x15d_8 & 4) != 0) {
                    return 858;
                }
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   != 0) {
                    return 858;
                }
            }
        }
        if ((uint8_t)v31 == 0) {
            if ((uint32_t)sub_144dc06c0(this->f0x99c_32) < 750) {
                return 981;
            }
        }
        if ((uint32_t)sub_144dc06d0(this->f0x9a0_32, *(uint32_u *)&g_14ab73138) < 201) {
            return 539;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0) {
            v42 = (struct s_1436fd470_48 *)sub_144da6540(v2->f0x9c_32);
            if (v42 != NULL) {
                v43 = (struct s_1436fd470_49 *)v42->f0x10a0_64;
                if (v43 != NULL) {
                    if ((uint8_t)sub_141ac7e10(v2, v10, v43->f0x25c0_32, 0) != 0) {
                        v44 = (struct s_1436fd470_50 *)sub_145226dc0(v2->f0x9c_32);
                        if (v44 != NULL) {
                            v45 = v44->f0x660_32;
                            if (v45 != 0x1ffff) {
                                v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v47 = v45 & 0x1ffff;
                                v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                                if ((~v48 & v46->f0x30_32) == 0) {
                                    if ((v48 & 0x7fe0000) == (v45 & 0xfffe0000)) {
                                        v49 = (void *)v46->f0x0_64;
                                        if (v49 != NULL) {
                                            v50 = (struct s_1436fd470_52 *)sub_144ef6280(*(uint32_u *)(((char *)(v49)) + v47 * v46->f0x8_32 + 156));
                                            if (v50 != NULL) {
                                                if ((int32_t)v50->f0x70_32 < 0) {
                                                    return 665;
                                                }
                                                if ((int32_t)v50->f0xfc_32 < 0) {
                                                    return 665;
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
        }
        v51 = this->f0x9a4_8;
        if ((v51 & 0x10) != 0) {
            if ((v51 & 0x20) == 0) {
                return 30;
            }
        } else {
            v3 = sub_1416b8ac0(v2, ((struct class_1462e6510 *)(v1)), ((char *)((void *)this)) + 2456);
            this->f0x9a4_8 = (((uint32_t)v3 == 1) << 5) | (this->f0x9a4_8 & 0xcf) | 0x10;
            if ((uint32_t)v3 != 1) {
                return v3;
            }
        }
        v3 = 1;
    }
    return v3;
}

void class_1464d5d70::vf62(struct s_140001440_32 *a2)
{
    struct s_1436fdba0_32 *v1;

    if ((this->f0x9a4_8 & 8) != 0) {
        v1 = (struct s_1436fdba0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x3e_8 = v1->f0x3e_8 | 8;
        }
    }
    return;
}

void class_1464d5330::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1450caf90_0 *v1;
    uint32_t v2, v13, v21, v22, v23, v26, v30, v31, v32, v36;
    struct s_1436fdbd0_33 *v3;
    struct s_1436fdbd0_34 *v4;
    struct s_1436fdbd0_35 *v5;
    struct s_1436fdbd0_36 *v6;
    struct s_1436fdbd0_37 *v7;
    uint64_t v8, v9, v10, v11, v14, v25, v27, v28, v37, v38, v41, v43;
    bool v12;
    void *v15, *v16, *v17, *v18, *v24, *v33, *v35, *v39, *v40, *v42;
    struct s_1436fdbd0_42 *v19;
    struct s_1436fdbd0_38 *v20;
    struct s_1436fdbd0_39 *v29;
    struct s_1450cb0e0_0 *v34;
    uint8_t local_248[60];
    uint8_t local_208[384];

    v1 = (struct s_1450caf90_0 *)sub_144fa4640(this->f0x58_32);
    v2 = a2->f0x9c_32;
    v3 = (struct s_1436fdbd0_33 *)sub_144da6540(v2);
    if (v3 == NULL || v1 == NULL) {
        return;
    }
    v4 = (struct s_1436fdbd0_34 *)v3->f0x10a0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1436fdbd0_35 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1436fe3b0(this, a2) != 0) {
        v6 = (struct s_1436fdbd0_36 *)sub_144da10f0(a2->f0x9c_32);
        if (v6 != NULL) {
            ((struct class_1466cc990 *)((struct class_1466cc990 *)local_248))->ctor();
            *(uint64_u *)&local_208[48] = 0xfaac5a7de4a4ee6;
            *(uint32_u *)&local_208[156] = 0x3f000000;
            *(uint32_u *)&local_208[188] = 0x3f000000;
            *(uint64_u *)&local_208[360] = *(uint64_u *)&local_208[360] | 0x100000002;
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(uint32_u *)&local_208[380] = *(uint32_u *)&local_208[380] | 0x108000;
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) break;
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 == v11) {
                    v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v14 = v7->f0x28_64 + v9;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                    v15 = (void *)v7->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                    if (v7->f0x18_64 != 0) {
                        sub_14004c030(v7, v16);
                    }
                    ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v16))->ctor_5(((struct class_1466cc990 *)(local_248)), 0);
                    v17 = ((char *)(v16)) + 197;
                    *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
                    v18 = (void *)v6->f0x658_64;
                    VCALL(v18, 8)(v18, v16, 1);
                    VCALL(&v6->f0x640_64, 5)(((char *)((void *)v6)) + 1600);
                    *(ptr_u *)local_248 = (void *)&g_1466cc990;
                    *(ptr_u *)&local_248[48] = (void *)&g_1466cc998;
                    v19 = ((struct s_1436fdbd0_42 *)(*(ptr_u *)&local_208[104]));
                    if (v19 == NULL) goto L_b16;
                    v20 = (struct s_1436fdbd0_38 *)v19->f0x18_64;
                    v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v19, 0)(v19, 1);
                    }
                    if (v20 == NULL) goto L_b16;
                    v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                    if (v22 != 1) goto L_b16;
                    VCALL(v20, 0)(v20, 1);
                    goto L_b16;
                }
                v8 = v12 ? v8 : v11;
            }
            __trap("bp");
        }
    }
L_b16:
    v23 = v4->f0x1b4_32;
    if (v23 == 0) {
        return;
    }
    v24 = ((char *)((void *)v4)) + 448;
    v25 = v23;
    do {
        v26 = *(uint32_u *)(((char *)(v24)) + 176);
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 == 0x1ffff) {
            v28 = 0;
        } else {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) {
                v28 = 0;
            } else {
                v30 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                v31 = v29->f0x30_32;
                v28 = (((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v31) ^ v31)) != 0 ? 0 : v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64;
            }
        }
        if (v28 != (uint64_t)v1) goto continue_1436fdde4;
        *(uint128_t *)local_248 = 0;
        *(uint64_u *)&local_248[16] = 0xffffffffffffffff;
        *(uint32_u *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_248[44] = 0;
            *(uint128_u *)&local_248[28] = 0;
        }
        *(uint64_u *)&local_248[52] = 0xffffffff00000000;
        *(ptr_u *)local_208 = v1;
        sub_1450caf90(v1, local_208);
        v32 = *(uint32_u *)&g_14abbef40;
        v33 = ((char *)((void *)v5)) + 2744;
        *(uint32_u *)&local_248[24] = *(uint32_u *)(((char *)(v24)) + 180);
        *(uint32_u *)&local_208[8] = v32;
        sub_1419bf580(((struct s_1419bf580_0 *)(v33)), ((struct s_14096a6c0_0 *)(local_248)));
        v5->f0xac8_64 = *(uint64_u *)&local_248[16];
        v5->f0xad0_32 = *(uint32_u *)&local_248[24];
        *(uint128_u *)(((char *)((void *)v5)) + 2772) = *(uint128_u *)&local_248[28];
        v5->f0xae4_64 = *(uint64_u *)&local_248[44];
        v5->f0xaec_64 = *(uint64_u *)&local_248[52];
        if ((void *)v33 != local_248) {
            sub_140792c10(((char *)((void *)v5)) + 2808, ((struct s_1400016d0_33 *)(*(uint64_u *)local_208)));
        }
        v5->f0xb00_32 = *(uint32_u *)&local_208[8];
        v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
        if (v34 != NULL) {
            sub_1450cb0e0(v34, local_208);
        }
        *(uint64_u *)local_208 = 0;
        v35 = *(ptr_u *)&local_248[8];
        v36 = *(uint32_u *)&local_248[4];
        if (v36 != 0) {
            v37 = ((uint64_t)v36 << 5) + ((uint64_t)v36 << 8);
            v38 = 0;
            for (;;) {
                v39 = ((char *)(v35)) + v38;
                v40 = ((char *)(v39)) + 272;
                v41 = *(uint64_u *)v40;
                *(uint32_u *)(((char *)(v39)) + 268) = 0;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v39)) + 264) = 0;
                *(uint64_u *)v40 = 0;
                *(uint32_u *)(((char *)(v39)) + 236) = 0;
                v42 = ((char *)(v39)) + 240;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v39)) + 232) = 0;
                *(uint64_u *)v42 = 0;
                v38 = v38 + 288;
                if (v37 == v38) break;
            }
            v35 = *(ptr_u *)&local_248[8];
        }
        *(uint32_u *)&local_248[4] = 0;
        if (v35 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v35)));
        return;
    continue_1436fdde4:
        v24 = ((char *)(v24)) + 192;
        v25 = v25 - 1;
    } while (v25 != 0);
    return;
}

void sub_1436fe060(struct class_1464d5d70 *a1, struct s_1438584b0_0 *a2, struct s_1436fe060_2 *a3)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)((void *)a1)) + 2432;
    *(uint128_t *)v1 = 0;
    a1->f0x990_32 = 0xffffffff;
    v2 = (uint8_t)sub_141960cf0(a3->f0x9c_32);
    sub_1438584b0(a2, a3, v1, 0, ((uint64_t)(((char *)((void *)a1)) + 2448)), v2, 0, 0, 0, 0, 0);
    return;
}

int32_t sub_1436fe0f0(uint32_t a1, struct s_140cad790_1 *a2)
{
    uint64_t rbx;
    struct s_1436fe0f0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1436fe0f0_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_144db7b40(v1->f0x9c_32) == 0) {
        v3 = sub_140cad6d0(v1, a2, 1, 0, 0, 1, 1, 1, 1, 1);
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) & (uint8_t)sub_14167d790(a2, v1, 0));
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t class_1464d5d70::sub_1436fe180(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    struct s_1436fe180_32 *v1;
    struct s_1436fe180_33 *v2;
    struct s_1436fe180_34 *v3;
    struct s_1436fe180_36 *v4;
    uint64_t v5, v7, v14;
    uint32_t v6, v8, v13, v15;
    struct s_1436fe180_38 *v9;
    struct s_1436fe180_39 *v10;
    float v11, v12;
    struct class_146194cc0 *v16;
    uint8_t local_49;
    uint128_t local_48;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (a5 != 0) {
            return rbp;
        }
        v1 = (struct s_1436fe180_32 *)sub_144da6540(a3->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1436fe180_33 *)v1->f0x1080_64;
            if (v2 != NULL) {
                v3 = (struct s_1436fe180_34 *)sub_140bc0170(v2->f0xf8_32);
                if (v3 != NULL) {
                    if ((uint8_t)sub_144fc6490(*(uint32_u *)(v3->f0x20_64 + 92)) != 0) {
                        return rbp;
                    }
                }
            }
        }
        if ((uint32_t)sub_141611a90(a2) == -1) {
            rbp = 0;
            return rbp;
        }
    }
    if ((uint8_t)sub_140d65b60(a2, a3) == 0) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_1436fe180_36 *)sub_144eb3780(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = v4->f0xf4c_32;
        v7 = sub_1412932f0(v5, v6, a4);
        if ((uint8_t)sub_140d66770(v5, v6, a3, (uint32_t)v7) != 0) {
            if ((uint8_t)sub_1406035a0(v4, a3, 0, 0) == 0) {
                rbp = 0;
                return rbp;
            }
        }
        v8 = *(uint32_u *)(a2->f0x20_64 + 92);
        if ((uint8_t)sub_144fc6490(v8) == 0) {
            if ((uint8_t)sub_144fc64b0(v8) == 0) goto L_b19;
        }
        v9 = (struct s_1436fe180_38 *)sub_14096f9f0(a2, a4);
        v10 = (struct s_1436fe180_39 *)sub_141438e80(a2, a4);
        if (((v10 == NULL) | (v9 == NULL)) == 0) {
            v11 = *(float_u *)(v9->f0x8_64 + 8);
            if (!(0.0f > v11)) {
                if (f32_min_x86(1.0f, v11) > 0.8f) {
                    v12 = *(float_u *)(v10->f0x8_64 + 8);
                    if (!(0.0f > v12)) {
                        if (f32_min_x86(1.0f, v12) > 0.8f) {
                            rbp = 0;
                            return rbp;
                        }
                    }
                }
            }
        }
    L_b19:
        if ((uint8_t)sub_1410f1f00(a2) == 0) {
            rbp = v8;
        } else {
            if ((uint8_t)sub_141ac7e10(a3, a2, a4, 0) == 0) {
                rbp = 0;
                return rbp;
            }
            rbp = 0;
        }
    }
    v13 = a3->f0x9c_32;
    local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v14 = sub_140d65fe0(a2, &local_48, v13);
    v15 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v14 != 0) {
        rbp = v15;
        return rbp;
    }
    local_49 = 0;
    if ((uint8_t)sub_140101200(a2->f0x9c_32, &local_49) != 0 || (local_49 & 1) != 0) {
        rbp = v15;
        return rbp;
    }
    if ((uint8_t)sub_145430cf0(a2, 35) != 0) {
        rbp = v15;
        return rbp;
    }
    v16 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v16->vt->vf9(v16)   + 1016) != 0);
    return rbp;
}

uint64_t sub_1436fe3b0(struct class_1464d5330 *a1, struct s_1436fe3b0_1 *a2)
{
    uint32_t v1, v6, v7;
    struct s_1436fe3b0_32 *v2;
    struct s_1436fe3b0_33 *v3;
    struct s_1436fe3b0_34 *v4;
    uint64_t v5, v9, v10, v14;
    struct s_1436fe3b0_35 *v8;
    struct s_1436fe3b0_36 *v11;
    struct s_1436fe3b0_37 *v12;
    int32_t v13;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1436fe3b0_32 *)sub_144e63d10(v1);
    if (v2 == NULL || (v2->f0x234_32 & 0x70) != 32) {
        return 0;
    }
    v3 = (struct s_1436fe3b0_33 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc0700(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1409f4be0(a2, 10) != 0) {
        return 0;
    }
    v4 = (struct s_1436fe3b0_34 *)v3->f0x6e68_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1406d3bd0(v4->f0x30_32, 0xb65cba9d) == 0) {
        return 0;
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_1451d3010)(2, 157);
    if ((uint8_t)sub_14089a970(v4->f0x44_32, ((void *)(v4->f0x48_64)), (uint32_t)v5) != 0) {
        return 0;
    }
    v6 = v3->f0x14_32;
    if ((uint8_t)sub_144f14c70(v6, 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f87190(((uint64_t)v6 & 0xffffffffffffff00) | v3->f0xf45_8, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v6, 1) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v3->f0x8_64, 1)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_145304df0(((struct class_1462e6510 *)(a2)), 1, 100) != 0) {
        return 0;
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_1436fe3b0_35 *)sub_144fa1860(v7);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0xe40_64;
    v10 = v8->f0xe58_64;
    if ((uint8_t)sub_144f8be30(v9, v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14501fbb0(v9, v10) != 0) {
        return 0;
    }
    v11 = (struct s_1436fe3b0_36 *)sub_144eda820(v7);
    if (v11 != NULL && (v11->f0x368_32 & 0x10002) != 0) {
        return 0;
    }
    v12 = (struct s_1436fe3b0_37 *)sub_144da10f0(v7);
    if (v12 == NULL) {
        return sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x9b0_64)));
    }
    if ((v12->f0x3c0_8 & 2) == 0) {
        return sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x9b0_64)));
    }
    v13 = v12->f0x3b8_32;
    if (v13 >= 1) {
        v14 = 0;
        do {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v14 << 2) + 850) << 16 == 0x10000) {
                return 0;
            }
            v14 = v14 + 1;
        } while ((uint64_t)v13 != v14);
    }
    return sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x9b0_64)));
}

void sub_1436fe5c0(struct class_1464d5d70 *a1)
{
    a1->f0x9a4_8 = a1->f0x9a4_8 & 0xcf;
    return;
}

void class_1464d5d70::vf63(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_c[4];

    v1 = sub_140a33620(a2, 1);
    if (v1 != 0) {
        v2 = this->f0x2ea_8;
        *(uint16_u *)local_c = this->f0x2e8_16;
        *(uint8_t *)&local_c[2] = v2;
        *(uint8_t *)&local_c[3] = 0;
        ((void (*)(FD_ANYARGS))sub_1441cc940)(v1 + 704, local_c, v2);
    }
    return;
}

int32_t class_1464d5850::vf50(struct s_1436fd470_1 *a2)
{
    struct s_1436fe620_32 *v1;
    int32_t v2;
    void *v3;
    uint32_t v4, v5;

    v1 = (struct s_1436fe620_32 *)sub_144fa4640(this->f0x58_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140101200(v1->f0x9c_32, 0) != 0) {
            return 259;
        }
        v2 = (uint32_t)sub_140d660f0(v1, 0);
        if (v2 < 1) {
            v3 = (void *)a2->f0x28_64;
            if (((v3 != NULL) & (v3 != v1)) != 0) {
                return 442;
            }
            return ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->vf50(a2);
        }
        v4 = 0;
        for (;;) {
            if ((uint8_t)sub_1414e1900(v1, ((struct s_1400016d0_33 *)(a2->f0x0_64)), v4) != 0) break;
            v5 = v4 + 1;
            if ((uint32_t)v2 == v5) {
                v3 = (void *)a2->f0x28_64;
                if (((v3 != NULL) & (v3 != v1)) != 0) {
                    return 442;
                }
                return ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->vf50(a2);
            }
            v4 = v5;
        }
        return 260;
    }
    return 33;
}
