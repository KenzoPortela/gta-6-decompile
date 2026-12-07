#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a0c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a150.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/task/ai_1402ecbd0.h"
#include "americas/src/sub_story/game/task/ai_1402ecc60.h"
#include "americas/src/sub_story/game/peds/peds_1402ecc90.h"
#include "americas/src/sub_story/game/task/ai_1402eccc0.h"
#include "americas/src/sub_story/game/task/ai_1402ece20.h"
#include "americas/src/sub_story/game/task/ai_1402ed0c0.h"
#include "americas/src/sub_story/game/task/ai_1402ed0e0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/audio/audio_1412cc890.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/audio/audio_1417a9130.h"
#include "americas/src/sub_story/game/task/ai_14257ee80.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/camera/camera_14515d880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b1da0.h"
#include "americas/src/sub_story/game/peds/peds_1451b2060.h"
#include "americas/src/sub_story/game/peds/peds_1451b2320.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/scene/scene_145ecc6f0.h"

int32_t class_1466be710::vf21()
{
    struct s_1451ae870_32 *v1;
    uint32_t v2, v4, v19, v22, v25;
    struct s_1451ae870_33 *v3, *v30;
    struct s_1451ae870_35 *v5;
    struct s_1451ae870_34 *v6;
    uint64_t v7, v8;
    int32_t v9;
    void *v10, *v13, *v14;
    int64_t v11, v12, v15, v16, v17, v18;
    struct s_1451ae870_37 *v20;
    uint8_t v21, v23;
    struct s_1451bf2c0_0 *v24;
    struct s_1451ae870_36 *v26;
    struct s_144e40a00_0 *v27;
    uint128_t v28, v29;
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1451ae870_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x240_8 != 1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1451ae870_33 *)sub_144da0df0(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x14_8 & 0x10) != 0 && this->f0x278_32 != 0) {
            if (__builtin_expect(!!(v3->f0x64_f32 >= 0.010000001f), 1)) {
                v4 = atomic_and32((uint64_t)&v3->f0x14_8, 0xffffffef);
                this->f0x240_8 = 0;
                sub_140271460(((struct class_1465435f0 *)(v3)), 0);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    sub_1451aeb80(((void *)(this->f0x258_64 + 304)), ((struct s_1400016d0_33 *)(this->f0x268_64)));
    v5 = (struct s_1451ae870_35 *)this->f0x260_64;
    if (__builtin_expect(!!(v5->f0x9e1_8 == 1 && (int8_t)this->f0x335_8 >= 0), 0)) {
        v6 = (struct s_1451ae870_34 *)this->f0x258_64;
        v5 = ((struct s_1451ae870_35 *)(((char *)((void *)v5)) + 544));
        v7 = (int16_t)v6->f0x6e8_16;
        v8 = v7 << 3;
        *(uint32_u *)local_58 = *(uint32_u *)(((char *)((void *)v6)) + v8 + 1488);
        v9 = (uint32_t)sub_144f4aa40(((struct s_14000e2a0_36 *)(v5)), local_58);
        if (v9 == -1) goto L_b37;
        v10 = ((char *)((void *)v6)) + 1488;
        v11 = v7 + 1;
        if (v11 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v10)))) goto L_b37;
        v12 = (int64_t)v9 + 1;
        if (v12 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v5)))) goto L_b37;
        v13 = ((char *)(v10)) + v8;
        v14 = ((char *)((void *)v5)) + ((int64_t)v9 << 3);
        if (*(uint32_u *)(((char *)(v13)) + 8) != *(uint32_u *)(((char *)(v14)) + 8)) goto L_b37;
        v15 = v7 + 2;
        if (v15 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v10)))) goto L_b37;
        v16 = (int64_t)v9 + 2;
        if (v16 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v5))) || *(uint32_u *)(((char *)(v13)) + 16) != *(uint32_u *)(((char *)(v14)) + 16)) goto L_b37;
        v17 = v7 + 3;
        if (v17 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v10)))) goto L_b37;
        v18 = (int64_t)v9 + 3;
        if (v18 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v5)))) goto L_b37;
        if (*(uint32_u *)(((char *)(v13)) + 24) != *(uint32_u *)(((char *)(v14)) + 24)) goto L_b37;
    }
    v19 = this->f0x334_32;
    if (__builtin_expect(!!(((uint8_t)v19 & 8) != 0), 0)) {
        v20 = (struct s_1451ae870_37 *)sub_144eb35a0(v1->f0x30_8, v1->f0x9c_32);
        v21 = v20->f0x198_8;
        if (v21 == 4) goto L_b37;
        if (v21 > 1) {
            v22 = v19;
        } else {
            v23 = v20->f0x19a_8;
            if (__builtin_expect(!!((v23 & 2) == 0), 0)) {
                v24 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(v20->f0xec_32);
                if ((uint8_t)sub_1451bf2c0(v24, 0, 0) == 0) goto L_b37;
                v22 = this->f0x334_32;
            } else if ((v23 & 4) != 0) {
                v22 = v19;
            } else {
                if ((uint8_t)sub_1402ed0c0(v20->f0x174_32) != 0) goto L_b37;
                v22 = v19;
            }
        }
    } else {
        v22 = v19;
    }
    v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if ((~v22 & 0x410) != 0) {
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_1451aed60(this, v1, 0) == 0) {
        v25 = v1->f0x9c_32;
        v26 = (struct s_1451ae870_36 *)sub_144eb3640(v25);
        if (v26 == NULL) {
            sub_144ecf9b0();
            return v2;
        }
        if (sub_144dd0bd0(v26->f0x3e04_32) == 0) {
            sub_144ecf9b0();
            return v2;
        }
        v27 = (struct s_144e40a00_0 *)sub_1450bb780(v25);
        if (v27 == NULL) {
            sub_144ecf9b0();
            return v2;
        }
        sub_144e40a00(v27, local_58);
        v28 = *(uint128_t *)local_58;
        v29 = v_fmul32x4(v28, v28);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.25f)) {
            sub_144ecf9b0();
            return v2;
        }
        this->f0x240_8 = 0;
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
L_b37:
    this->f0x240_8 = 0;
    v30 = (struct s_1451ae870_33 *)sub_144da0df0(v1->f0x9c_32);
    sub_140271460(((struct class_1465435f0 *)(v30)), 0);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_1451aeb80(void *a1, struct s_1451aec10_1 *a2)
{
    uint64_t v1, v3;
    struct class_1466ccf00 *v2;

    v1 = 0;
    do {
        if (!((*(uint32_u *)a1 >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v2 = ((struct class_1466ccf00 *)(*(ptr_u *)(((char *)(a1)) + (v1 << 3) + 16)));
        v3 = (uint64_t)v2->vt->vf12;
        if (v3 == (uint64_t)sub_140004380) goto continue_b2;
        if (v3 == (uint64_t)class_1466cd140__vf12) {
            class_1466cd140__vf12((struct class_1466cd140 *)v2, a2);
        } else if (v3 != (uint64_t)class_1466ccf00__vf12) {
            ((fn_t)v3)(v2, a2);
        } else {
            class_1466ccf00__vf12(v2, a2);
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 30);
    return;
}

void class_1466cd140__vf12(struct class_1466cd140 *self, struct s_1451aec10_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    if ((int32_t)a2->f0x15f0_32 >= 1) {
        return;
    }
    v1 = sub_140d6ea40(self->f0x88_8, *(uint32_u *)(self->f0x8_64 + 156));
    v2 = self->f0x89_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = v2 | 1;
    } else {
        v3 = v2 & 0xfe;
    }
    self->f0x89_8 = v3;
    sub_140d6f110(self);
    if (__builtin_expect(!!((self->f0x89_8 & 1) != 0), 0)) {
        sub_140d6f550(self, *(uint32_u *)(self->f0x8_64 + 156), 0);
        self->f0x90_32 = 0;
    }
    sub_140d6e9b0(self); return;
}

__regs_t class_1466ccf00__vf12(struct class_1466ccf00 *self, struct s_1451aecb0_1 *a2)
{
    uint128_t xmm0;
    struct s_1451aecb0_33 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1451aecb0_33 *)sub_144da0df0(*(uint32_u *)(self->f0x8_64 + 156));
    if (__builtin_expect(!!((v1->f0x28_8 & 0x10) == 0), 1)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if ((int32_t)a2->f0x15f0_32 < 1) {
        if (self->f0x131_8 != 255) {
            return __tailcall(self->vt->vf4(self));
        }
    } else {
        v2 = self->f0x30_32;
        if (v2 == 4) {
            return __tailcall(sub_1402ed250(self, a2, 0));
        }
        if (v2 == 2) {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_1451b2320)(self, a2,   &xmm0);
            if ((uint8_t)v3 == 0) {
                v1 = (struct s_1451aecb0_33 *)v3;
            } else {
                v4 = ((int8_t (*)(FD_ANYARGS))sub_1451b2c50)(self, a2,   &xmm0);
                if ((uint8_t)v4 != 0) {
                    return __tailcall(sub_140271460(((struct class_1465435f0 *)(v1)), 0));
                }
                v1 = (struct s_1451aecb0_33 *)v4;
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

int8_t sub_1451aed60(struct class_1466be710 *a1, struct s_1451aed60_1 *a2, uint8_t a3)
{
    struct s_1451aed60_32 *v1;
    struct s_1451aed60_33 *v2;
    uint128_t v3;
    uint32_t v4, v6, v7, v10, v13;
    struct s_1451aed60_34 *v5;
    bool v8;
    float v9;
    struct s_1451aed60_35 *v11;
    struct s_145299b70_0 *v12;

    v1 = (struct s_1451aed60_32 *)a1->f0x258_64;
    v2 = (struct s_1451aed60_33 *)sub_1451aef30(v1->f0x130_32, v1->f0x1c8_64);
    if (v2 == NULL) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1451aef40)(v2, a3,   &v3);
    if (v2->f0x30_8 != 1) {
        return 0;
    }
    v4 = v2->f0x50_32;
    if (v4 == 0x1ffff) {
        a1->f0x2f8_32 = v3;
        return 1;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
    if ((~v6 & v5->f0x30_32) != 0) {
        a1->f0x2f8_32 = v3;
        return 1;
    }
    v7 = v4 & 0xfffe0000;
    v8 = (v6 & 0x7fe0000) != v7;
    if (__builtin_expect(!!(!v8 && v5->f0x0_64 != 0), 0)) {
        v9 = a1->f0x2f8_f32;
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || f32_unordered(as_f32((uint32_t)v3), 0.0f)), 1)) {
            if (as_f32((uint32_t)v3) > 0.0f && v9 == 0.0f) {
                a1->f0x2f8_32 = v3;
                return 1;
            }
            if (!(a1->f0x2f4_f32 > as_f32((uint32_t)v3)) || !(as_f32(as_u32(as_f32((uint32_t)v3) - v9) & 0x7fffffff) > 0.5f)) {
                return 0;
            }
            a1->f0x2f8_32 = v3;
        } else {
            if (v9 > 0.0f) {
                v10 = a2->f0x9c_32;
                v11 = (struct s_1451aed60_35 *)sub_144da0df0(v10);
                if (v11 != NULL && v11->f0x60_8 == 0) {
                    v12 = (struct s_145299b70_0 *)sub_144ec2d10(v10);
                    if (v12 != NULL) {
                        sub_145415650(v12, 0.0f, 0);
                        sub_145299b70(v12, 1.0f, 0);
                        sub_1402edd00(v12, 0.0f);
                        v13 = atomic_or32((uint64_t)&v11->f0x14_32, 32);
                    }
                }
            }
            a1->f0x2f8_32 = 0;
        }
        sub_1402ece20(((struct s_1402ece20_0 *)(a1->f0x258_64)), v3);
        return 0;
    }
    if (!v8 && v5->f0x0_64 != 0) {
        return 0;
    }
    a1->f0x2f8_32 = v3;
    return 1;
}

void *sub_1451aef30(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 & 0x20000) != 0 ? a2 : 0);
}

void sub_1451aef40(struct s_1451aef40_0 *a1, uint8_t a2)
{
    struct s_1451aef40_32 *v1;
    struct s_1451aef40_33 *v2;
    uint8_t v3;
    struct s_1451aef40_34 *v4, *v8, *v9;
    uint128_t v5, v6, v7;
    uint32_t v10, v12;
    struct s_1451aef40_35 *v11;
    float v13;
    uint64_t v14;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_1451aef40_32 *)a1->f0x10_64;
    v2 = (struct s_1451aef40_33 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x30_32 == 4;
    }
    if (v3 == 0 && a1->f0x30_8 == 0) {
        return;
    }
    v4 = (struct s_1451aef40_34 *)sub_144f8cb60(a1->f0x50_32);
    if (v4 != NULL) {
        sub_144eb3690(local_48, v4->f0x9c_32);
        v5 = *(uint128_t *)local_48;
        v6 = v_fmul32x4(v5, v5);
        if (__builtin_expect(!!(!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))), 1)) {
            *(uint64_u *)local_48 = 0;
            local_4c = 0;
            if (a2 != 0) goto L_1451af037;
            goto L_b7;
        }
    }
    if (0.1f > a1->f0x38_f32) {
        a1->f0x38_32 = 0;
        return;
    }
    *(uint64_u *)local_48 = 0;
    local_4c = 0;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v4 == NULL) {
            return;
        }
    L_b7:
        ((uint128_t (*)(FD_ANYARGS))sub_1451af300)(a1, v4,   &v7);
        local_4c = v7;
        if (a1->f0x40_f32 >= as_f32((uint32_t)v7) || (a1->f0x31_8 & 1) != 0) {
            v8 = NULL;
            goto L_b17;
        }
        return;
    }
L_1451af037:
    if ((uint8_t)sub_1451af150(a1, local_48, &local_4c) == 0) {
        return;
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
L_b17:
    a1->f0x30_8 = 1;
    v9 = a2 != 0 ? v8 : v4;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    a1->f0x50_32 = v10;
    v13 = as_f32(local_4c);
    v14 = sub_1451af130(a1->f0x48_32, a1->f0x38_32, v13);
    if (__builtin_expect(!!(!(200.0f > v13) || 0.1f > v13), 0)) {
        if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
            a1->f0x38_f32 = f32_min_x86(v13, 200.0f);
        }
        if (!(0.1f > v13)) {
            return;
        }
        v13 = 0.0f;
    } else if ((uint8_t)v14 == 0) {
        return;
    }
    a1->f0x38_f32 = v13;
    return;
}

void *sub_1451af120(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 8) & 1 ? a2 : 0);
}

uint64_t sub_1451af130(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(a3, a2) | v_fcmp_olt32x4(insert128(a1, as_u32(as_f32((uint32_t)a1) + as_f32((uint32_t)a2)), 0, 32), a3);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1451af150(struct s_1451af150_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v7, v8;
    struct s_1451af150_33 *v3;
    bool v9;
    uint8_t v10;
    void *v11, *v14;
    struct s_1451af150_34 *v12;
    uint128_t v13;

    v1 = ((uint64_t)(sub_1451b1440(((struct s_1451b1440_0 *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 96)))));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v2 & 0x1ffff;
    v4 = v2 & 0xfffe0000;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v3->f0x30_32;
    v8 = v6 & 0x7fe0000;
    v9 = v8 == v4;
    v10 = v7 == 0;
    if (__builtin_expect(!!(v7 != 0 || v8 != v4), 0)) {
        if (__builtin_expect(!!((v10 & v9) != 1), 1)) {
            return 0;
        }
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) {
            return 0;
        }
        v12 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v5 * v3->f0x8_32));
        ((uint128_t (*)(FD_ANYARGS))sub_1451af300)(a1, v12,   &v13);
        if (!(a1->f0x40_f32 >= as_f32((uint32_t)v13))) {
            if (a1->f0x31_8 != 1) {
                return 0;
            }
        }
    } else {
        v14 = (void *)v3->f0x0_64;
        if (v14 == NULL) {
            return 0;
        }
        v12 = ((struct s_1400016d0_33 *)(((char *)(v14)) + v5 * v3->f0x8_32));
        ((uint128_t (*)(FD_ANYARGS))sub_1451af300)(a1, v12,   &v13);
        if (!(a1->f0x40_f32 >= as_f32((uint32_t)v13)) && a1->f0x31_8 == 0) {
            return 0;
        }
    }
    *(ptr_u *)a2 = v12;
    *(uint32_u *)a3 = v13;
    sub_1451af260(((struct s_1401ffbc0_0 *)(a1)), v12->f0x9c_32);
    return 1;
}

void sub_1451af260(struct s_1451af260_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1451af260_32 *v2;
    uint32_t v3, v4, v5;

    v1 = ((uint64_t)(sub_144eb3550(a2)));
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)sub_144eb3520(((void *)(v1 + 128)), 1) > 2000) {
        if (a1->f0x88_32 == a2) {
            return;
        }
        a1->f0x88_32 = a2;
    } else {
        v2 = (struct s_1451af260_32 *)sub_144e24640(a2);
        if (v2 == NULL || (v2->f0x646_8 & 2) == 0) {
            return;
        }
        v3 = v2->f0x198_32;
        v4 = a1->f0x88_32;
        if ((~v3 & 0x1ffff) == 0) {
            a1->f0x88_32 = v4 | 0x1ffff;
            v5 = 0;
            a1->f0x84_32 = v5;
            return;
        }
        if (v4 == v3) {
            return;
        }
        a1->f0x88_32 = v3;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    a1->f0x84_32 = v5;
    return;
}

uint128_t sub_1451af300(struct s_1451af300_0 *a1, struct s_1451af300_1 *a2)
{
    struct s_1451af300_33 *v1;
    struct s_1410e18c0_0 *v2;
    uint64_t v3, v6;
    uint128_t v4, v7, v8, v11, v12, v13, v15, v18, v19, v20, v21, v26, v30, v32, v36, v38, v39, v41, v42,
        v45;
    struct s_1451af300_32 *v5;
    float v9, v10, v14, v16, v17, v27, v28, v29, v31, v35, v37, v40, v43, v44;
    uint32_t v22, v24, v25;
    struct s_1451af300_34 *v23;
    struct s_1451af300_35 *v33;
    uint8_t v34;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_1451af300_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = (struct s_1410e18c0_0 *)v1->f0x700_64;
    sub_1451af7c0(&local_98, a2);
    sub_144eb3690(&local_a8, a2->f0x9c_32);
    v3 = ((int8_t (*)(FD_ANYARGS))sub_1451b06a0)(v2, &local_98, local_88, &local_bc, &local_c0, 1, 0xffffffff, 0xffffffff, 1,   &v4);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v5 = (struct s_1451af300_32 *)a1->f0x8_64;
        v6 = sub_144fe3840(v5, 0);
        VCALL(v5, 138)(v5, &local_b8, (uint32_t)v6);
        v7 = v_fsub32x4(local_b8, local_98);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = local_a8;
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
        v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
    } else {
        v17 = (float)(int32_t)local_bc + as_f32(local_c0);
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v2, insert128(v4, as_u32(v17), 0, 32), 0,   &v18);
        sub_1451b0180(v2, &local_b8, v17);
        v19 = v_shuffle32x4(v_fmul32x4(local_b8, local_a8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v15 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))));
        v16 = as_f32((uint32_t)v18);
    }
    v21 = sub_1451b0d40(a1, v15, a2);
    v22 = a1->f0x50_32;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000) && v24 * v23->f0x8_32 + v23->f0x0_64 == (uint64_t)a2) goto L_b6;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1->f0x8_64, v15, v1->f0xcd0_32, 0.0f,   &v26);
    a1->f0x4c_f32 = f32_max_x86(0.0f, v16 - as_f32((uint32_t)v26));
L_b6:
    sub_1451b03e0(a1, v21, v15);
    v27 = as_f32((uint32_t)v21) + a1->f0x5c_f32;
    v28 = a1->f0x4c_f32;
    if (v27 > v28) {
        v29 = *(float_u *)&g_14abbef4c;
        v30 = insert128(v21, as_u32(f32_min_x86(v27 - v28, v29 + v29) + v28), 0, 32);
    } else {
        v30 = insert128(v21, as_u32(v27), 0, 32);
    }
    a1->f0x4c_32 = v30;
    v31 = as_f32((uint32_t)v30) - v16;
    v32 = insert128(v30, as_u32(v31), 0, 32);
    v33 = (struct s_1451af300_35 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v15))), 1)) {
        v34 = 1;
        if (__builtin_expect(!!(v33 != NULL), 1)) {
            if (0.5f > v33->f0x10a8_f32) goto L_1451af606;
            if (__builtin_expect(!!((uint8_t)sub_1451af800(((struct s_14138a660_0 *)(((char *)((void *)v33)) + 3840)), -0.1f) == 0), 1)) {
                v35 = f32_fma(as_f32((uint32_t)v15), 0.6666667f, -0.33333334f);
                if (as_f32((uint32_t)v_select32x4(insert128(0x3f2aaaab, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3ecccccd, as_u32(f32_fma(f32_min_x86(1.0f, v35), 0.4f, 0.1f)), 0, 32))) > as_f32(as_u32(v31) & 0x7fffffff)) {
                    return v15;
                }
                v34 = 0;
            }
        }
        if (!(v31 > 0.0f)) {
            if (v34 != 0) {
                v36 = 0x3f000000;
            } else {
                v36 = 0x3f800000;
            }
            v37 = f32_fma(-v31, as_f32((uint32_t)v36), as_f32((uint32_t)v15));
            ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a1->f0x8_64, v15, v32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0xcd0_32, v1->f0xe74_32,   &v38);
            v39 = insert128(v36, as_u32(f32_min_x86(v37, as_f32((uint32_t)v38))), 0, 32);
            return ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.5f), 0, 32) & v39;
        }
        if (v34 != 0) {
            v40 = 1.5f;
        } else {
            v40 = 0.75f;
        }
        v39 = insert128(v30, as_u32(f32_fma(-v40, v31, as_f32((uint32_t)v15))), 0, 32);
        return ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.5f), 0, 32) & v39;
    }
L_1451af606:
    sub_144fe3470(&local_b8, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    if (__builtin_expect(!!(v31 > -0.15f), 0)) {
        return 0;
    }
    v41 = local_b8;
    v42 = v_fmul32x4(v41, v41);
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v44 = as_f32(rsqrtss(as_u32(v43)));
    if (!(0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43))) || !(v31 > -0.5f)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v45);
        ((void (*)(FD_ANYARGS))sub_1402ecbd0)(a1->f0x8_64, as_f32((uint32_t)v45) + as_f32(as_u32(v31) & 0x7fffffff),   &v39);
        v15 = ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.5f), 0, 32) & v39;
    } else {
        v15 = 0;
    }
    return v15;
}

void sub_1451af7c0(void *a1, struct s_1451af8f0_0 *a2)
{
    sub_1451af830(a1, ((struct class_1462e6510 *)(sub_1451af7e0(a2)))); return;
}

void *sub_1451af7e0(struct s_1451af8f0_0 *a1)
{
    uint32_t local_4;

    local_4 = 0;
    return (void *)sub_1451af8f0(a1, a1, &local_4);
}

int8_t sub_1451af800(struct s_1451afb10_0 *a1, float a2)
{
    bool v1;

    v1 = a2 > as_f32((uint32_t)sub_1451af9e0(a1, 500, 500));
    return v1;
}

void sub_1451af830(void *a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_98;
    uint8_t local_88[16];

    class_1462e6510__vf70(a2, local_88);
    v1 = *(uint32_u *)&local_88[4];
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, local_88);
    *(uint128_t *)a1 = v_fmuladd32x4(0, v4, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v3, v_fmuladd32x4(0, v2, *(uint128_u *)local_88)));
    return;
}

uint64_t sub_1451af8f0(struct s_1451af8f0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v7;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_c8[32];
    uint8_t local_a8[8];
    uint8_t local_88[24];

    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_88);
    v1 = *(float_u *)&local_88[20];
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_a8);
    v2 = v1 - *(float_u *)&local_a8[4] + *(float_u *)a3;
    *(float_u *)a3 = v2;
    *(uint64_u *)local_88 = 6;
    sub_144eb44c0(a1->f0x30_8, a1->f0x9c_32, ((struct s_140001550_33 *)(local_88)));
    v3 = *(uint32_u *)&local_88[4];
    if (__builtin_expect(!!(v3 == 0), 1)) {
        *(float_u *)a3 = v2;
        return (uint64_t)a1;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(local_c8 + (v4 << 3) + 72);
        if (__builtin_expect(!!(v5 != 0 && v5 != (uint64_t)a2), 1)) {
            *(uint32_u *)local_a8 = *(uint32_u *)a3;
            v6 = sub_1451af8f0(((struct s_1400016d0_33 *)(v5)), a2, local_a8);
            v7 = *(float_u *)local_a8;
            a1 = (struct s_1451af8f0_0 *)(v7 > v2 ? v6 : (uint64_t)a1);
            v2 = f32_max_x86(v7, v2);
        }
        v4 = v4 + 1;
        if (v4 >= v3) break;
    }
    *(float_u *)a3 = v2;
    return (uint64_t)a1;
}

float sub_1451af9e0(struct s_1451afb10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v7, v8, v14;
    float v2, v5, v6, v10, v12, v13;
    struct s_1451af9e0_32 *v3;
    struct s_1451af9e0_33 *v4;
    struct s_1451af9e0_34 *v9;
    struct s_1451af9e0_35 *v11;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;

    if ((uint8_t)sub_1451afb10(a1, a2, &local_80, &local_88, ((uint64_t)(&local_8c))) == 0) {
        v1 = 0;
    } else {
        v2 = as_f32(local_8c);
        v3 = (struct s_1451af9e0_32 *)local_80;
        v4 = (struct s_1451af9e0_33 *)local_88;
        v5 = v3->f0x4_f32;
        v6 = v4->f0x4_f32;
        v7 = v4->f0x0_32;
        v8 = v3->f0x0_32;
        if ((uint8_t)sub_1451afb10(a1, a2 - a3, &local_80, &local_88, ((uint64_t)(&local_8c))) == 0) {
            v1 = 0;
        } else {
            v9 = (struct s_1451af9e0_34 *)local_88;
            v10 = as_f32(local_8c);
            v11 = (struct s_1451af9e0_35 *)local_80;
            v12 = -v2;
            v14 = v11->f0x0_32;
            v13 = v11->f0x4_f32;
            v1 = as_u32(f32_fma(v10, v9->f0x4_f32 - v13, v13 + f32_fma(v12, v6 - v5, -v5)) / (f32_fma(v10, (float)(int64_t)(uint64_t)(v9->f0x0_32 - v14), (float)(int64_t)(uint64_t)v14 + f32_fma(v12, (float)(int64_t)(uint64_t)(v7 - v8), -(float)(int64_t)(uint64_t)v8)) * 0.001f));
        }
    }
    return as_f32(v1);
}

int8_t sub_1451afb10(struct s_1451afb10_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v6;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    if (v2 == 0 || v2 < 2) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14abbef40 - a2;
    v4 = (uint32_t)(v2 - 2);
    for (;;) {
        if (*(uint32_u *)sub_1451afbc0(a1, (uint32_t)v4) <= v3) break;
        if ((int32_t)v4 <= 0) {
            return 0;
        }
        v4 = (uint32_t)(v4 - 1);
    }
    *(uint64_u *)a4 = ((uint64_u)(sub_1451afbc0(a1, (uint32_t)(v4 + 1))));
    v5 = ((uint64_t)(sub_1451afbc0(a1, (uint32_t)v4)));
    *(uint64_u *)a3 = v5;
    v6 = *(uint32_u *)v5;
    *(float_u *)v1 = (float)(int64_t)(uint64_t)(v3 - v6) / (float)(int64_t)(uint64_t)(*(uint32_u *)*(uint64_u *)a4 - v6);
    return 1;
}

void *sub_1451afbc0(struct s_1451afbc0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x4_32 - a1->f0x0_32;
    v2 = (v1 > -1 ? v1 : v1 + 25) + a2;
    v3 = mulhi_u64((uint64_t)v2, 0x47ae147ae147ae15);
    return ((char *)((void *)a1)) + ((v2 - (((uint32_t)v3 + (uint32_t)((v2 - v3) >> 1)) >> 4) * 25) << 4) + 8;
}

uint128_t sub_1451afc10(struct s_1451afc10_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1451b12d0_0 *v2;
    struct s_1451afd90_0 *v3;
    float v4, v9, v10, v11, v12;
    uint8_t v5;
    uint128_t v6, v7, v8, v13;
    uint64_t v14;
    uint32_t local_6c;

    if (0.0f >= a3) {
        return a2;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return a2;
    }
    v3 = (struct s_1451afd90_0 *)sub_1451b12d0(v2);
    if (v3 == NULL) {
        return a2;
    }
    v4 = as_f32(a5);
    v5 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v5, v1, &local_6c) == 0) {
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)local_6c << 4));
    }
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_max_x86(0.0f, f32_fma(-as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)), *(float_u *)&g_14abbef4c, a3));
    v12 = v11 * a4;
    if (!(v4 > 0.0f)) {
        v13 = 0x7f7fffff;
    } else {
        v13 = (uint128_t)as_u32(f32_sqrt(f32_fma(v4 + v4, v11, as_f32((uint32_t)a2) * as_f32((uint32_t)a2))));
    }
    v14 = sub_14515d8c0(a1);
    a2 = insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)sub_1451afd90(v3, a2, v12, (uint8_t)v14)))), 0, 32);
    return a2;
}

float sub_1451afd90(struct s_1451afd90_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v8, v9, v10, v12, v13, v14;
    float v2;
    bool v5, v6;
    double v7;
    uint64_t v11;

    if (a3 == 3.4028235e38f) {
        return 3.4028235e38f;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(a1, a2, 0.0, a4,   &v1);
    v2 = as_f32((uint32_t)v1) + a3;
    v3 = insert128(v1, as_u32(v2), 0, 32);
    if (a4 == 0) {
        v4 = sub_14515d880();
        v5 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || v5) {
            v6 = f32_unordered(as_f32((uint32_t)v4), 1.0f);
            v7 = (double)f32_max_x86(v2, 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v4), 1.0f) || v6) {
                v8 = v_fdiv64x2(v_shuffle64x2((uint128_t)as_u64(v7), (uint128_t)as_u64(v7), 0, 0), insert128(*(uint128_u *)&a1->f0xa0_64, a1->f0x78_64, 64, 64));
                v9 = v_fdiv64x2(u128(0x3ff0000000000000, 0x3ff0000000000000), insert128(*(uint128_u *)&a1->f0xa8_64, a1->f0x80_64, 64, 64));
                v10 = pow(v8, v9);
                v11 = v_fconvert64to32x2(v_shuffle64x2(v10, as_u128(pow(v_shuffle64x2(v8, v8, 1, 2), v_shuffle64x2(v9, v9, 1, 2))), 0, 2));
                return f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 3, 5, 7))), as_f32((uint32_t)v4), as_f32((uint32_t)(v11 >> 32)));
            }
            v12 = insert128(v1, as_u64(v7 / a1->f0xa0_f64), 0, 64);
            v13 = insert128(0x3ff0000000000000, as_u64(1.0 / a1->f0xa8_f64), 0, 64);
            v14 = pow(v12, v13);
            return (float)as_f64((uint64_t)v14);
        }
    }
    if (!(v2 > 0.0f)) {
        v3 = 0;
    }
    v12 = insert128(v3, as_u64((double)as_f32((uint32_t)v3) / a1->f0x78_f64), 0, 64);
    v13 = insert128(0x3ff0000000000000, as_u64(1.0 / a1->f0x80_f64), 0, 64);
    v14 = pow(v12, v13);
    return (float)as_f64((uint64_t)v14);
}

__regs_t sub_1451afee0(struct s_1451afee0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t rax;
    uint128_t v1, v6, v11, v13, v15, v16, v17, v19, v20, v24, v25;
    struct s_1451afee0_32 *v2, *v4, *v5;
    bool v3, v7, v8, v10, v14;
    uint64_t v9, v22;
    float v12, v18, v21;
    double v23, v26;

    if (!(as_f32(as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)a3)) & 0x7fffffff) > 1e-12f)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a4 != 0), 1)) {
            v2 = ((struct s_1451afee0_32 *)(((char *)((void *)a1)) + 240));
            v3 = as_f32((uint32_t)a2) > as_f32((uint32_t)a3);
            v4 = (struct s_1451afee0_32 *)(v3 ? (uint64_t)a1 + 120 : (uint64_t)a1 + 200);
            v5 = (struct s_1451afee0_32 *)(!(as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) ? (uint64_t)v2 : (uint64_t)a1 + 160);
            if (v3) goto L_b5;
            v6 = 0;
        } else {
            v6 = sub_14515d880();
            v2 = ((struct s_1451afee0_32 *)(((char *)((void *)a1)) + 240));
            v4 = (struct s_1451afee0_32 *)(as_f32((uint32_t)a2) > as_f32((uint32_t)a3) ? (uint64_t)a1 + 120 : (uint64_t)a1 + 200);
            v7 = !(as_f32((uint32_t)a2) > as_f32((uint32_t)a3));
            v5 = (struct s_1451afee0_32 *)(v7 ? (uint64_t)v2 : (uint64_t)a1 + 160);
            if (!v7) {
                v8 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !v8) goto L_b5;
                v9 = (uint64_t)sub_145ecc6f0;
                goto L_b16;
            }
        }
        v9 = a1->f0x1c0_16 == 0 ? (uint64_t)sub_1451b0130 : (a1->f0x138_32 == 0 ? (uint64_t)sub_1451b0130 : (uint64_t)sub_14028eb30);
        v10 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !v10), 0)) {
            ((fn_t)v9)(v2, v4,   &v11);
            v12 = as_f32((uint32_t)v11);
            rax = ((fn_t)v9)(a2, v4,   &v13);
            return __regs(  rax,   insert128(v13, as_u32(as_f32((uint32_t)v13) - v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        }
    L_b16:
        v14 = f32_unordered(as_f32((uint32_t)v6), 1.0f);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v6), 1.0f) && !v14), 1)) {
            ((fn_t)v9)(v2, v5,   &v15);
            v4 = v5;
            v12 = as_f32((uint32_t)v15);
            rax = ((fn_t)v9)(a2, v4,   &v13);
            return __regs(  rax,   insert128(v13, as_u32(as_f32((uint32_t)v13) - v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        }
        ((fn_t)v9)(v2, v4,   &v16);
        ((fn_t)v9)(a2, v4,   &v17);
        v18 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
        ((fn_t)v9)(a3, v5,   &v19);
        rax = ((fn_t)v9)(a2, v5,   &v20);
        v21 = as_f32(as_u32(v18) & 0x7fffffff);
        v1 = insert128(v6, as_u32(f32_fma(as_f32(as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)v19)) & 0x7fffffff) - v21, as_f32((uint32_t)v6), v21)), 0, 32);
    }
    return __regs(  rax,   v1);
L_b5:
    v22 = v4->f0x8_64;
    v23 = v4->f0x0_f64;
    ((double (*)(FD_ANYARGS))pow)((double)f32_max_x86(as_f32((uint32_t)a3), 0.0f), v22,   &v24);
    v12 = (float)(v23 * as_f64((uint64_t)v24));
    ((double (*)(FD_ANYARGS))pow)((double)f32_max_x86(as_f32((uint32_t)a2), 0.0f), v22,   &v25);
    v26 = v23 * as_f64((uint64_t)v25);
    v13 = insert128((uint128_t)as_u64(v26), as_u32((float)v26), 0, 32);
    rax = __clobbered_rax;
    return __regs(  rax,   insert128(v13, as_u32(as_f32((uint32_t)v13) - v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
}

float sub_1451b0130(uint128_t a1, struct s_1451b0130_1 *a2)
{
    double v1;
    uint128_t v2;

    v1 = a2->f0x8_f64;
    v2 = exp(as_f64((uint64_t)(insert128(a1, as_u64((double)f32_max_x86(as_f32((uint32_t)a1), 0.0f)), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))) * a2->f0x10_f64);
    return (float)f64_fma(v1, as_f64((uint64_t)v2), a2->f0x0_f64);
}

uint64_t sub_1451b0180(struct s_1410e18c0_0 *a1, void *a2, float a3)
{
    int32_t v1;
    float v2, v6, v7, v8, v11, v13;
    void *v3;
    uint8_t v4;
    int8_t v5;
    struct s_1451ba8a0_0 *v9;
    uint128_t v10, v12, v14;
    uint64_t v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = f32_to_i32_trunc(a3);
    v2 = a3 - f32_round_trunc(a3);
    v3 = ((char *)((void *)a1)) + (int64_t)v1 * 160;
    v4 = *(uint8_t *)(((char *)(v3)) + 174);
    if (__builtin_expect(!!((v4 & 0x10) == 0), 0)) {
        v5 = *(uint8_t *)(((char *)(v3)) + 172);
        if ((v4 & 0x20) == 0) {
            v6 = 0.0f;
        } else {
            v6 = 0.5f;
        }
        v7 = f32_fma(v2, 0.5f, v6);
        v8 = v7 + -1.0f;
        if (__builtin_expect(!!(0.0f > v7 || !(0.0f > v8)), 0)) {
            if (v5 < 0) {
                return sub_1410e18c0(a1, a2, (uint32_t)v1);
            }
            v9 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + ((uint32_t)((uint64_t)(uint8_t)v5 * 5) << 4) + 5968));
            if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)), 0)) {
                v10 = 0;
                goto L_b13;
            }
            v11 = v7 + -0.5f;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
                v12 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v5 << 2) + 7248);
                v10 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                goto L_b13;
            }
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
                v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                goto L_b13;
            }
            local_48 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            if ((uint8_t)sub_1451c19a0(v9, &local_48, &local_98, 0) == 0) {
                return sub_1410e18c0(a1, a2, (uint32_t)v1);
            }
        } else {
            if (v5 < 0) {
                return sub_1410e18c0(a1, a2, (uint32_t)v1);
            }
            v9 = ((struct s_1402b1050_0 *)(((char *)((void *)a1)) + ((uint32_t)((uint64_t)(uint8_t)v5 * 5) << 4) + 5968));
            if (1e-6f >= v7) {
                v10 = 0;
                goto L_b13;
            }
            v13 = v7 + -0.5f;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                v14 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v5 << 2) + 7248);
                v10 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                goto L_b13;
            }
            if (v8 >= -1e-6f) {
                v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                goto L_b13;
            }
            local_58 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            if ((uint8_t)sub_1451c19a0(v9, &local_58, &local_98, 0) == 0) {
                return sub_1410e18c0(a1, a2, (uint32_t)v1);
            }
        }
        local_78 = local_98;
        sub_1451bc7b0(v9, &local_68, &local_78, 0);
        v10 = local_68;
    L_b13:
        local_88 = v10;
        v15 = sub_1451ba8a0(v9, a2, &local_88);
    } else {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f800000;
        local_38 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        v15 = sub_1451bab30(a1, (uint32_t)v1, &local_38, a2);
    }
    return v15;
}

void sub_1451b03e0(struct s_1451b03e0_0 *a1, float a2, float a3)
{
    struct s_1451b03e0_33 *v1;
    float v2, v6, v8, v9, v10, v12, v13, v14, v15, v20, v22, v23, v24, v25, v26, v27, v28;
    uint8_t v3;
    uint32_t v4, v17, v18;
    uint64_t v5, v7, v19, v21;
    uint128_t v11, v16, v29;

    v1 = (struct s_1451b03e0_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = f32_fma(a2, 0.05263158f, -0.05263158f);
    v3 = (1.0f > a3) | ((v1->f0x28_8 & 4) >> 2);
    if (__builtin_expect(!!(v2 > 1.0f || 0.0f > v2), 0)) {
        if (v3 == 0) {
            v4 = *(uint32_u *)&g_14abbef40;
            if (v4 - a1->f0x60_32 > 2500) {
                a1->f0x60_32 = v4;
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(a3 < 20.0f) & 0xbf000000);
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                v8 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), f32_fma(v6, -3.051851e-5f, 1.5259255e-5f), f32_fma(a1->f0x5c_f32, -0.25f, v6));
                v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < -0.5f), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v8)), 0, 32)));
                a1->f0x54_f32 = v9;
            } else {
                v9 = a1->f0x54_f32;
            }
            v10 = f32_fma(v9, *(float_u *)&g_14abbef4c, a1->f0x58_f32);
            v11 = ~insert128(0x3d579436, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
            v12 = *(float_u *)&g_14a031658;
            v13 = -as_f32((uint32_t)v11);
            v14 = f32_fma(v13, v12, -0.0f);
            v15 = f32_fma(v13, 2.0f, -0.0f);
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(v12 * as_f32((uint32_t)v11), v10)));
            a1->f0x58_32 = v16;
            v17 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v15), 0, 32), (uint128_t)as_u32(v15), insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11) + as_f32((uint32_t)v11), as_f32((uint32_t)v16))), 0, 32));
            a1->f0x5c_32 = v17;
            return;
        }
    } else if (v3 == 0) {
        v18 = *(uint32_u *)&g_14abbef40;
        if (v18 - a1->f0x60_32 > 2500) {
            a1->f0x60_32 = v18;
            v19 = *(uint64_u *)&g_146df5b88;
            v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(a3 < 20.0f) & 0xbf000000);
            v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint64_u *)&g_146df5b88 = v21;
            v22 = f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fff), f32_fma(v20, -3.051851e-5f, 1.5259255e-5f), f32_fma(a1->f0x5c_f32, -0.25f, v20));
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < -0.5f), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v22)), 0, 32)));
            a1->f0x54_f32 = v23;
        } else {
            v23 = a1->f0x54_f32;
        }
        v24 = *(float_u *)&g_14a031658;
        v25 = f32_fma(v23, *(float_u *)&g_14abbef4c, a1->f0x58_f32);
        v26 = -v2;
        v27 = f32_fma(v26, v24, -0.0f);
        v28 = f32_fma(v26, 2.0f, -0.0f);
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < v27), (uint128_t)as_u32(v27), (uint128_t)as_u32(f32_min_x86(v24 * v2, v25)));
        a1->f0x58_32 = v29;
        v17 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v28), 0, 32), (uint128_t)as_u32(v28), insert128(0x3d579436, as_u32(f32_min_x86(v2 + v2, as_f32((uint32_t)v29))), 0, 32));
        a1->f0x5c_32 = v17;
        return;
    }
    a1->f0x5c_32 = 0;
    a1->f0x54_64 = 0;
    return;
}

int8_t sub_1451b06a0(struct s_1451b06a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v3, v6, v13;
    uint8_t v2, v4, v5;
    uint64_t v7, v16, v19, v31, v37, v53, v70;
    uint128_t v8, v15, v18, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32, v35, v38, v39, v40, v41,
        v42, v43, v45, v46, v47, v48, v51, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v68,
        v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v83, v84;
    int32_t v9, v10, v11, v12;
    void *v14, *v17, *v34, *v50, *v67;
    float v20, v27, v33, v36, v44, v49, v52, v60, v66, v69, v77, v82;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = a1->f0x15f0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a7;
        v4 = a6;
        v5 = a9;
        v6 = a8;
        local_a8 = *(uint128_t *)a2;
        v7 = ((int32_t (*)(FD_ANYARGS))sub_1451b0bc0)(a1, &local_a8, local_98, v4, v3, v6, v5,   &v8);
        v9 = (int32_t)v7 > 1 ? (uint32_t)v7 : 1;
        v11 = (uint32_t)v7 + 1;
        v10 = v1 - 1;
        v12 = v11 >= v10 ? v10 : v11;
        if (v9 > v12) {
            v13 = 0xffffffff;
        } else {
            v14 = (void *)a5;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                if (v5 == 0) {
                    if (v14 == NULL) {
                        v15 = *(uint128_t *)a2;
                        v16 = ((uint64_t)(uint32_t)v9 << 5) + ((uint64_t)(uint32_t)v9 << 7);
                        v17 = ((char *)((void *)a1)) + v16 + 32;
                        v18 = *(uint128_t *)(((char *)((void *)a1)) + 16 + v16 - 144);
                        v19 = (uint64_t)(uint32_t)v9 - 1;
                        v20 = 3.4028235e38f;
                        v13 = 0xffffffff;
                        for (;;) {
                            v21 = *(uint128_t *)v17;
                            v22 = v_fsub32x4(v21, v18);
                            v23 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v15, v18), v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v25) > 0.0f)) {
                                v26 = v18;
                                v27 = 0.0f;
                            } else {
                                v28 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                v27 = as_f32((uint32_t)v_fdiv32x4(v25, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
                                if (v27 >= 1.0f) {
                                    v26 = v21;
                                    v27 = 1.0f;
                                } else {
                                    v26 = v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v18);
                                }
                            }
                            v30 = v_fsub32x4(v15, v26);
                            v31 = v19 + 1;
                            v32 = v_fmul32x4(v30, v30);
                            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                            if (v20 > v33) {
                                v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v22, v18);
                            }
                            v13 = v20 > v33 ? (uint32_t)v19 : v13;
                            v20 = f32_min_x86(v33, v20);
                            v17 = ((char *)(v17)) + 160;
                            if ((uint32_t)v12 == v31) break;
                            v18 = v21;
                            v19 = v31;
                        }
                    } else {
                        v34 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v9 * 160 + 32;
                        v35 = *(uint128_t *)a2;
                        v36 = 3.4028235e38f;
                        v37 = (uint64_t)(uint32_t)v9 - 1;
                        v13 = 0xffffffff;
                        for (;;) {
                            v38 = *(uint128_t *)(((char *)(v34)) - 160);
                            v39 = *(uint128_t *)v34;
                            v40 = v_fsub32x4(v39, v38);
                            v41 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v35, v38), v40), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v43) > 0.0f)) {
                                v39 = v38;
                                v44 = 0.0f;
                            } else {
                                v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v44 = as_f32((uint32_t)v_fdiv32x4(v43, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))));
                                if (v44 >= 1.0f) {
                                    v44 = 1.0f;
                                } else {
                                    v39 = v_fmuladd32x4(v40, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v38);
                                }
                            }
                            v47 = v_fsub32x4(v35, v39);
                            v48 = v_fmul32x4(v47, v47);
                            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                            if (v36 > v49) {
                                *(float_u *)v14 = v44;
                                v35 = *(uint128_t *)a2;
                                v36 = v49;
                                v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v40, v38);
                                v13 = v37;
                            }
                            v37 = v37 + 1;
                            v34 = ((char *)(v34)) + 160;
                            if ((uint32_t)v12 == v37) break;
                        }
                    }
                } else {
                    v50 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v9 * 160 + 32;
                    v51 = *(uint128_t *)a2;
                    v52 = 3.4028235e38f;
                    v53 = (uint64_t)(uint32_t)v9 - 1;
                    v13 = 0xffffffff;
                    for (;;) {
                        v54 = *(uint128_t *)(((char *)(v50)) - 160);
                        v55 = *(uint128_t *)v50;
                        v56 = v_fsub32x4(v55, v54);
                        v57 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v51, v54), v56), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v59) > 0.0f)) {
                            v55 = v54;
                            v60 = 0.0f;
                        } else {
                            v61 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v60 = as_f32((uint32_t)v_fdiv32x4(v59, v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
                            if (v60 >= 1.0f) {
                                v60 = 1.0f;
                            } else {
                                v55 = v_fmuladd32x4(v56, v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v54);
                            }
                        }
                        v63 = v_fsub32x4(v51, v55);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                        if (v52 > v66) {
                            if (v14 != NULL) {
                                *(float_u *)v14 = v60;
                                v51 = *(uint128_t *)a2;
                            }
                            v52 = v66;
                            v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v56, v54);
                            v13 = v53;
                        }
                        v53 = v53 + 1;
                        v50 = ((char *)(v50)) + 160;
                        if ((uint32_t)v12 == v53) break;
                    }
                }
            } else {
                v67 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v9 * 160 + 48;
                v68 = *(uint128_t *)a2;
                v69 = 3.4028235e38f;
                v70 = (uint64_t)(uint32_t)v9 - 1;
                v13 = 0xffffffff;
                do {
                    v71 = *(uint128_t *)(((char *)(v67)) - 160);
                    v72 = *(uint128_t *)v67;
                    v73 = v_fsub32x4(v72, v71);
                    v74 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v68, v71), v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v76) > 0.0f)) {
                        v72 = v71;
                        v77 = 0.0f;
                    } else {
                        v78 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v77 = as_f32((uint32_t)v_fdiv32x4(v76, v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))));
                        if (v77 >= 1.0f) {
                            v77 = 1.0f;
                        } else {
                            v72 = v_fmuladd32x4(v73, v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), v71);
                        }
                    }
                    v80 = v_fsub32x4(v68, v72);
                    v81 = v_fmul32x4(v80, v80);
                    if (v5 == 0) {
                        v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                    } else {
                        v83 = v_shuffle32x4(v81, 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                    }
                    if (!(v69 > v82)) goto continue_b13;
                    if (v14 != NULL) {
                        *(float_u *)v14 = v77;
                        v68 = *(uint128_t *)a2;
                    }
                    v69 = v82;
                    v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), v73, v71);
                    v13 = v70;
                continue_b13:
                    v70 = v70 + 1;
                    v67 = ((char *)(v67)) + 160;
                } while ((uint32_t)v12 != v70);
            }
        }
        *(uint128_t *)a3 = v8;
        if (a4 != NULL) {
            *(uint32_u *)a4 = v13;
        }
        v2 = v13 != -1;
    }
    return v2;
}

int32_t sub_1451b0bc0(struct s_1451b0bc0_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6;
    uint32_t v7, v24, v31;
    void *v8, *v9, *v13, *v22, *v29;
    uint64_t v10, v12, v20, v21;
    float v11, v18, v23, v28, v30, v35;
    uint128_t v14, v15, v16, v17, v19, v25, v26, v27, v32, v33, v34;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a1->f0x15f0_32;
    v5 = v3 > -1 ? (v3 < v4 ? v3 : v4) : 0;
    v6 = v2 < 0 ? v4 : (v2 < v4 ? v2 : v4);
    if (v5 >= v6) {
        v7 = 0xffffffff;
    } else {
        if (v1 != 0) {
            v8 = ((char *)((void *)a1)) + 16;
            v9 = ((char *)((void *)a1)) + (int64_t)v5 * 160 + 48;
            v10 = v5;
            v11 = 3.4028235e38f;
            v12 = v6 - (int64_t)v5;
            v7 = 0xffffffff;
            for (;;) {
                if (a4 == 0) {
                    v13 = ((char *)(v8)) + v10 * 160 + 16;
                } else {
                    v13 = v9;
                }
                v14 = *(uint128_t *)v13;
                v15 = v_fsub32x4(*(uint128_t *)a2, v14);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                if (v11 > v18) {
                    *(uint128_t *)a3 = v14;
                    v11 = v18;
                    v7 = v10;
                }
                if (v12 == 1) {
                    return v7;
                }
                v9 = ((char *)(v9)) + 160;
                v10 = v10 + 1;
                v12 = v12 - 1;
            }
        }
        v19 = *(uint128_t *)a2;
        v20 = v6 - (int64_t)v5;
        v21 = (int64_t)v5 * 160;
        if (a4 != 0) {
            v22 = ((char *)((void *)a1)) + v21 + 48;
            v23 = 3.4028235e38f;
            v24 = v5;
            v7 = 0xffffffff;
            for (;;) {
                v25 = *(uint128_t *)v22;
                v26 = v_fsub32x4(v19, v25);
                v27 = v_fmul32x4(v26, v26);
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                if (v23 > v28) {
                    v19 = *(uint128_t *)a2;
                    *(uint128_t *)a3 = v25;
                    v23 = v28;
                    v7 = v24;
                }
                if (v20 == 1) {
                    return v7;
                }
                v22 = ((char *)(v22)) + 160;
                v24 = v24 + 1;
                v20 = v20 - 1;
            }
        }
        v29 = ((char *)((void *)a1)) + v21 + 32;
        v30 = 3.4028235e38f;
        v31 = v5;
        v7 = 0xffffffff;
        do {
            v32 = *(uint128_t *)v29;
            v33 = v_fsub32x4(v19, v32);
            v34 = v_fmul32x4(v33, v33);
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            if (v30 > v35) {
                *(uint128_t *)a3 = v32;
                v19 = *(uint128_t *)a2;
                v30 = v35;
                v7 = v31;
            }
            v29 = ((char *)(v29)) + 160;
            v31 = v31 + 1;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    return v7;
}

float sub_1451b0d40(struct s_1451b0d40_0 *a1, float a2, struct s_1451b0d40_2 *a3)
{
    uint32_t v1, v3, v9, v12, v18;
    struct s_1451b0d40_32 *v2;
    float v4, v5, v24, v25, v26, v27, v28;
    struct s_1451b0d40_34 *v6;
    int8_t v7;
    struct s_1451b0d40_44 *v8;
    struct s_1451b0d40_36 *v10;
    struct s_1451b0d40_37 *v11;
    struct s_1451b0d40_38 *v13;
    struct s_1451b0d40_39 *v14;
    int16_t v15;
    struct s_1451b0d40_42 *v16;
    uint8_t v17, v20;
    struct s_1451b0d40_40 *v19;
    int32_t v21;
    struct s_1451b0d40_41 *v22;
    struct s_1451b0d40_43 *v23;
    uint128_t v29, v30;
    uint8_t local_80[4];
    uint32_t local_7c;

    v1 = a3->f0x9c_32;
    v2 = (struct s_1451b0d40_32 *)sub_144eb34d0(v1);
    if (__builtin_expect(!!(v2 != NULL && (int8_t)v2->f0x10_8 <= -1), 0)) {
        v3 = 0x41400000;
    } else {
        v4 = a1->f0x34_f32;
        v5 = a1->f0x3c_f32;
        if (sub_144e4f2a0(v1) != 0) {
            v4 = v4 + 0.5f;
            v5 = v5 + 1.5f;
        } else if ((uint8_t)sub_1451b1100(*(uint32_u *)(a3->f0x20_64 + 92)) != 0) {
            v4 = v4 + 0.5f;
            v5 = v5 + 1.5f;
        }
        v6 = (struct s_1451b0d40_34 *)sub_144e24640(v1);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if ((v6->f0x645_8 & 0x40) != 0 && v6->f0x63c_8 == 1) {
                v7 = v6->f0x63d_8;
                if ((v6->f0x7c0_8 & 2) == 0) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_1451b0d40_44 *)v6->f0x780_64;
                }
                if ((int32_t)v8->f0x15f4_32 >= v7) goto L_1451b10a1;
            }
        }
        if (__builtin_expect(!!(a3->f0xfa_8 == 1), 0)) {
        L_1451b10a1:
            sub_1452d4d70(((struct class_1461f7650 *)(a3)), local_80, &local_7c);
            v4 = f32_fma(*(float_u *)(g_146183988 + ((uint64_t)(a3->f0xfa_8 == 1) << 2)), as_f32(local_7c), v4);
        }
        v9 = *(uint32_u *)(a1->f0x8_64 + 156);
        v10 = (struct s_1451b0d40_36 *)sub_144e24670(v9);
        if (v10 != NULL) {
            v11 = (struct s_1451b0d40_37 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v10)) + 1488)));
            if (v11 != NULL && v11->f0x2b_8 <= 1) {
                v4 = v4 + 0.25f;
            }
            v12 = v10->f0x130_32;
            v13 = (struct s_1451b0d40_38 *)sub_144f58130((uint8_t)v12, v10->f0x160_64);
            if ((v13 != NULL && v13->f0x33_8 != 0) || (v10->f0x17_8 & 0x10) != 0) {
                v5 = v5 * 0.33f;
            }
            v14 = (struct s_1451b0d40_39 *)sub_144f589a0(v12, v10->f0x180_64);
            if (v14 != NULL && v14->f0x30_32 == 4) {
                v15 = v10->f0x6e8_16;
                v16 = (struct s_1451b0d40_42 *)sub_144f589c0(v14->f0x18_32, ((struct s_1414e0810_1 *)(v14->f0x20_64)));
                if (v16 != NULL && (int16_t)v16->f0x4_16 <= v15) {
                    v17 = v14->f0x34_8;
                    if (__builtin_expect(!!((v17 & 8) == 0), 0)) {
                        v5 = v5 * f32_fma(as_f32((uint32_t)sub_144f58a90(v14)), -0.85f, 1.0f);
                        if ((v17 & 1) != 0) {
                            v4 = f32_min_x86(v4, 1.0f);
                        }
                    }
                }
            }
        }
        v18 = a3->f0x9c_32;
        v19 = (struct s_1451b0d40_40 *)sub_144e24640(v18);
        if (v19 != NULL) {
            if ((v19->f0x645_8 & 1) != 0) {
                v20 = v19->f0x14_8;
                if ((v20 & 1) != 0 && (v20 & 0x10) == 0) {
                    v21 = v19->f0x10_32;
                    if (v21 != -1) {
                        if (v21 <= (int16_t)v19->f0x768_16) {
                            v5 = v5 * f32_fma(v19->f0x0_f32, -0.85f, 1.0f);
                            if ((v20 & 2) != 0) {
                                v4 = f32_min_x86(v4, 1.0f);
                            }
                        }
                    }
                }
            }
        }
        v22 = (struct s_1451b0d40_41 *)sub_144eb3750(v9);
        if (v22 != NULL) {
            v23 = (struct s_1451b0d40_43 *)sub_144f02de0(v22->f0x9c_32);
            if (v23 == NULL) {
                v24 = 1.0f;
            } else if ((uint8_t)sub_1402edfa0(v23->f0x8_64, v18) == 0) {
                v24 = 1.0f;
            } else {
                v5 = f32_min_x86(v5, 0.5f);
                v4 = f32_min_x86(v4, 0.5f);
                v24 = 1.5f;
            }
        } else {
            v24 = 1.0f;
        }
        v25 = f32_fma(a2, 0.050251257f, -0.0050251256f);
        v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
        v27 = f32_fma(v26 * v26, v5 - v4, v4);
        if (!(a2 > 5.0f)) {
            v28 = 0.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a3, 0.0, 1.0f, 0.0,   &v29);
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1->f0x8_64, 0.0, 1.0f, 0.0,   &v30);
            v28 = f32_fma(-as_f32((uint32_t)v29), v24, 0.1f) + as_f32((uint32_t)v30);
        }
        v3 = as_u32(f32_max_x86(v28, v27));
    }
    return as_f32(v3);
}

int8_t sub_1451b1100(uint32_t a1)
{
    return sub_1451b1350(*(uint64_u *)(((char *)(sub_144e929d0(a1))) + 96));
}

uint64_t sub_1451b1120(struct s_1451b1120_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint64_t v7;
    uint32_t local_4c;

    v1 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v1, a1->f0x9c_32, &local_4c) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_4c << 4));
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    ((float (*)(FD_ANYARGS))sub_1451b1200)(a1, a2, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32), a3, a4,   &v7);
    return v7;
}

float sub_1451b1200(struct s_1451b1200_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v7, v8;
    struct s_1451b12d0_0 *v2;
    struct s_1451afee0_0 *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6;

    v1 = as_f32(a5);
    if (as_f32((uint32_t)a2) >= as_f32((uint32_t)a3)) {
        return 0.0f;
    }
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_1451afee0_0 *)sub_1451b12d0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_14515d8c0(a1);
        ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v3, a3, a2, (uint8_t)v5,   &v6);
        v7 = as_f32((uint32_t)v6) / a4;
        if (v1 > 0.0f) {
            v8 = f32_fma(-as_f32((uint32_t)a2), as_f32((uint32_t)a2), as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) / (v1 + v1);
        } else {
            v8 = 0.0f;
        }
        v4 = as_u32(f32_max_x86(v7, v8));
    }
    return as_f32(v4);
}

uint64_t sub_1451b12d0(struct s_1451b12d0_0 *a1)
{
    struct s_1451b12d0_32 *v1;
    uint32_t local_14;

    v1 = (struct s_1451b12d0_32 *)sub_1451b1310(((struct s_1451b1310_0 *)(a1)));
    sub_1402ecc60(a1->f0x68_64, &local_14);
    return sub_1402eccc0(v1->f0x0_32, ((void *)(v1->f0x8_64)), local_14);
}

void *sub_1451b1310(struct s_1451b1310_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x70_32;
    v2 = *(uint64_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 96);
    if (v1 != 0) {
        v3 = v1;
    } else {
        v3 = a1->f0x64_32;
    }
    v4 = (void *)sub_1402ecc90(v2, v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return ((void *)(sub_1402ed0e0(v2)));
    }
    return v4;
}

int8_t sub_1451b1350(uint64_t a1)
{
    struct s_1451b1350_32 *v1;
    void *v2, *v3, *v8, *v9;
    uint32_t v4, v7, v10, v12, v17;
    struct s_1451b1350_33 *v5;
    uint64_t v6, v11, v13, v15, v16;
    struct s_1451b1350_34 *v14;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 1)) {
        v2 = (void *)v1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = *(uint32_u *)v2;
        v5 = ((struct s_1451b1350_33 *)(((char *)(v3)) + v4));
        if (*(uint64_u *)((v4 != 0 ? (uint64_t)v5 : (uint64_t)v4) + 32) != a1) {
            v6 = 4;
            do {
                v7 = *(uint32_u *)(((char *)(v2)) + v6);
                v5 = ((struct s_1451b1350_33 *)(((char *)(v3)) + v7));
                v6 = v6 + 4;
            } while (*(uint64_u *)((v7 != 0 ? (uint64_t)v5 : (uint64_t)v7) + 32) != a1);
        }
    } else {
        v8 = (void *)v1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = v1->f0x14_32 - 1;
        v11 = v10 >> 1;
        v12 = *(uint32_u *)(((char *)(v8)) + (v11 << 2));
        v5 = ((struct s_1451b1350_33 *)(((char *)(v9)) + v12));
        v13 = *(uint64_u *)((v12 != 0 ? (uint64_t)v5 : (uint64_t)v12) + 32);
        if (v13 == a1) {
            v14 = ((struct s_140755c60_0 *)(*(ptr_u *)((v5->f0x19_8 != 0 ? (uint64_t)v5 : 0) + 16)));
            return sub_1402f4220(v14->f0x54_32, ((void *)(v14->f0x58_64)), 0x79db097a);
        }
        v15 = 0;
        v16 = v10;
        do {
            if (__builtin_expect(!!(v13 <= a1), 1)) {
                v15 = (uint32_t)v11 + 1;
            } else {
                v16 = (uint32_t)v11 - 1;
            }
            v11 = (uint32_t)(v15 + v16) >> 1;
            v17 = *(uint32_u *)(((char *)(v8)) + (v11 << 2));
            v5 = ((struct s_1451b1350_33 *)(((char *)(v9)) + v17));
            v13 = *(uint64_u *)((v17 != 0 ? (uint64_t)v5 : (uint64_t)v17) + 32);
        } while (v13 != a1);
    }
    v14 = ((struct s_140755c60_0 *)(*(ptr_u *)((v5->f0x19_8 != 0 ? (uint64_t)v5 : 0) + 16)));
    return sub_1402f4220(v14->f0x54_32, ((void *)(v14->f0x58_64)), 0x79db097a);
}

void *sub_1451b1440(struct s_1451b1440_0 *a1)
{
    struct s_1451b1440_32 *v1, *v21, *v31, *v62, *v78;
    uint64_t v2, v50, v61, v72, v73, v84, v95, v102, v103, v116, v119;
    struct s_1451b1440_33 *v3;
    void *v4, *v18, *v36, *v43, *v47, *v51, *v74, *v83, *v85, *v92, *v99, *v100, *v112;
    struct s_1451b1da0_1 *v5;
    struct s_1451b1da0_2 *v6;
    uint32_t v7, v9, v11, v12, v13, v14, v15, v19, v22, v24, v25, v26, v27, v30, v32, v34, v35, v37, v38,
        v39, v40, v44, v45, v48, v49, v52, v53, v54, v55, v56, v57, v58, v63, v65, v66, v67, v68, v69,
        v77, v79, v81, v82, v88, v89, v91, v93, v94, v96, v97, v98, v105, v106, v107, v108, v109, v113,
        v115, v117, v118, v120, v122, v123, v124, v125, v126, v127;
    struct s_1451b1440_34 *v8;
    struct s_1451b1440_42 *v10;
    uint8_t v16, v17, v29, v60, v70, v71, v76, v87, v110, v111;
    int64_t v20;
    struct s_1451b1440_43 *v23;
    bool v28, v41, v42, v59, v128, v129;
    struct s_1451b1440_44 *v33;
    struct s_14006a150_1 *v46;
    struct s_1451b1440_38 *v64;
    struct s_1451b1440_39 *v75;
    struct s_1451b1440_40 *v80;
    struct s_1451b1440_41 *v86;
    struct s_1451b1440_35 *v90;
    struct s_1451b1440_36 *v101;
    uint128_t v104;
    struct s_1451b1440_45 *v114;
    struct s_1451b1440_37 *v121;
    uint64_t local_58;
    uint64_t local_48;

    v1 = (struct s_1451b1440_32 *)sub_14006a0c0(a1, 17);
    v2 = sub_1451b1c60(((struct s_1402720a0_2 *)(a1->f0x8_64 + 1488)));
    v3 = (struct s_1451b1440_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)v2 != -1), 0)) {
        v4 = ((char *)((void *)v3)) + 1488;
        v5 = (struct s_1451b1da0_1 *)sub_14509acd0(v4, (uint32_t)v2 - 1);
        v6 = (struct s_1451b1da0_2 *)sub_14509acd0(v4, (uint32_t)v2);
        if (v5 == NULL || v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint32_t)sub_1451b1da0(((void *)(*(uint64_u *)&g_14a9e88c0)), v5, v6);
            v3 = (struct s_1451b1440_33 *)a1->f0x8_64;
        }
    } else {
        v7 = 0;
    }
    v8 = (struct s_1451b1440_34 *)sub_144f589a0(v3->f0x130_32, v3->f0x180_64);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (__builtin_expect(!!(v8->f0x30_32 == 4), 0)) {
            if ((v8->f0x34_8 & 4) == 0) {
                v9 = v1->f0x0_32;
                if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v11 = v9 & 0xfffe0000;
                    v12 = v9 & 0x1ffff;
                    v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2));
                    v14 = ~v13 & v10->f0x30_32;
                    v15 = v13 & 0x7fe0000;
                    v16 = v15 == v11;
                    v17 = v14 == 0;
                    if (v14 != 0 || v15 != v11) {
                        if ((v17 & v16) != 1) goto L_b59;
                    }
                    v18 = (void *)v10->f0x0_64;
                    if (v18 != NULL) {
                        v1 = (uint8_t)sub_14006a150(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(((char *)(v18)) + v12 * v10->f0x8_32))) == 0 ? NULL : v1;
                    }
                }
            L_b59:
                v19 = v8->f0x120_32;
                if (__builtin_expect(!!(v19 != 8), 1)) {
                    if (v19 != 32) goto L_b4;
                    v20 = 33;
                } else {
                    v20 = 9;
                }
                v21 = (struct s_1451b1440_32 *)sub_14006a0c0(a1, v20);
                v22 = v21->f0x0_32;
                if (v22 == 0x1ffff) goto L_b4;
                v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v24 = v22 & 0xfffe0000;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v22 & 0x1ffff) << 2));
                v26 = ~v25 & v23->f0x30_32;
                v27 = v25 & 0x7fe0000;
                v28 = v27 == v24;
                v29 = v26 == 0;
                if (__builtin_expect(!!(v26 != 0 || v27 != v24), 0)) {
                    if ((v29 & v28) != 1) goto L_b4;
                }
                if (v23->f0x0_64 == 0) goto L_b4;
                if (v1 != NULL) {
                    if (!(v1->f0x4_f32 > v21->f0x4_f32)) goto L_b4;
                }
                v1 = v21;
                goto L_b4;
            }
        }
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v30 = (uint8_t)sub_1402edd50(((char *)((void *)v3)) + 1488, (uint32_t)v2, __noarg) != 0 ? (uint32_t)9 : 33;
        v31 = (struct s_1451b1440_32 *)sub_14006a0c0(a1, v30);
        v32 = v1->f0x0_32;
        if (__builtin_expect(!!(v32 == 0x1ffff), 1)) {
            v1 = v31;
        } else {
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v34 = v32 & 0xfffe0000;
            v36 = (void *)v33->f0x28_64;
            v35 = v32 & 0x1ffff;
            v37 = v33->f0x30_32;
            v38 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2));
            v39 = ~v38 & v37;
            v40 = v38 & 0x7fe0000;
            v41 = v40 == v34;
            v42 = v39 == 0;
            if (v39 != 0 || v40 != v34) {
                if ((v42 & v41) != 1) {
                    v1 = v31;
                    goto L_b4;
                }
                v43 = (void *)v33->f0x0_64;
                if (v43 == NULL) {
                    v1 = v31;
                    goto L_b4;
                }
                v44 = v33->f0x8_32;
                v45 = v31->f0x0_32;
                v46 = ((struct s_1400016d0_33 *)(((char *)(v43)) + v35 * v44));
                if (v45 == 0x1ffff) {
                    v47 = NULL;
                } else {
                    v48 = v45 & 0x1ffff;
                    v49 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v48 << 2));
                    if ((~v49 & v37) != 0) {
                        v47 = NULL;
                    } else if ((v49 & 0x7fe0000) != (v45 & 0xfffe0000)) {
                        v47 = NULL;
                    } else {
                        v50 = v44 * v48;
                        v47 = ((char *)(v43)) + v50;
                    }
                }
            } else {
                v51 = (void *)v33->f0x0_64;
                if (v51 == NULL) {
                    v1 = v31;
                    goto L_b4;
                }
                v53 = v31->f0x0_32;
                v52 = v33->f0x8_32;
                v46 = ((struct s_1400016d0_33 *)(((char *)(v51)) + v35 * v52));
                if (__builtin_expect(!!(v53 != 0x1ffff), 0)) {
                    v54 = v53 & 0xfffe0000;
                    v55 = v53 & 0x1ffff;
                    v56 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v55 << 2));
                    v57 = ~v56 & v37;
                    v58 = v56 & 0x7fe0000;
                    v59 = v58 == v54;
                    v60 = v57 == 0;
                    if (v57 != 0 || v58 != v54) {
                        if ((v60 & v59) != 1) {
                            v47 = NULL;
                            goto L_b81;
                        }
                    }
                    v61 = v52 * v55;
                    v47 = ((char *)(v51)) + v61;
                } else {
                    v47 = NULL;
                }
            }
        L_b81:
            if (v47 != v46) {
                v1 = (uint8_t)sub_14006a150(((struct s_1400016d0_33 *)(a1->f0x0_64)), v46) == 0 ? v31 : v1;
            }
        }
    }
L_b4:
    v62 = (struct s_1451b1440_32 *)sub_14006a0c0(a1, 9);
    v63 = v62->f0x0_32;
    if (__builtin_expect(!!(v63 != 0x1ffff), 1)) {
        v64 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v65 = v63 & 0xfffe0000;
        v66 = v63 & 0x1ffff;
        v67 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v66 << 2));
        v68 = ~v67 & v64->f0x30_32;
        v69 = v67 & 0x7fe0000;
        v70 = v69 == v65;
        v71 = v68 == 0;
        if (v68 != 0 || v69 != v65) {
            if ((v71 & v70) != 1) goto L_b5;
            v72 = v64->f0x0_64;
            if (v72 == 0) goto L_b5;
            v73 = v66 * v64->f0x8_32;
            if (v1 != NULL) {
                if (!(v1->f0x4_f32 > v62->f0x4_f32)) goto L_b5;
            }
        } else {
            v72 = v64->f0x0_64;
            if (v72 == 0) goto L_b5;
            v73 = v66 * v64->f0x8_32;
            if (v1 != NULL) {
                if (!(v1->f0x4_f32 > v62->f0x4_f32)) goto L_b5;
            }
        }
        v74 = (void *)(v72 + v73);
        v75 = (struct s_1451b1440_39 *)sub_144e24640(*(uint32_u *)(((char *)(v74)) + 156));
        if (v75 != NULL) {
            if ((v75->f0x645_8 & 1) != 0) {
                v76 = v75->f0x14_8;
                if ((v76 & 1) != 0) {
                    v77 = v75->f0x8_32;
                    if (__builtin_expect(!!(((v76 >> 2) & (v77 == 32)) != 0), 1)) {
                        v1 = (uint8_t)sub_14006a150(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v74))) != 0 ? v62 : v1;
                    } else if ((((v76 & 0x18) != 8) | (v77 != 8)) == 0) {
                        v1 = (uint8_t)sub_14006a150(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v74))) != 0 ? v62 : v1;
                    }
                }
            }
        }
    }
L_b5:
    v78 = (struct s_1451b1440_32 *)sub_14006a0c0(a1, 33);
    v79 = v78->f0x0_32;
    if (v79 != 0x1ffff) {
        v80 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v81 = v79 & 0x1ffff;
        v82 = *(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2));
        if ((~v82 & v80->f0x30_32) == 0) {
            if ((v82 & 0x7fe0000) == (v79 & 0xfffe0000)) {
                v83 = (void *)v80->f0x0_64;
                if (v83 != NULL) {
                    v84 = v81 * v80->f0x8_32;
                    if (v1 != NULL) {
                        if (!(v1->f0x4_f32 > v78->f0x4_f32)) goto L_b7;
                    }
                    v85 = ((char *)(v83)) + v84;
                    v86 = (struct s_1451b1440_41 *)sub_144e24640(*(uint32_u *)(((char *)(v85)) + 156));
                    if (v86 != NULL) {
                        if ((v86->f0x645_8 & 1) != 0) {
                            v87 = v86->f0x14_8;
                            if ((v87 & 1) != 0) {
                                v88 = v86->f0x8_32;
                                if ((((v87 & 4) == 0) | (v88 != 8)) == 0 || (((v87 & 0x18) != 8) | (v88 != 32)) == 0) {
                                    if ((uint8_t)sub_14006a150(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v85))) != 0) {
                                        v1 = v78;
                                        goto L_b7;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v1 == NULL) {
        return NULL;
    }
L_b7:
    v89 = v1->f0x0_32;
    if (__builtin_expect(!!(v89 == 0x1ffff), 0)) {
        return (void *)v1;
    }
    v90 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v91 = v89 & 0x1ffff;
    v92 = (void *)v90->f0x28_64;
    v93 = v90->f0x30_32;
    v94 = *(uint32_u *)(((char *)(v92)) + ((uint64_t)v91 << 2));
    if ((~v94 & v93) != 0) {
        v95 = v91;
        v96 = v89;
        v97 = v93;
    } else {
        v98 = v89 & 0xfffe0000;
        if ((v94 & 0x7fe0000) != v98) {
            v95 = v91;
            v96 = v89;
            v97 = v93;
        } else {
            v99 = (void *)v90->f0x0_64;
            if (v99 == NULL) {
                v95 = v91;
                v96 = v89;
                v97 = v93;
            } else {
                v100 = ((char *)(v99)) + v90->f0x8_32 * v91;
                v101 = (struct s_1451b1440_36 *)a1->f0x0_64;
                v102 = *(uint64_u *)(v101->f0x0_64 + 1136);
                if (v102 != (uint64_t)class_1461f7650__vf142) {
                    ((fn_t)v102)(v101, &local_48, 0, v98);
                } else {
                    class_1461f7650__vf142((struct class_1461f7650 *)v101, &local_48, 0);
                }
                v103 = *(uint64_u *)(*(uint64_u *)v100 + 1136);
                if (v103 != (uint64_t)class_1461f7650__vf142) {
                    ((fn_t)v103)(v100, &local_58, 0);
                } else {
                    class_1461f7650__vf142((struct class_1461f7650 *)v100, &local_58, 0);
                }
                v104 = v_fmul32x4((uint128_t)local_58, (uint128_t)local_48);
                if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))) {
                    return NULL;
                }
                v105 = v1->f0x0_32;
                if (v105 == 0x1ffff) {
                    return (void *)v1;
                }
                v90 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v92 = (void *)v90->f0x28_64;
                v95 = v105 & 0x1ffff;
                v96 = v105;
                v97 = v90->f0x30_32;
            }
        }
    }
    v106 = *(uint32_u *)(((char *)(v92)) + (v95 << 2));
    v107 = v96 & 0xfffe0000;
    v108 = ~v106 & v97;
    v109 = v106 & 0x7fe0000;
    v110 = v109 == v107;
    v111 = v108 == 0;
    if (__builtin_expect(!!(v108 != 0 || v109 != v107), 0)) {
        if ((v111 & v110) != 1) {
            return (void *)v1;
        }
        v112 = (void *)v90->f0x0_64;
        if (v112 == NULL) {
            return (void *)v1;
        }
        v113 = v90->f0x8_32;
        v114 = (struct s_1451b1440_45 *)sub_144e24640(*(uint32_u *)(((char *)(v112)) + (uint32_t)v95 * v113 + 156));
        if (v114 == NULL) {
            return (void *)v1;
        }
        v115 = v114->f0x194_32;
        if (__builtin_expect(!!(v115 == 0x1ffff), 1)) {
            v116 = 0;
            return v116 == a1->f0x0_64 ? NULL : (void *)v1;
        }
        v117 = v115 & 0x1ffff;
        v118 = *(uint32_u *)(((char *)(v92)) + ((uint64_t)v117 << 2));
        if (__builtin_expect(!!((~v118 & v97) != 0 || (v118 & 0x7fe0000) != (v115 & 0xfffe0000)), 1)) {
            v116 = 0;
            return v116 == a1->f0x0_64 ? NULL : (void *)v1;
        }
        v119 = v113 * v117;
    } else {
        v112 = (void *)v90->f0x0_64;
        if (__builtin_expect(!!(v112 == NULL), 1)) {
            return (void *)v1;
        }
        v120 = v90->f0x8_32;
        v121 = (struct s_1451b1440_37 *)sub_144e24640(*(uint32_u *)(((char *)(v112)) + (uint32_t)v95 * v120 + 156));
        if (v121 == NULL) {
            return (void *)v1;
        }
        v122 = v121->f0x194_32;
        if (v122 == 0x1ffff) {
            v116 = 0;
            return v116 == a1->f0x0_64 ? NULL : (void *)v1;
        }
        v123 = v122 & 0xfffe0000;
        v124 = v122 & 0x1ffff;
        v125 = *(uint32_u *)(((char *)(v92)) + ((uint64_t)v124 << 2));
        v126 = ~v125 & v97;
        v127 = v125 & 0x7fe0000;
        v128 = v127 == v123;
        v129 = v126 == 0;
        if ((v126 != 0 || v127 != v123) && (v129 & v128) != 1) {
            v116 = 0;
            return v116 == a1->f0x0_64 ? NULL : (void *)v1;
        }
        v119 = v120 * v124;
    }
    v116 = (uint64_t)v112 + v119;
    return v116 == a1->f0x0_64 ? NULL : (void *)v1;
}

int32_t sub_1451b1c60(struct s_1451b1c60_0 *a1)
{
    uint32_t v1, v5, v6;
    int16_t v2;
    uint64_t v3;
    struct s_1451b1c60_32 *v4;
    int32_t v7;

    v1 = a1->f0x118_32;
    v2 = (int16_t)v1 > 1 ? v1 : 1;
    if ((int16_t)(((int16_t)v1 > 31 ? 32 : v1) + 3) <= v2) {
        return 0xffffffff;
    }
    v3 = (uint16_t)v2;
    for (;;) {
        v4 = (struct s_1451b1c60_32 *)sub_144eb7050(a1, (uint32_t)v3);
        if (v4 != NULL && (v4->f0xc_8 & 0x10) != 0) {
            v5 = 0xffffffff;
            break;
        }
        if (__builtin_expect(!!((uint8_t)sub_1451b1cf0(a1, (uint32_t)(v3 - 1), (uint32_t)v3) == 0), 0)) {
            v5 = v3;
            break;
        }
        v6 = a1->f0x118_32;
        v7 = (uint32_t)v3 + 1;
        if (v7 >= (int16_t)(((int16_t)v6 > 31 ? 32 : v6) + 3)) {
            v5 = 0xffffffff;
            break;
        }
        v3 = (uint32_t)v7;
    }
    return v5;
}

int8_t sub_1451b1cf0(void *a1, int32_t a2, uint32_t a3)
{
    struct s_1451b1da0_1 *v1;
    int64_t v2;
    struct s_1451b1da0_2 *v3;
    uint8_t v4, v9;
    uint64_t v5;
    uint32_t v6, v7, v8;
    bool v10;

    v1 = (struct s_1451b1da0_1 *)sub_14509acd0(a1, (uint32_t)a2);
    v2 = a3;
    v3 = (struct s_1451b1da0_2 *)sub_14509acd0(a1, a3);
    v4 = 1;
    if (__builtin_expect(!!(v1 == NULL || v3 == NULL), 0)) {
        return v4;
    }
    v5 = (uint32_t)a2;
    if (__builtin_expect(!!(((uint32_t)sub_1451b2060(((void *)(*(uint64_u *)&g_14a9e88c0)), v1, v3) | 2) == 3), 0)) {
        v6 = (int32_t)*(int8_t *)(((char *)(a1)) + (v5 << 3) + 6) - 1;
        v7 = *(int8_t *)(((char *)(a1)) + (v2 << 3) + 6);
    } else {
        v8 = (uint32_t)sub_1451b1da0(((void *)(*(uint64_u *)&g_14a9e88c0)), v1, v3) | 2;
        if (__builtin_expect(!!(v8 != 3), 1)) {
            v9 = *(uint8_t *)(((char *)(a1)) + (v2 << 3) + 6);
            v10 = v9 == *(uint8_t *)(((char *)(a1)) + (v5 << 3) + 6);
            v7 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            return v10;
        }
        v6 = (int32_t)*(int8_t *)(((char *)(a1)) + (v5 << 3) + 6) + 1;
        v7 = *(int8_t *)(((char *)(a1)) + (v2 << 3) + 6);
    }
    v10 = v6 == v7;
    return v10;
}
