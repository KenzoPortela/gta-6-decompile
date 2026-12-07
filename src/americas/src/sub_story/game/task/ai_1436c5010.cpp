#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c5010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/audio/audio_141549a90.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af32c0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_143693ab0.h"
#include "americas/src/sub_story/game/task/ai_1436ba510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

struct class_14649cf00 *class_14649cf00::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(a2, a3, 0x80381aa2, 3, 0);
    this->vt = ((struct class_14649cf00_vtbl *)((void *)&g_14649cf00));
    return this;
}

struct class_14649cf00 *class_14649cf00::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    ((struct class_146495c20 *)((struct class_146495c20 *)this))->ctor(a4, a2, a3, 0, 0);
    this->vt = ((struct class_14649cf00_vtbl *)((void *)&g_14649cf00));
    this->f0xa60_32 = v1;
    this->f0xa64_64 = 0;
    this->f0xa6c_32 = 0;
    this->f0xa70_8 = v2;
    this->f0xa71_8 = 0;
    return this;
}

int32_t class_14649cf00::vf50(struct s_141549a90_1 *a2)
{
    struct s_1436c50c0_32 *v1, *v7;
    uint32_t v2, v6, v8, v13;
    uint64_t v3;
    struct s_1436c50c0_1 *v4;
    struct s_1436c50c0_33 *v5;
    struct s_1436c50c0_34 *v9;
    uint8_t v10;
    struct s_1436c50c0_35 *v11;
    struct s_1436c50c0_36 *v12, *v15;
    struct s_1436c50c0_37 *v14;
    uint128_t v16, v17, v18;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1436c50c0_32 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144da6540(v2)));
    if (v3 == 0) {
        v4 = a2;
    } else {
        if ((uint8_t)sub_1428449f0(((void *)(v3 + 0x2e50)), this->f0xa60_32, this->f0xa70_8) == 0) {
            return 866;
        }
        v4 = (struct s_1436c50c0_1 *)__clobbered_rdx;
    }
    if ((uint8_t)sub_143623990(v2) != 0) {
        return 930;
    }
    v5 = (struct s_1436c50c0_33 *)sub_144eda820(v2);
    if (v5 != NULL) {
        v6 = v5->f0x368_32;
        if ((v6 >> 16) & 1) {
            return 182;
        }
        if ((v6 >> 19) & 1) {
            return 929;
        }
    }
    if ((uint8_t)sub_144edd090(v1, ((uint64_t)v4 & 0xffffffffffffff00) | 1, 1) != 0) {
        return 56;
    }
    v7 = (struct s_1436c50c0_32 *)a2->f0x0_64;
    v8 = v7->f0x9c_32;
    v9 = (struct s_1436c50c0_34 *)sub_144fa1860(v8);
    if (v9 != NULL) {
        if ((v9->f0xe50_8 & 8) != 0) {
            v10 = 1;
            goto L_b12;
        }
    }
    v11 = (struct s_1436c50c0_35 *)sub_144d9f7c0(v8);
    if (v11 != NULL) {
        if (v11->f0x1d14_8 != 1) {
            return 19;
        }
    }
    v10 = 0;
L_b12:
    if ((uint8_t)sub_1436c56f0(v8, v10) == 0) {
        return 318;
    }
    if ((uint8_t)sub_1436c5750(v7, &local_6c) == 0) {
        return local_6c;
    }
    v12 = (struct s_1436c50c0_36 *)a2->f0x38_64;
    if (v12 == NULL) {
        return 1;
    }
    v13 = v12->f0x9c_32;
    v14 = (struct s_1436c50c0_37 *)sub_144ef6280(v13);
    if (v14 != NULL) {
        if ((int32_t)v14->f0x2c_32 < 0 || (int32_t)v14->f0xb8_32 < 0) {
            return 267;
        }
        if ((v14->f0x3a_8 & 8) != 0 || (v14->f0xc6_8 & 8) != 0) {
            return 267;
        }
    }
    if ((uint8_t)sub_1436c59f0(this, v13, v10) == 0) {
        return 318;
    }
    if ((uint8_t)sub_1436c5aa0(this, *(uint32_u *)(a2->f0x0_64 + 156), ((struct s_1400016d0_33 *)(a2->f0x38_64))) == 0) {
        return 106;
    }
    local_48 = *(uint128_t *)(a2->f0x0_64 + 112);
    sub_144dc3790(&local_48, local_68);
    v15 = (struct s_1436c50c0_36 *)a2->f0x38_64;
    local_58 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v16 = v_fsub32x4(*(uint128_t *)local_68, local_38);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) >= 4.0f) {
        return 168;
    }
    if ((uint8_t)sub_1436c5750(v15, local_68) == 0) {
        return *(uint32_u *)local_68;
    }
    return 1;
}

void class_14649cf00::vf63(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf63(a2);
    v1 = (void *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
        if (v2 != 0) {
            *(uint16_u *)local_1c = this->f0x2e8_16;
            *(uint8_t *)&local_1c[2] = this->f0x2ea_8;
            *(uint8_t *)&local_1c[3] = 0;
            sub_142844a10(((void *)(v2 + 0x2e50)), this->f0xa60_32, a2, v1, this->f0xa70_8, ((uint64_t)(local_1c)));
        }
    }
    this->f0xa71_8 = 1;
    return;
}

void *class_14649cf00::vf71(struct s_1401af510_1 *a2, struct s_1411d2f50_2 *a3)
{
    void *v1;

    ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf71(a2, a3);
    v1 = (void *)sub_144da6540(*(uint32_u *)(a3->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_142844c00(((char *)(v1)) + 0x2e50, this->f0xa60_32, ((char *)((void *)this)) + 2436)));
}

int32_t class_14649cf00::vf74(struct s_1436c53f0_1 *a2)
{
    uint32_t v1, v3, v7, v9;
    struct s_1436c53f0_33 *v2;
    int32_t v4;
    uint64_t v5, v13, v14;
    struct s_1436c53f0_38 *v6;
    struct s_1436c53f0_34 *v8;
    struct s_1436c53f0_35 *v10;
    struct s_1436c53f0_36 *v11;
    struct s_1436c53f0_37 *v12;
    float v15, v16, v18, v19;
    void *v17;
    struct s_1412a8910_0 *v20;
    struct s_140d34ae0_0 *v21;
    uint8_t local_58[12];

    v1 = *(uint32_u *)(a2->f0x0_64 + 156);
    v2 = (struct s_1436c53f0_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else if ((v2->f0x3c1_8 & 8) == 0) {
        v3 = v1;
    } else {
        v4 = v2->f0x3b8_32;
        if (v4 < 1) {
            v3 = v1;
        } else {
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 850) << 16 != 0x1cb0000) goto continue_1436c5450;
                if (this->f0xa70_8 != 1 || this->f0xa71_8 != 1) {
                    return 906;
                }
                v6 = (struct s_1436c53f0_38 *)sub_145071880();
                sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_58, this->f0x2e8_16, this->f0x2ea_8);
                v7 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_58))))), 0, 0.5f, v7) == 0) {
                    return 906;
                }
                v3 = *(uint32_u *)(a2->f0x0_64 + 156);
                break;
            continue_1436c5450:
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) {
                    v3 = v1;
                    break;
                }
            }
        }
    }
    v8 = (struct s_1436c53f0_34 *)sub_144da6540(v3);
    if (v8 != NULL) {
        if ((uint8_t)sub_142844c50(((struct s_142844c50_0 *)(((char *)((void *)v8)) + 0x2e50)), this->f0xa60_32) != 0) {
            return 596;
        }
        v9 = v8->f0x3138_32;
        if (v9 != 1) {
            return v9;
        }
    }
    v10 = (struct s_1436c53f0_35 *)a2->f0x38_64;
    if (v10 != NULL) {
        v11 = (struct s_1436c53f0_36 *)sub_144e63d10(v3);
        if (v11 != NULL) {
            v12 = (struct s_1436c53f0_37 *)sub_144e63d10(v10->f0x9c_32);
            if (v12 != NULL) {
                if ((v11->f0xb79_8 & 8) != 0) {
                    v13 = ((uint64_t)(sub_1450021b0(v11->f0x688_64)));
                } else {
                    v13 = 0;
                }
                if ((v12->f0xb79_8 & 8) != 0) {
                    v14 = ((uint64_t)(sub_1450021b0(v12->f0x688_64)));
                } else {
                    v14 = 0;
                }
                if (v13 != v14) {
                    return 885;
                }
                v15 = v11->f0x648_f32;
                if (v15 != -1000000.0f) {
                    v16 = v12->f0x648_f32;
                    if (v16 != -1000000.0f) {
                        v17 = ((char *)((void *)v12)) + 1600;
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v11)) + 1600)), local_58);
                        v18 = *(float_u *)&local_58[8];
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(v17)), local_58);
                        v19 = v18 - *(float_u *)&local_58[8];
                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) >= 0.15f) {
                            return 288;
                        }
                        v10 = (struct s_1436c53f0_35 *)a2->f0x38_64;
                    }
                }
            }
        }
        v20 = (struct s_1412a8910_0 *)sub_144f3e9a0(v10->f0x9c_32, 0, 0xffffffff);
        if (v20 != NULL) {
            if ((uint8_t)sub_1412a8910(v20, 1, 1) != 0) {
                return 626;
            }
        }
    }
    v21 = (struct s_140d34ae0_0 *)sub_144f3e9a0(*(uint32_u *)(a2->f0x0_64 + 156), 0, 0xffffffff);
    if (v21 != NULL) {
        if ((uint8_t)sub_1412a8910(v21, 1, 1) != 0) {
            return 626;
        }
        if ((uint8_t)sub_140d34ae0(v21, 0) == 0) {
            return 28;
        }
    }
    return this->f0xa68_32 == 0 ? (uint32_t)1 : 318;
}

int32_t sub_1436c56f0(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1436c56f0_32 *v2;
    struct s_1436c56f0_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 0) {
        return v1;
    }
    v2 = (struct s_1436c56f0_32 *)sub_144da10f0(a1);
    if (v2 != NULL) {
        v3 = (struct s_1436c56f0_33 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 16, 0);
        if (v3 != NULL && (v3->f0xd0_32 & 0x1fc0000) == 0x40000) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_1436c5750(struct s_1436c5750_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v8, v14, v19;
    struct s_1436c5750_32 *v2;
    uint64_t v4, v12, v13;
    struct s_14546d520_0 *v5;
    struct s_1436c5750_33 *v6;
    struct s_1436c5750_34 *v9;
    uint8_t v10;
    struct s_1436c5750_35 *v11;
    struct s_1436c5750_36 *v15;
    struct s_1436c5750_37 *v16;
    struct s_1412a8910_0 *v17;
    struct s_1436c5750_38 *v18;
    struct s_1436c5750_39 *v20;
    struct s_1436c5750_40 *v21;
    uint8_t local_78[32];
    uint8_t local_58[56];

    v1 = a1->f0x9c_32;
    if (sub_144e58980(v1) == 0) {
        if ((uint8_t)sub_140b2f3d0(v1) == 0) {
            if ((uint8_t)sub_141734430(v1) == 0) {
                v2 = (struct s_1436c5750_32 *)sub_1450e1520(v1);
                if (v2 != NULL) {
                    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v2->f0x90_64))) != 0) {
                        *(uint32_u *)a2 = 229;
                        return 0;
                    }
                    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v2->f0x88_64))) != 0) {
                        *(uint32_u *)a2 = 229;
                        return 0;
                    }
                }
                v3 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
                if (v3 != 0) {
                    v4 = 0;
                    do {
                        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_78 + (v4 << 3) + 32)));
                        if (v5 == NULL) goto continue_1436c581f;
                        v6 = (struct s_1436c5750_33 *)sub_14546d520(v5);
                        if (v6 != NULL && (v6->f0xca_8 & 1) != 0) {
                            v7 = 290;
                            *(uint32_u *)a2 = v7;
                            return 0;
                        }
                    continue_1436c581f:
                        v4 = v4 + 1;
                    } while (v3 != v4);
                }
                if (sub_1410358c0(a1) != 0) {
                    v7 = 375;
                    *(uint32_u *)a2 = v7;
                    return 0;
                }
                v8 = a1->f0x9c_32;
                v9 = (struct s_1436c5750_34 *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(v8, 119);
                if (v9 != NULL) {
                    v10 = v9->f0x10_32;
                    if ((v10 & 3) != 0) {
                        if ((uint8_t)sub_14082c480(v10, v9->f0x210_32, 1) == 0) {
                            v7 = 554;
                            *(uint32_u *)a2 = v7;
                            return 0;
                        }
                    }
                }
                v11 = (struct s_1436c5750_35 *)sub_144fa1860(v8);
                if (v11 != NULL) {
                    v12 = v11->f0xe40_64;
                    if ((((uint32_t)v11->f0xe50_64 & 2) | (uint64_t)((uint32_t)v12 & 0x8000)) != 0) {
                        v7 = 926;
                        *(uint32_u *)a2 = v7;
                        return 0;
                    }
                    if ((uint8_t)sub_14501fb50(v12, v11->f0xe58_64) != 0) {
                        v7 = 243;
                        *(uint32_u *)a2 = v7;
                        return 0;
                    }
                }
                v13 = ((uint64_t)(sub_1405295a0(v8)));
                if (v13 == 0) {
                    v14 = v8;
                } else {
                    if ((uint8_t)sub_1405295c0(((struct s_1405295c0_0 *)(v13 + 16))) != 0) {
                        v7 = 243;
                        *(uint32_u *)a2 = v7;
                        return 0;
                    }
                    v14 = a1->f0x9c_32;
                }
                if ((uint8_t)sub_144f874e0(v14) != 0) {
                    v7 = 369;
                    *(uint32_u *)a2 = v7;
                    return 0;
                }
                v15 = (struct s_1436c5750_36 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v14, 113);
                if (v15 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v15->f0x8_64, ((void *)(v15->f0x28_64))) != 0) {
                        v7 = 286;
                        *(uint32_u *)a2 = v7;
                        return 0;
                    }
                }
                if ((a1->f0xb1_8 & 4) != 0) {
                    v7 = 417;
                    *(uint32_u *)a2 = v7;
                    return 0;
                }
                v16 = (struct s_1436c5750_37 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v14, 161);
                if (v16 != NULL) {
                    if ((uint8_t)sub_1406d3bd0(v16->f0x18_32, 0) == 0) {
                        v7 = 317;
                        *(uint32_u *)a2 = v7;
                        return 0;
                    }
                }
                v17 = (struct s_1412a8910_0 *)sub_144f3e9a0(v14, 0, 0xffffffff);
                if (v17 != NULL) {
                    if ((uint8_t)sub_1412a8910(v17, 1, 1) != 0) {
                        v7 = 565;
                        *(uint32_u *)a2 = v7;
                        return 0;
                    }
                    v14 = a1->f0x9c_32;
                }
                v18 = (struct s_1436c5750_38 *)sub_144e63d10(v14);
                v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                if (v18 == NULL) {
                    return v19;
                }
                v20 = (struct s_1436c5750_39 *)sub_1450021b0(v18->f0x688_64);
                if (v20 == NULL || v20->f0x30_8 != 4) {
                    return v19;
                }
                v21 = (struct s_1436c5750_40 *)sub_144dd11e0(v20->f0x9c_32);
                if (v21 == NULL) {
                    return v19;
                }
                if ((v21->f0x306_8 & 4) != 0) {
                    v7 = 971;
                    *(uint32_u *)a2 = v7;
                    return 0;
                }
                return v19;
            }
            *(uint32_u *)a2 = 643;
        } else {
            *(uint32_u *)a2 = 68;
        }
    } else {
        *(uint32_u *)a2 = 299;
    }
    return 0;
}

int8_t sub_1436c59f0(struct class_14649cf00 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1436c59f0_32 *rax;
    uint32_t v1, v2, v3, v5;
    uint8_t v4;

    if (a3 == 0) {
        rax = (struct s_1436c59f0_32 *)sub_144fa1860(a2);
        if (rax == NULL || (rax->f0xe50_8 & 8) == 0) {
            rax = (struct s_1436c59f0_32 *)sub_144da10f0(a2);
            if (rax != NULL) {
                rax = (struct s_1436c59f0_32 *)rax->f0x650_64;
                if (rax->f0x10_32 != 5) {
                    v1 = a1->f0xa64_32;
                    v2 = *(uint32_u *)&g_14abbef40;
                    if (v1 != 0) {
                        v3 = v1;
                    } else {
                        a1->f0xa64_32 = v2;
                        v3 = v2;
                    }
                    a1->f0xa68_32 = v2;
                    if (v2 - v3 < 1001) {
                        return v3 != a1->f0x244_32;
                    }
                    return 0;
                }
            }
        }
    }
    a1->f0xa64_32 = 0;
    v4 = 1;
    v5 = a1->f0xa68_32;
    if (v5 == 0 || *(uint32_u *)&g_14abbef40 - v5 < 501) {
        return v4;
    }
    a1->f0xa68_32 = 0;
    return v4;
}

int8_t sub_1436c5aa0(struct class_14649cf00 *a1, uint32_t a2, struct s_1436c5aa0_2 *a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2, v6;
    uint32_t v5, v7;

    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xbe5eeb88);
    }
    v3 = sub_144e6ea40(a3->f0x9c_32);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0xbe5eeb88);
    }
    if ((v2 | (uint8_t)v4) != 1) {
        v5 = a1->f0xa6c_32;
        v6 = 1;
        if (v5 != 0) {
            if (*(uint32_u *)&g_14abbef40 - v5 < 501) {
                v6 = 0;
            } else {
                a1->f0xa6c_32 = 0;
            }
        }
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        a1->f0xa6c_32 = v7;
        v6 = v7 == 0;
    }
    return v6;
}

struct class_14649cf00 *class_14649cf00::ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(a2, a3, 0xfda7e818, 2, 1);
    this->vt = ((struct class_14649cf00_vtbl *)((void *)&g_14649cf00));
    return this;
}

struct class_14649cf00 *class_14649cf00::ctor_4(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(a2, a3, 0xc2bdc84f, 2, 0);
    this->vt = ((struct class_14649cf00_vtbl *)((void *)&g_14649cf00));
    return this;
}

struct class_14649cf00 *class_14649cf00::ctor_5(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(a2, a3, 0xbaab6161, 1, 1);
    this->vt = ((struct class_14649cf00_vtbl *)((void *)&g_14649cf00));
    return this;
}

struct class_14649cf00 *class_14649cf00::ctor_6(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(a2, a3, 0xf12d252d, 1, 0);
    this->vt = ((struct class_14649cf00_vtbl *)((void *)&g_14649cf00));
    return this;
}
