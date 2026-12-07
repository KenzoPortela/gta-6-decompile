#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381c970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/renderer/renderer_142e57190.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/scene/scene_143828140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46a20.h"

struct class_146511ef0 *class_146511ef0::ctor(uint64_t a2)
{
    struct class_146511ef0 *self = this;
    struct s_14381c970_35 *v1;
    uint32_t v2;
    struct s_14381c970_36 *v3;
    uint64_t v4, v7, v8, v10;
    void *v5, *v9;
    struct s_14381c970_34 *v6;
    uint8_t local_50[8];
    uint128_t local_48;

    ((struct class_146511e90 *)((struct class_146511e90 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_146511ef0_vtbl *)((void *)&g_146511ef0));
    ((struct class_14638be50 *)((struct class_14638be50 *)&self->f0x10_64))->ctor();
    self->f0x21_8 = 0;
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6a60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6a60);
        if (*(uint32_u *)&g_148fe6a60 == -1) {
            ((struct class_14638be50 *)((struct class_14638be50 *)&g_148fe6a50))->ctor();
            sub_1455db934(&g_148fe6a60);
        }
    }
    *(uint8_t *)&g_148fe6a58 = 0;
    v1 = (struct s_14381c970_35 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_14381c970_36 *)v1->f0x8_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            if ((((uint64_t)v3->f0x0_32 << 32) | v3->f0x4_32) != 0x281e61a5) goto continue_14381ca02;
            v5 = (void *)v3->f0x18_64;
            if (v5 == NULL) {
                self->f0x20_8 = 0;
                v6 = (struct s_14381c970_34 *)self->f0x8_64;
                *(uint32_u *)local_50 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_50)), 0.0f);
                local_48 = *(uint64_u *)local_50;
                sub_145299a50(v6, 0x281e61a500000000, &local_48, 1024, 0);
                v5 = (void *)v3->f0x18_64;
                if (v5 == NULL) goto L_b6;
            } else {
                self->f0x20_8 = 1;
            }
            v7 = VCALL(v5, 1)(v5);
            v8 = v3->f0x18_64;
            v9 = (void *)(v7 != *(uint64_u *)&g_146bcadf0 ? (uint64_t)&g_148fe6a50 : (v8 == 0 ? (uint64_t)&g_148fe6a50 : v8));
            goto L_b11;
        continue_14381ca02:
            v3 = ((struct s_14381aef0_36 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    self->f0x20_8 = 1;
L_b6:
    v9 = (void *)&g_148fe6a50;
L_b11:
    v10 = VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16);
    sub_14107a070(v9, ((struct class_14659e650 *)(VCALL(v9, 1)(v9))), 0, ((char *)((void *)self)) + 16, v10);
    return self;
}

int8_t class_146511ef0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0x6943205);
}

void *class_146511ef0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6943205;
    return a2;
}

struct class_146511ef0 *class_146511ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146511ef0::vf4(struct s_1404d8000_16 *a2)
{
    struct s_14381cb80_33 *v1;
    uint8_t v2, v3, v6, v7, v22;
    uint32_t v4, v5, v11, v24, v25, v27;
    struct s_14381cb80_34 *v8;
    struct s_14381cb80_35 *v9;
    struct s_144e409c0_0 *v10;
    struct s_14381cb80_36 *v12;
    struct s_14381cb80_37 *v13;
    struct s_14381cb80_39 *v14;
    void *v15;
    struct s_14381cb80_40 *v16;
    struct s_14381cb80_38 *v17;
    uint128_t v18, v19, v20, v21, v23, v30;
    struct s_14381cb80_41 *v26;
    struct s_14381cb80_42 *v28;
    struct s_14381cb80_32 *v29;
    uint8_t local_88[16];
    uint8_t local_70[8];
    uint128_t local_68;

    if (this->f0x20_8 != 1) {
        return;
    }
    v1 = (struct s_14381cb80_33 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
    v2 = v1->f0xfa_8;
    if (v2 > 6 || !(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        v3 = (uint8_t)sub_142233e40(a2);
    } else {
        v3 = 0;
    }
    if (this->f0x18_8 == 1) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_88, a2->f0x2cf4_16, a2->f0x2cf6_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v3 = v3 | (uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), 0, 250, 0.5f, v4, 1);
    }
    v5 = v1->f0x9c_32;
    v6 = v3 | this->f0x21_8;
    v7 = v6;
    v8 = (struct s_14381cb80_34 *)sub_144eb3750(v5);
    v9 = (struct s_14381cb80_35 *)sub_1450572a0(v5);
    v10 = (struct s_144e409c0_0 *)sub_144db7a10(v5);
    if (v8 != NULL) {
        v11 = v8->f0x9c_32;
        v12 = (struct s_14381cb80_36 *)sub_144da6540(v11);
        if (v12 != NULL) {
            v13 = (struct s_14381cb80_37 *)v12->f0x10a0_64;
            if (v13 != NULL) {
                if ((v13->f0x27f6_8 & 2) != 0) {
                    v14 = (struct s_14381cb80_39 *)sub_144da10f0(v11);
                    if (v14 != NULL) {
                        v15 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 156);
                        if (v15 != NULL) {
                            v16 = (struct s_14381cb80_40 *)VCALL(v15, 144)(v15);
                            if (v16 != NULL && v16->f0x11f3_8 == 1) {
                                if (v16->f0x11c8_32 != 0) {
                                    if (v16->f0x11cc_f32 >= 0.0f) {
                                        v7 = 0;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v17 = (struct s_14381cb80_38 *)sub_14082c910(v5, v1->f0xfa_8, 0);
                    if (v17 != NULL) {
                        v7 = v17->f0x2d4_8 == 2 ? 0 : (uint32_t)v6;
                    }
                }
            }
        }
        if (((v9 == NULL) | (v10 == NULL)) == 0) {
            if ((v9->f0x10_8 & 4) == 0) {
                sub_144e409c0(v10, local_88);
                v18 = *(uint128_t *)local_88;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                    if ((v9->f0x10_8 & 8) != 0) {
                        v7 = 1;
                    } else if ((uint8_t)sub_140603290(v9, v8) != 0) {
                        v7 = 1;
                    } else {
                        ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(v1,   &v21);
                        if (as_f32((uint32_t)v21) > 0.0f) {
                            v7 = 1;
                        }
                    }
                }
            }
        }
    }
    v22 = v1->f0xfa_8;
    if (v22 == 5) {
        v7 = 0;
    } else if (v22 == 1) {
        v7 = (uint8_t)sub_143828140(v1->f0x9c_32) == 0 ? (uint32_t)v7 : 0;
    }
    sub_144ec2da0(((struct s_14006d010_1 *)(this->f0x8_64)), ((struct s_140005030_32 *)(local_88)), 0x281e61a500000000);
    v23 = sub_144ec2d90(*(uint32_u *)local_88, *(uint32_u *)&local_88[4]);
    v24 = v1->f0x9c_32;
    if ((uint8_t)!(as_f32((uint32_t)v23) > 0.0f) != v7) {
        v25 = v24;
    } else {
        v26 = (struct s_14381cb80_41 *)sub_14515d910(v24);
        if (v26 == NULL) {
            v25 = v24;
        } else {
            if (v7 == 0) {
                v27 = 0;
            } else {
                v27 = *(uint32_u *)&g_14abbef40;
            }
            v26->f0xe0_32 = v27;
            v25 = v1->f0x9c_32;
        }
    }
    v28 = (struct s_14381cb80_42 *)sub_144ec2d10(v25);
    v29 = (struct s_14381cb80_32 *)this->f0x8_64;
    if ((v7 | v28->f0x14c_8) == 0) {
        v30 = 0;
    } else {
        v30 = 0x3f800000;
    }
    *(uint32_u *)local_70 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_70)), v30);
    local_68 = *(uint64_u *)local_70;
    sub_145299a50(v29, 0x281e61a500000000, &local_68, 1024, 0);
    return;
}

void class_146511ef0::dtor()
{
    this->vt = ((struct class_146511ef0_vtbl *)((void *)&g_146511ef0));
    return;
}
