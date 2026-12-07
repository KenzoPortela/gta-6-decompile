#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446b3000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140603f80.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51a70.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/system/system_140b1f020.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_14139e5a0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/peds/peds_1413c3180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f7f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/script/script_14210bb40.h"
#include "americas/src/sub_story/game/scene/scene_1426eef40.h"
#include "americas/src/sub_story/game/peds/peds_143019610.h"
#include "americas/src/sub_story/game/peds/peds_143019620.h"
#include "americas/src/sub_story/game/camera/camera_143866180.h"
#include "americas/src/sub_story/game/peds/peds_1440b3b20.h"
#include "americas/src/sub_story/game/audio/audio_1440b57b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

int32_t class_14666b350::vf28()
{
    struct s_1446b3000_33 *v1;
    struct s_1446b3000_34 *v2, *v12, *v13, *v15, *v42, *v44;
    uint64_t v3, v6, v11, v16, v17, v18, v19, v22, v25, v35, v37, v39;
    uint32_t v4, v5, v7, v10, v21, v26, v27, v28, v32, v33, v34, v36, v38;
    struct s_1446b3000_35 *v8;
    struct s_1446b3000_36 *v9;
    struct s_1446b3000_38 *v14;
    bool v20, v40;
    void *v23, *v24;
    struct class_146216120 *v29;
    struct s_1446b3000_44 *v30;
    struct s_1446b3000_39 *v31;
    struct s_1446b3000_40 *v41;
    float v43;
    uint8_t v45;
    struct s_1446b3000_43 *v46, *v47;
    uint64_t local_80;
    uint8_t local_78[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1446b3000_33 *)this->f0x10_64;
    v2 = (struct s_1446b3000_34 *)this->f0x118_64;
    if (v2 == NULL) {
        v3 = v1->f0x9c_32;
        sub_1413c3180(v3);
        v4 = 1;
    } else {
        v5 = v2->f0x9c_32;
        if ((uint8_t)sub_144f666d0(v5) == 0) {
            v6 = v1->f0x9c_32;
        } else {
            v7 = v1->f0x9c_32;
            v8 = (struct s_1446b3000_35 *)sub_144dd7540(v7);
            if (v8 == NULL) {
                v6 = v7;
            } else {
                v9 = (struct s_1446b3000_36 *)sub_144da0df0(v5);
                if (v9 == NULL || (v9->f0x28_8 & 6) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 108))(v2)   == 0) goto L_b8;
                    v10 = v1->f0x9c_32;
                } else {
                    v10 = v7;
                }
                v11 = sub_144fa1860(v10) + 3689;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 8;
            L_b8:
                if (__builtin_expect(!!((v8->f0x10_8 & 0x20) != 0 && v8->f0x898_64 != 0), 1)) {
                    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
                        if ((uint8_t)sub_140fe1140(this->f0xd0_32, this->f0x1d8_8, v1) != 0) {
                            v12 = (struct s_1446b3000_34 *)this->f0x118_64;
                            v13 = (struct s_1446b3000_34 *)sub_144eb3750(v12->f0x9c_32);
                            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v15 = v13 == NULL ? v12 : v13;
                            v16 = v14->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v16 == 0x1fffe) break;
                                v17 = (uint64_t)(uint32_t)v16 << 2;
                                v18 = (*(uint32_u *)(v14->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                                v19 = atomic_cas64((uint64_t)&v14->f0x20_64, v16, v18);
                                v20 = v16 == v19;
                                if (v16 == v19) {
                                    v21 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                                    v22 = v14->f0x28_64 + v17;
                                    *(uint32_u *)v22 = *(uint32_u *)v22 | v14->f0x30_32;
                                    v23 = (void *)v14->f0x0_64;
                                    if (v23 == NULL) break;
                                    v24 = ((char *)(v23)) + v14->f0x8_32 * (uint32_t)v16;
                                    if (v14->f0x18_64 != 0) {
                                        sub_14004c030(v14, v24);
                                    }
                                    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v15);
                                    ((struct class_14665f830 *)((struct class_14665f830 *)v24))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f);
                                    sub_1416fcb80(((struct class_14665f830 *)(v24)), 3);
                                    *(uint64_u *)(((char *)(v24)) + 848) = 4;
                                    sub_141189ff0(((struct class_14665f830 *)(v24)), 1);
                                    sub_141189f40(((struct class_14665f830 *)(v24)), 16);
                                    v25 = sub_140115aa0(((void *)("PASSENGER_VEHICLE_JACKED_RESPONSE")), 0);
                                    v26 = v25 * 9;
                                    *(uint32_u *)(((char *)(v24)) + 976) = v25;
                                    v27 = (v26 >> 11) ^ v26;
                                    v28 = (uint32_t)v25 == 0 ? (uint32_t)v25 : v27 * 0x8001;
                                    *(uint32_u *)(((char *)(v24)) + 980) = v28;
                                    *(uint32_u *)(((char *)(v24)) + 984) = 0xffffffff;
                                    *(uint16_u *)(((char *)(v24)) + 1008) = 0;
                                    *(uint128_u *)(((char *)(v24)) + 988) = 0;
                                    *(uint64_u *)(((char *)(v24)) + 1012) = 0xffffffff;
                                    *(uint64_u *)(((char *)(v24)) + 1020) = 0;
                                    v29 = (struct class_146216120 *)((void * (*)(FD_ANYARGS))sub_140871a00)((uint8_t)v28, (uint8_t)v27);
                                    if (__builtin_expect(!!(v29 != NULL), 0)) {
                                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_78)));
                                        ((struct class_146216120 *)(v29))->ctor(0, ((struct s_1400016d0_33 *)(v24)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                                        sub_140871790(v1->f0x9c_32, v29);
                                        this->f0x1d8_8 = this->f0x1d8_8 | 0x20;
                                        v30 = (struct s_1446b3000_44 *)sub_144e371c0(v1->f0x9c_32);
                                        if (v30 == NULL) goto L_b23;
                                        v30->f0x62_8 = 1;
                                        goto L_b23;
                                    }
                                    sub_14139e5a0(((struct class_14665f830 *)(v24)));
                                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                    v32 = ((uint64_t)v24 - v31->f0x0_64) / v31->f0x8_32;
                                    v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                                    v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
                                    v35 = v31->f0x20_64;
                                    v36 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                                    v37 = v34 & 0x1ffff;
                                    v38 = v34 & 0xfffe0000;
                                    for (;;) {
                                        *(uint32_u *)(v31->f0x28_64 + (v37 << 2)) = ((uint32_t)v35 & 0x1ffff) | v38;
                                        v39 = atomic_cas64((uint64_t)&v31->f0x20_64, v35, (v35 & 0xffffffff00000000) + v37 + 0x100000000);
                                        v40 = v35 == v39;
                                        if (v35 != v39) {
                                            v35 = v40 ? v35 : v39;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (v31->f0x18_64 == 0) goto L_b23;
                                    sub_140189080(v31, v24);
                                    goto L_b23;
                                }
                                v16 = v20 ? v16 : v19;
                            }
                            __trap("bp");
                        }
                    }
                L_b23:
                    v41 = (struct s_1446b3000_40 *)sub_144d9f7c0(v1->f0x9c_32);
                    if (v41 != NULL) {
                        v41->f0x16d_8 = v41->f0x16d_8 | 0x40;
                    }
                    this->f0x1d9_8 = this->f0x1d9_8 & 0xfe;
                    sub_1446b3b10(this, v1);
                    v42 = (struct s_1446b3000_34 *)this->f0x118_64;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v42, 144))(v42, 1)   == 0), 0)) {
                        this->f0x1a0_32 = 0;
                        this->f0x1d8_8 = this->f0x1d8_8 & 0xfe;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v43 = this->f0x1a0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                        this->f0x1a0_f32 = v43;
                        v44 = (struct s_1446b3000_34 *)this->f0x118_64;
                        if (__builtin_expect(!!(v44->f0xfa_8 == 0), 1)) {
                            v45 = this->f0x1d8_8;
                            if ((v45 & 1) == 0 && v43 > *(float_u *)&g_149e41ce0) {
                                this->f0x1d8_8 = v45 | 1;
                                if ((uint64_t)v1 != sub_144eb3750(v44->f0x9c_32)) {
                                    *(ptr_u *)local_78 = &local_80;
                                    local_80 = (uint64_t)v1;
                                    *(ptr_u *)&local_78[8] = (void *)sub_1446b40d0;
                                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                                }
                            }
                        }
                    }
                    sub_1446b4150(this, v1);
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                if ((this->f0xd0_32 & 0x1fc0000) != 0x180000) {
                    v6 = v1->f0x9c_32;
                } else if ((this->f0x1d8_8 & 4) != 0) {
                    v6 = v1->f0x9c_32;
                } else {
                    v46 = (struct s_1446b3000_43 *)v8->f0x578_64;
                    if (v46 == NULL) {
                        v47 = NULL;
                    } else {
                        v47 = v46->f0x30_8 == 2 ? v46 : NULL;
                    }
                    if ((uint64_t)v47 == this->f0x118_64) {
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                    v6 = v1->f0x9c_32;
                }
            }
        }
        sub_1413c3180(v6);
        v4 = 1;
    }
    sub_144ecf9b0();
    return v4;
}

struct s_140f1af60_33 *class_14666b350::vf31()
{
    struct class_14666b350 *self = this;
    struct s_1446b34e0_33 *v1;
    struct s_1446b34e0_34 *v2, *v3, *v4;
    int32_t v5, v12, v18, v19, v20, v22, v24;
    struct s_1446b34e0_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v21, v23, v25, v28, v29, v30;
    bool v11, v26, v33;
    void *v14, *v15, *v34;
    struct class_146216120 *v16;
    struct s_1446b34e0_37 *v17;
    uint128_t v27;
    struct s_1446b34e0_40 *v31, *v32;
    struct s_1446b34e0_41 *v35;
    struct s_1446b34e0_42 *v36;
    struct s_1446b34e0_43 *v37, *v41;
    struct s_1446b34e0_44 *v38, *v40;
    struct s_1446b34e0_45 *v39;
    uint8_t local_88[60];
    uint64_t local_40;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    v1 = (struct s_1446b34e0_33 *)self->f0x10_64;
    if ((self->f0x1d8_8 & 4) != 0) {
        v2 = (struct s_1446b34e0_34 *)self->f0x118_64;
        if (v2 == NULL) {
            v3 = NULL;
            v2 = NULL;
        } else {
            v3 = (struct s_1446b34e0_34 *)sub_144eb3750(v2->f0x9c_32);
        }
        v4 = v3 != NULL ? v3 : v2;
        if (__builtin_expect(!!(v1 != NULL && v4 != NULL), 1)) {
            v5 = v1->f0x9c_32;
            if (__builtin_expect(!!(sub_144dd7510(v5) == 0), 1)) {
                if ((uint8_t)sub_14506d5a0(v5) != 0) {
                    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v7 = v6->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v7 == 0x1fffe) break;
                        v8 = (uint64_t)(uint32_t)v7 << 2;
                        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                        v11 = v7 == v10;
                        if (v7 == v10) {
                            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                            v13 = v6->f0x28_64 + v8;
                            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                            v14 = (void *)v6->f0x0_64;
                            if (v14 == NULL) break;
                            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                            if (v6->f0x18_64 != 0) {
                                sub_14004c030(v6, v15);
                            }
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v4);
                            ((struct class_146404bd0 *)((struct class_146404bd0 *)v15))->ctor(((struct s_1401013c0_1 *)(local_88)), -1.0f, 0xffffffff);
                            sub_140d16ee0(((struct class_146404bd0 *)(v15)), 8);
                            v16 = (struct class_146216120 *)sub_140871a00();
                            if (v16 == NULL) {
                                sub_14139fe30(((struct class_146404bd0 *)(v15)));
                                v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v18 = ((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32;
                                v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                                v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                                v21 = v17->f0x20_64;
                                v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                                v23 = v20 & 0x1ffff;
                                v24 = v20 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
                                    v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, (v21 & 0xffffffff00000000) + v23 + 0x100000000);
                                    v26 = v21 == v25;
                                    if (v21 != v25) {
                                        v21 = v26 ? v21 : v25;
                                    } else {
                                        break;
                                    }
                                }
                                if (v17->f0x18_64 == 0) goto L_b21;
                                sub_140189080(v17, v15);
                                goto L_b21;
                            }
                            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14ab767b8);
                                if (*(uint32_u *)&g_14ab767b8 == -1) {
                                    *(uint64_u *)&g_14ab767a0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                    sub_1455db934(&g_14ab767b8);
                                }
                            }
                            v27 = *(uint128_u *)&g_14ab767a0;
                            *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_u *)&local_88[32] = v27;
                            *(ptr_u *)local_88 = local_88;
                            *(uint32_u *)&local_88[8] = 0;
                            *(uint32_u *)&local_88[24] = 0;
                            *(uint8_t *)&local_88[28] = 0;
                            *(uint64_u *)&local_88[16] = 0xffffffff00000000;
                            *(uint32_u *)&local_88[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_88)));
                            ((struct class_146216120 *)(v16))->ctor(0, ((struct s_1400016d0_33 *)(v15)), 0, 405, ((uint64_t)(local_88)), 0, 0, 0);
                            sub_140871790(v1->f0x9c_32, v16);
                            goto L_b21;
                        }
                        v7 = v11 ? v7 : v10;
                    }
                    __trap("bp");
                }
            }
        }
    }
L_b21:
    sub_14210bb40(*(uint32_u *)(self->f0x10_64 + 156));
    v28 = sub_144fa1860(v1->f0x9c_32) + 3648;
    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfe;
    v29 = sub_144fa1860(v1->f0x9c_32) + 3658;
    *(uint8_t *)v29 = *(uint8_t *)v29 & 0x7f;
    v30 = sub_140c5ad30(v1->f0x9c_32, self->f0x280_32);
    if (v30 != 0) {
        *(ptr_u *)local_88 = &local_40;
        *(ptr_u *)&local_88[8] = (void *)sub_1446b3b00;
        local_40 = v30;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    }
    v31 = (struct s_1446b34e0_40 *)self->f0x248_64;
    if (v31 == NULL) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    v32 = (struct s_1446b34e0_40 *)atomic_cas64((uint64_t)&self->f0x248_64, (uint64_t)v31, 0);
    v33 = v31 == v32;
    if ((uint64_t)v31 != (v33 ? (uint64_t)v31 : (uint64_t)v32)) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    v34 = ((char *)((void *)self)) + 552;
    v35 = (struct s_1446b34e0_41 *)v31->f0x18_64;
    for (; v35 != NULL; v35 = ((struct s_1446b34e0_41 *)(v35->f0x0_64))) {
        v36 = (struct s_1446b34e0_42 *)v35->f0x8_64;
        if (((v34 == v36) & ((uint64_t)v36 != v35->f0x18_64)) == 1) {
            v35->f0x8_64 = v36->f0x10_64;
            v35->f0x28_8 = v35->f0x28_8 & 0xfe;
        }
    }
    v37 = (struct s_1446b34e0_43 *)v31->f0x0_64;
    if (__builtin_expect(!!(v37 != v34), 0)) {
        v38 = (struct s_1446b34e0_44 *)v31->f0x8_64;
        if (__builtin_expect(!!(v38 != v34), 0)) {
            v39 = (struct s_1446b34e0_45 *)self->f0x238_64;
            *(ptr_u *)(self->f0x240_64 + 16) = v39;
            v39->f0x18_64 = self->f0x240_64;
            *(uint128_u *)&self->f0x238_64 = 0;
        } else {
            v31->f0x8_64 = v38->f0x18_64;
            self->f0x240_64 = 0;
            v40 = (struct s_1446b34e0_44 *)v31->f0x8_64;
            if (v40 != NULL) {
                v40->f0x10_64 = 0;
            }
        }
    } else {
        v31->f0x0_64 = v37->f0x10_64;
        self->f0x238_64 = 0;
        v41 = (struct s_1446b34e0_43 *)v31->f0x0_64;
        if (__builtin_expect(!!(v41 != NULL), 0)) {
            v41->f0x18_64 = 0;
        } else {
            v31->f0x8_64 = 0;
        }
    }
    v31->f0x10_64 = v31->f0x10_64 - 1;
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

uint64_t class_14666b350::vf33(uint32_t a2, struct s_140003340_34 *a3)
{
    struct s_1446b3960_32 *v1;
    struct s_1446b3960_33 *v2;
    uint64_t v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_1446b3960_32 *)this->f0x10_64;
    if (a2 == 1 && (a3 == NULL || a3->f0x10_32 != 72)) {
        sub_1413c3180(v1->f0x9c_32);
    }
    v2 = (struct s_1446b3960_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_14501bf10(v2);
        if ((uint8_t)v3 == 0) {
            v2 = (struct s_1446b3960_33 *)v3;
        } else {
            v2 = (struct s_1446b3960_33 *)v2->f0x898_64;
            if (v2 != NULL) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_1446b3ab0;
                local_30 = (uint64_t)v2;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v2 = (struct s_1446b3960_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return (uint64_t)v2;
}

void class_14666b350::vf94()
{
    struct s_1446b3a40_0 *v1;
    uint8_t v2;

    v1 = (struct s_1446b3a40_0 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_1446b3a40(v1);
        if (this->f0x268_8 != v2) {
            this->f0x268_8 = v2;
        }
    }
    return;
}

int32_t class_14666b350::vf118(uint64_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

int8_t sub_1446b3a40(struct s_1446b3a40_0 *a1)
{
    struct s_1446b3a40_32 *v1;
    bool v2;
    uint8_t v3;
    struct s_1446b3a40_33 *v4;
    struct s_1446b3a40_34 *v5;
    struct s_1446b3a40_35 *v6;

    v1 = (struct s_1446b3a40_32 *)sub_1450e1520(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = __clobbered_rcx;
    } else {
        v4 = (struct s_1446b3a40_33 *)v1->f0x88_64;
        v5 = (struct s_1446b3a40_34 *)v1->f0x90_64;
        v3 = 1;
        if (!((void *)v4 == v5)) {
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return (v2 | v3) & 1;
            }
            v6 = (struct s_1446b3a40_35 *)v5->f0x20_64;
        } else {
            if (v4 == NULL) {
                return (v2 | v3) & 1;
            }
            v6 = (struct s_1446b3a40_35 *)v4->f0x20_64;
        }
        if (__builtin_expect(!!(v6 != NULL && *(int8_t *)(*(uint64_u *)(v6->f0x28_64 + 16) + 849) >= 0), 0)) {
            v3 = 0;
        }
    }
    return (v2 | v3) & 1;
}

uint64_t sub_1446b3ab0(void *a1)
{
    struct s_1446b3ab0_33 *v1;

    v1 = (struct s_1446b3ab0_33 *)sub_144fe39f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1446b3ab0_33 *)sub_1408a3b20(((struct class_146628a10 *)(v1->f0x80_64)), 1);
        if (v1 != NULL && (*(uint8_t *)(((char *)((void *)v1)) + 1298) & 0x40) != 0) {
            return ((uint64_t)(sub_1413f1060(((struct class_1466cb1e0 *)(v1)), 1, 1, 1)));
        }
    }
    return (uint64_t)v1;
}

struct s_1446b3b00_16 *sub_1446b3b00(void *a1)
{
    struct s_1446b3b00_16 *v1;

    v1 = ((struct s_1400699b0_34 *)(*(ptr_u *)a1));
    v1->f0x88_8 = v1->f0x88_8 | 4;
    return v1;
}

void sub_1446b3b10(struct class_14666b350 *a1, struct s_1446b3b10_1 *a2)
{
    uint64_t r15;
    struct s_1446b3b10_33 *v1;
    void *v2, *v4, *v23, *v25;
    int32_t v3, v49;
    uint64_t v5, v9, v18, v24, v27, v35, v36, v40, v45, v53, v56, v57;
    uint8_t v6, v12, v21, v22, v28, v29, v30, v34, v44, v46, v47, v52;
    struct s_1446b3b10_34 *v7;
    struct s_1446b3b10_36 *v8;
    int32_t v10, v11, v15, v16, v17, v19, v31, v41, v42, v43, v48, v50, v51;
    struct s_144f02e30_0 *v13;
    struct s_1446b3b10_37 *v14;
    struct s_1446b3b10_35 *v20, *v55;
    struct s_1446b3b10_40 *v26;
    struct s_1446b3b10_41 *v32;
    struct s_1446b3b10_42 *v33;
    uint128_t v37, v38, v39;
    struct s_1446b3b10_43 *v54;
    uint8_t local_f0;
    uint8_t local_ef;
    uint8_t local_ee;
    uint8_t local_ed;
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1446b3b10_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = v1->f0x2fc_32;
        if (__builtin_expect(!!(v3 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        } else {
            v4 = ((char *)((void *)v1)) + 440;
            v5 = 0;
            v6 = 1;
            do {
                v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 732) << 4) + 8)));
                if (v7 != NULL && v7->f0x10_32 == 24) break;
                v5 = v5 + 1;
                v6 = v5 < (uint64_t)v3;
            } while (v5 != (uint64_t)v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((v6 & 1) != 0) {
                return;
            }
        }
    }
    v8 = (struct s_1446b3b10_36 *)sub_144eb3780(*(uint32_u *)(a1->f0x118_64 + 156));
    v9 = sub_140603f80(a2->f0x9c_32);
    v10 = v8->f0xf7c_32;
    v11 = a2->f0x9c_32;
    local_ed = v9;
    v12 = (v10 == 3) | (v10 == 8) | (uint8_t)v9;
    v13 = (struct s_144f02e30_0 *)sub_144f02de0(v11);
    if (__builtin_expect(!!(v13 != NULL), 1)) {
        v14 = (struct s_1446b3b10_37 *)sub_144f02e30(v13, 0);
        if (v14 != NULL) {
            v15 = v14->f0xe80_32;
            if (__builtin_expect(!!((uint8_t)sub_144e23ca0(v15, a2) != 0), 0)) {
                r15 = v15;
            } else {
                if (__builtin_expect(!!((((uint8_t)sub_140bbe0c0(v8, sub_144f3a220(v15)) ^ 1) | v12) != 1), 1)) {
                    v16 = v11;
                    v17 = v10;
                    goto L_b54;
                }
                r15 = v15;
            }
        }
    }
    v18 = sub_144ef6280(v11);
    if (v18 == 0) {
        v19 = 0;
    } else if ((*(uint8_t *)(v18 + 16) & 0x10) != 0) {
        v19 = (r15 & 0xffffffffffffff00) | 1;
    } else {
        v19 = (r15 & 0xffffffffffffff00) | ((*(uint8_t *)(v18 + 156) & 0x10) >> 4);
    }
    v20 = (struct s_1446b3b10_35 *)a1->f0x118_64;
    v21 = 1;
    v22 = v20->f0xfa_8;
    if (v22 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v22 & 0x1f)) & 1) {
            v21 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140564410)(v20, 98);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (void *)*(uint64_t __seg_gs *)0x58;
    local_ef = v21;
    *(uint32_u *)&local_e8[12] = v10;
    *(ptr_u *)&local_e8[24] = v1;
    if (*(uint64_u *)(*(uint64_u *)v23 + 5192) == 0) {
        *(uint64_u *)&local_c8[16] = 0;
        *(uint128_t *)local_c8 = 0;
    }
    local_f0 = (uint8_t)sub_1414e1d40(((struct s_1400016d0_33 *)(a1->f0x118_64)), a2, local_c8);
    v24 = sub_1413f7f50(*(uint32_u *)(a1->f0x118_64 + 156), 0);
    v25 = ((char *)((void *)v8)) + 64;
    local_ee = v24;
    v26 = (struct s_1446b3b10_40 *)sub_144eb37f0(v25);
    *(ptr_u *)&local_e8[16] = v8;
    if (v26 == NULL) {
        v26 = (struct s_1446b3b10_40 *)sub_14503f300(((struct s_1404e0980_0 *)(v25)), 0);
        if (v26 == NULL) {
            v27 = __clobbered_rdx;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            goto L_b34;
        }
    }
    v31 = v26->f0x9c_32;
    local_ec = v19;
    v32 = (struct s_1446b3b10_41 *)sub_144e59150(v31);
    v33 = (struct s_1446b3b10_42 *)sub_144dd7540(v31);
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v34 = (v33->f0x898_64 != 0) & (v33->f0x10_8 >> 5);
    }
    v35 = sub_144e3fa30(v31);
    if (v32 == NULL) {
        v36 = v35;
        v29 = 0;
    } else {
        v36 = sub_144ef62d0(((struct s_14003a110_32 *)(v32)), 0);
        if ((uint8_t)v36 != 0) {
            v29 = 0;
        } else {
            v36 = sub_140625170(v32->f0x3c_32);
            v29 = (uint8_t)v36 ^ 1;
        }
    }
    if ((v34 | (uint8_t)v35) == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)v26)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v37 = v_fsub32x4(local_68, local_58);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v27 = (uint64_t)&local_68;
        v28 = 0;
        v30 = (v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v19 = local_ec;
    } else {
        v27 = __clobbered_rdx;
        v28 = v35;
        v30 = 0;
        v19 = local_ec;
    }
L_b34:
    v40 = *(uint64_u *)&local_e8[24];
    v41 = *(uint32_u *)&local_e8[12];
    if (__builtin_expect(!!(local_ed != 0), 1)) {
        *(uint32_u *)local_e8 = 5;
    } else {
        v42 = (a2->f0xe8_32 >> 18) & 0xf;
        if (v41 <= 8) {
            if (((uint32_t)392 >> (v41 & 0x1f)) & 1) {
                *(uint32_u *)local_e8 = 5;
                goto L_b38;
            }
            v27 = 392;
        }
        v43 = v42 - 1;
        if ((local_ee | ((v28 ^ 1) | (v43 > 4))) != 1) {
            *(uint32_u *)local_e8 = 5;
        } else {
            v44 = local_f0;
            v45 = (v27 & 0xffffffffffffff00) | v44;
            v46 = local_ef & v44;
            local_ef = v46;
            if (v46 != 0) {
                *(uint32_u *)local_e8 = 5;
            } else {
                *(uint32_u *)local_e8 = 5;
                if (__builtin_expect(!!((v29 & v30) != 1 || v43 >= 5), 0)) {
                    a1->f0x19c_8 = 0;
                    v47 = 0;
                    goto L_b44;
                }
            }
        }
    }
L_b38:
    if (a1->f0x19c_8 == 0) {
        a1->f0x194_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x198_32 = v12 != 0 ? (uint32_t)100 : 2000;
        a1->f0x19c_8 = 1;
    }
    if (a1->f0x19d_8 == 0) {
        v49 = *(uint32_u *)&g_14abbef40;
        v48 = a1->f0x194_32;
    } else {
        v50 = *(uint32_u *)&g_14abbef40;
        a1->f0x194_32 = v50;
        a1->f0x19d_8 = 0;
        v48 = v50;
        v49 = v50;
    }
    v51 = (int32_t)(v48 + a1->f0x198_32) > v49 ? 0 : (uint32_t)(uint8_t)v19;
    if ((uint8_t)v51 != 0) {
        v47 = v51;
    } else {
        v45 = 0;
        v47 = v51;
    L_b44:
        if ((uint8_t)sub_141853600(*(uint32_u *)(a1->f0x118_64 + 156), ((void *)(v45))) == 0) {
            v52 = 0;
        } else {
            v52 = (uint8_t)sub_140b1f050(a2);
        }
        v53 = sub_140b1f020(a2, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
        if (__builtin_expect(!!(v52 != 0 || (uint8_t)v53 != 0), 1)) {
            *(uint32_u *)local_e8 = 1;
            v47 = v19;
        }
    }
    if (v47 == 0) {
        v16 = a2->f0x9c_32;
        v8 = ((struct s_1446b3b10_36 *)(*(ptr_u *)&local_e8[16]));
        v17 = v41;
    } else {
        *(uint64_u *)local_a8 = a1->f0x118_64;
        if (v40 == 0) {
            v16 = a2->f0x9c_32;
            v8 = ((struct s_1446b3b10_36 *)(*(ptr_u *)&local_e8[16]));
            v17 = v41;
        } else {
            sub_1446b4490(a2, local_a8, local_e8);
            v16 = a2->f0x9c_32;
            v8 = ((struct s_1446b3b10_36 *)(*(ptr_u *)&local_e8[16]));
            v17 = v41;
        }
    }
L_b54:
    v54 = (struct s_1446b3b10_43 *)sub_144dd7540(v16);
    if (__builtin_expect(!!(v54 == NULL || v54->f0x898_64 == 0), 1)) {
        return;
    }
    v55 = (struct s_1446b3b10_35 *)a1->f0x118_64;
    if (((uint32_t)v55->f0xfa_8 | 4) == 5) {
        return;
    }
    if (((uint64_t)(sub_144eb37f0(((char *)((void *)v8)) + 64))) == (uint64_t)a2) {
        return;
    }
    if (__builtin_expect(!!(v17 != 8), 0)) {
        if (__builtin_expect(!!(v17 == 7), 0)) {
            if (!(0.0f > v55->f0x68_f32)) {
                return;
            }
            *(ptr_u *)local_e8 = a2;
            *(ptr_u *)local_a8 = local_e8;
            *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a8[8] = (void *)sub_1446b45a0;
            v56 = (uint64_t)sub_140004380;
            v57 = (uint64_t)local_a8;
            goto L_b63;
        }
        if (v17 != 3) {
            return;
        }
    }
    *(ptr_u *)local_a8 = local_e8;
    *(ptr_u *)local_e8 = a2;
    *(ptr_u *)&local_a8[8] = (void *)sub_1446b4520;
    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
    v56 = (uint64_t)sub_140004380;
    v57 = (uint64_t)local_a8;
L_b63:
    *(uint64_u *)(v57 + 24) = v56;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v57)));
    return;
}

void sub_1446b40d0(void *a1)
{
    struct s_141799880_0 *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[184];

    v1 = (struct s_141799880_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0);
    if (v1 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        local_1ec = 0xe83e40a5;
        sub_140a51a70(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_1446b4150(struct class_14666b350 *a1, struct s_1446b4150_1 *a2)
{
    uint64_t v1, v3, v16, v21;
    uint32_t v2, v7, v11, v13, v19;
    uint8_t v4, v6, v8, v9;
    struct s_1446b4150_33 *v5;
    struct s_1446b4150_34 *v10;
    struct s_1446b4150_32 *v12;
    bool v14;
    struct s_1446b4150_35 *v15;
    void *v17, *v22;
    struct s_1446b4150_36 *v18;
    struct s_1446b4150_37 *v20;

    if (a1->f0x118_64 == 0) {
        return;
    }
    if ((uint8_t)sub_144fd55e0(a2->f0x9c_32) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_143019610() != 0), 0)) {
        return;
    }
    v1 = sub_143019620(a2, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
    v2 = *(uint32_u *)(a1->f0x118_64 + 156);
    v3 = sub_144eb3780(v2);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_144eb37f0(((void *)(v3 + 64))))) == (uint64_t)a2;
    }
    if ((uint8_t)v1 != 0) {
        v5 = (struct s_1446b4150_33 *)sub_1450572a0(v2);
        if (a1->f0x254_8 == 0) {
            v6 = 1;
            if (v5 != NULL) {
                v7 = v5->f0x10_32;
                if (((uint8_t)v7 & 4) != 0) {
                    v8 = (v7 & 0xc00000) != 0;
                    v9 = v8;
                    v10 = (struct s_1446b4150_34 *)sub_144da6540(a2->f0x9c_32);
                    if (v10 != NULL) {
                        v10 = (struct s_1446b4150_34 *)v10->f0x10a0_64;
                        if (v10 != NULL) {
                            v11 = v10->f0x3d70_32;
                            if (v11 != 0) {
                                v10 = (struct s_1446b4150_34 *)sub_144dc06c0(v11);
                                v9 = ((uint32_t)(uint64_t)v10 < 2000) | v8;
                            }
                        }
                    }
                    v6 = 2 - v9;
                }
            }
            a1->f0x254_8 = v6;
        }
        if (v5 != NULL) {
            if ((uint8_t)sub_1453f5f80(v5, 0) == 0 && (v5->f0x10_8 & 4) != 0) {
                v12 = (struct s_1446b4150_32 *)a1->f0x118_64;
                v13 = v12->f0x9c_32;
                v14 = a1->f0x254_8 == 2;
                if ((uint8_t)sub_145000130(v13) == 0) {
                    v15 = (struct s_1446b4150_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v12, 30, 0, 1, 5);
                    if (v15 != NULL) {
                        v16 = v15->f0x70_64;
                        v17 = (void *)(((uint64_t)v15 + 31) & 0xfffffffffffffff0);
                        if (v16 != 0) {
                            ((fn_t)v16)(v17);
                        }
                        if (v17 != NULL) {
                            *(uint8_t *)v17 = v14;
                            *(ptr_u *)(((char *)(v17)) + 8) = v12;
                        }
                        v15->f0x60_64 = (uint64_t)sub_1446b4420;
                        v15->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v15->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    sub_1440b57b0(sub_141967a40(v13), v14);
                }
            }
        }
    }
    if (v4 == 0) {
        return;
    }
    v18 = (struct s_1446b4150_36 *)sub_143866180(*(uint32_u *)(a1->f0x118_64 + 156), 0);
    if (v18 == NULL || v18->f0x30_8 != 2) {
        return;
    }
    sub_1440b3b20(v18);
    v19 = v18->f0x9c_32;
    if ((uint8_t)sub_145000130(v19) != 0) {
        sub_1440b57b0(sub_141967a40(v19), 0); return;
    }
    v20 = (struct s_1446b4150_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v18, 30, 0, 1, 5);
    if (v20 == NULL) {
        return;
    }
    v21 = v20->f0x70_64;
    v22 = (void *)(((uint64_t)v20 + 31) & 0xfffffffffffffff0);
    if (v21 != 0) {
        ((fn_t)v21)(v22);
    }
    if (v22 != NULL) {
        *(ptr_u *)(((char *)(v22)) + 8) = v18;
    }
    v20->f0x60_64 = (uint64_t)sub_1446b4460;
    v20->f0x68_64 = (uint64_t)sub_1408d04c0;
    v20->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void *sub_1446b4420(struct s_1446b4420_0 *a1)
{
    void *v1;

    v1 = (void *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_1440b57b0(v1, a1->f0x0_8)));
}

void *sub_1446b4460(struct s_1446b4460_0 *a1)
{
    void *v1;

    v1 = (void *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_1440b57b0(v1, 0)));
}

void sub_1446b4490(struct s_1446b4490_0 *a1, void *a2, void *a3)
{
    struct class_14621b180 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v7;
    struct s_1446b4490_32 *v6;
    uint32_t local_24;

    v1 = (struct class_14621b180 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint32_u *)a3;
        v4 = *(uint64_u *)a2;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_24 = v5;
        ((struct class_14621b180 *)(v1))->ctor(&local_24, v3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_1446b4520(void *a1)
{
    struct s_1419fd800_0 *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[88];

    v1 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[84] = 0x3f000000;
        local_1ec = 0xebe86e11;
        sub_1419fd800(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_1446b45a0(void *a1)
{
    struct s_1419fd800_0 *v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[88];

    v1 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[84] = 0x3f000000;
        local_1ec = 0xc9222239;
        sub_1419fd800(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_1446b4620(struct class_14666b350 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3658;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    sub_144ecf9b0(); return;
}

void sub_1446b4650(struct class_14666b350 *a1)
{
    struct s_1446b4650_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1446b4650_32 *)a1->f0x10_64;
    if (*(int8_t *)(sub_144fa1860(v1->f0x9c_32) + 3658) >= 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)((uint8_t)sub_1446b3a40(v1) ^ 1) * 5 + 3);
    }
    sub_144ecf9b0(); return;
}
