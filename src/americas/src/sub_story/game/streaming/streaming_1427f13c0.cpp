#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f13c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_1422dded0.h"
#include "americas/src/sub_story/game/audio/audio_1427f1330.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"

struct class_1462eb9d0 *class_1462eb9d0::deleting_dtor(uint32_t a2)
{
    struct class_1462eb9d0 *self = this;
    uint64_t v1, v3, v4;
    uint32_t v2;

    self->vt = ((struct class_1462eb9d0_vtbl *)((void *)&g_1463155f0));
    sub_144fb0750(((void *)(self->f0x50_64)));
    self->vt = ((struct class_1462eb9d0_vtbl *)((void *)&g_14631cd50));
    v1 = sub_144de8620();
    if (v1 == self->f0x8_64) {
        v2 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&self->f0x8_64, v3, 0xffffffffffffffff);
            self->vt->vf13(self);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 176);
    }
    return self;
}

uint64_t class_14631cd50::vf1()
{
    struct class_14631cd50 *self = this;
    uint64_t v1, v2, v3, v4;
    bool v5;
    uint32_t v6;

    v1 = self->f0x8_64;
    v2 = sub_144de8620();
    if (v2 != v1) {
        self->vt->vf12(self);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&self->f0x8_64, 0xffffffffffffffff, v3);
        v5 = v4 == -1;
        v2 = v5 ? 0xffffffffffffffff : v4;
    }
    v6 = atomic_add32((uint64_t)&self->f0x10_32, 1);
    return v2;
}

void class_14631cd50::vf2()
{
    struct class_14631cd50 *self = this;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = sub_144de8620();
    v3 = atomic_cas64((uint64_t)&self->f0x8_64, v2, 0xffffffffffffffff);
    self->vt->vf13(self); return;
}

int32_t sub_1427f14c0(struct s_1427f14c0_0 *a1)
{
    return a1->f0x6c_32;
}

void class_1462eb9d0::vf14()
{
    uint32_t v1;
    struct s_1427f14d0_32 *v2;
    struct s_1427f15b0_3 *v3;
    struct s_1427f14d0_33 *v4;
    void *v5;
    struct s_1427f17c0_1 *v6;
    uint8_t local_22;
    uint8_t local_21;

    v1 = this->f0x70_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1427f14d0_32 *)(*(ptr_u *)&g_147bc7ee8));
    v3 = (struct s_1427f15b0_3 *)sub_1422ddf40(((void *)(v2->f0x350_64)), v2->f0x358_16, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1427f14d0_33 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), this->f0x6c_32);
    if (v4 == NULL) {
        return;
    }
    if (this->f0x7f_8 == 1) {
        local_21 = 0;
        local_22 = 100;
        sub_1427f15b0(&local_21, &local_22, v4, v3);
        if (local_21 != 1) {
            sub_142a87d90(this);
        } else {
            sub_142a87de0(this);
        }
        this->f0x7e_8 = local_22;
        sub_142a87e30(this);
    }
    v5 = (void *)v4->f0xb0_64;
    v6 = (struct s_1427f17c0_1 *)VCALL(v5, 23)(v5);
    if (v6 != NULL) {
        sub_1427f17c0(this, v6); return;
    }
    return;
}

void sub_1427f15b0(void *a1, void *a2, struct s_1427f15b0_2 *a3, struct s_1427f15b0_3 *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v10;
    float v8, v9, v11, v12, v14, v15;
    uint8_t v13;
    uint128_t local_198;
    uint64_t local_180;
    uint8_t local_170[28];
    uint64_t local_150;
    uint8_t local_148[258];

    *(uint8_t *)a1 = 0;
    *(uint8_t *)a2 = 100;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(uint32_u *)&local_170[24] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    local_150 = (uint64_t)&g_1462f2ed0;
    v2 = (void *)a3->f0xb0_64;
    v3 = VCALL(v2, 23)(v2);
    if (v3 != 0) {
        sub_144ed0120(local_148, 0, ((void *)(v3)));
    }
    sub_144ed0120(local_148, 1, v1);
    sub_145414e30(((struct s_140003730_35 *)(local_170)), &local_150);
    local_180 = (uint64_t)&g_1462f2f00;
    sub_14004d030(((struct class_146400d50 *)(&local_180)), a3);
    sub_145414e30(((struct s_140003730_35 *)(local_170)), &local_180);
    *(uint8_t *)a1 = (uint8_t)sub_144dda200(((struct s_1400535c0_34 *)(a4->f0x0_64)));
    VCALL(v2, 5)(v2, &local_198);
    v4 = *(uint128_t *)(((char *)(v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), local_198);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    v11 = a4->f0x8_f32;
    if (!(as_f32((uint32_t)v10) > v11)) {
        return;
    }
    v12 = as_f32((uint32_t)v10) - v11;
    v13 = 100;
    if (v12 != 0.0f) {
        v14 = a4->f0xc_f32 - v11;
        if (v14 != 0.0f) {
            v15 = v12 / v14;
            v13 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x42c80000, as_u32(f32_fma(-f32_min_x86(1.0f, v15), 100.0f, 100.0f)), 0, 32))));
        }
    }
    *(uint8_t *)a2 = v13;
    return;
}

void sub_1427f17c0(struct class_1462eb9d0 *a1, struct s_1427f17c0_1 *a2)
{
    uint128_t v1, v2, v5, v7, v8;
    uint32_t v3;
    float v4, v6;

    if ((uint8_t)sub_144eb1320(a2->f0x9c_32) == 0) {
        a1->f0xac_8 = 0;
        sub_1427f18b0(a1, 0); return;
    }
    sub_1427f18b0(a1, 1);
    ((void (*)(FD_ANYARGS))sub_14088b860)(a2,   &v1);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a2,   &v2);
    v3 = a2->f0x9c_32;
    v4 = as_f32((uint32_t)v2) / as_f32((uint32_t)v1);
    v5 = sub_1450dbea0(v3);
    if ((*(uint8_t *)(((char *)(sub_144db7b80(v3))) + 23) & 4) != 0) {
        v6 = as_f32((uint32_t)v5) / v4;
        v7 = insert128(v5, as_u32(v6), 0, 32);
        sub_1427f1910(a1, v6);
        if (a1->f0xac_8 != 0) {
            v8 = 0;
        } else {
            v8 = sub_1427f19b0(a1, a2, v7);
        }
    } else if (a1->f0xac_8 != 0) {
        v8 = 0;
    } else {
        v8 = insert128(v5, as_u32(as_f32((uint32_t)v5) / v4), 0, 32);
    }
    sub_1427f1a30(a1, v8); return;
}

void sub_1427f18b0(struct class_1462eb9d0 *a1, uint8_t a2)
{
    struct s_140787a70_0 *v1;
    uint64_t local_20;

    if (a1->f0xa0_8 != a2) {
        a1->f0xa0_8 = a2;
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        sub_142a87a30(((struct class_1463155f0 *)(a1)), ((char *)((void *)a1)) + 160, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 136)));
        local_20 = a1->f0x88_64;
        sub_140787a70(v1, ((struct s_140005030_32 *)(&local_20)));
    }
    return;
}

void sub_1427f1910(struct class_1462eb9d0 *a1, float a2)
{
    float v1, v2;
    struct s_140787a70_0 *v3;
    uint64_t local_20;

    v1 = a1->f0xa8_f32;
    v2 = a2 - v1;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        a1->f0xa8_f32 = a2;
        v3 = (struct s_140787a70_0 *)sub_140787a40();
        sub_142a87a30(((struct class_1463155f0 *)(a1)), ((char *)((void *)a1)) + 168, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 152)));
        local_20 = a1->f0x98_64;
        sub_140787a70(v3, ((struct s_140005030_32 *)(&local_20)));
    }
    return;
}

float sub_1427f19b0(struct class_1462eb9d0 *a1, void *a2, float a3)
{
    struct s_144fbd2b0_0 *v1;
    float v2, v3;

    v1 = (struct s_144fbd2b0_0 *)sub_1427f1ad0(a2);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)(((char *)(sub_144fbd2b0(v1))) + 20);
    }
    v3 = 1.0f - v2;
    a1->f0xac_8 = 0.03f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    return f32_min_x86(f32_fma(v2, 1.0f - a3, a3), 1.0f);
}

void sub_1427f1a30(struct class_1462eb9d0 *a1, float a2)
{
    float v1, v2;
    struct s_140787a70_0 *v3;
    uint64_t local_20;

    v1 = a1->f0xa4_f32;
    v2 = a2 - v1;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)), f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        a1->f0xa4_f32 = a2;
        v3 = (struct s_140787a70_0 *)sub_140787a40();
        sub_142a87a30(((struct class_1463155f0 *)(a1)), ((char *)((void *)a1)) + 164, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 144)));
        local_20 = a1->f0x90_64;
        sub_140787a70(v3, ((struct s_140005030_32 *)(&local_20)));
    }
    return;
}

void *sub_1427f1ad0(void *a1)
{
    struct s_1427f1ad0_32 *v1;

    v1 = (struct s_1427f1ad0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb9de4fbf);
    if (v1 != NULL) {
        if (((uint64_t)(sub_144f200a0(v1->f0x58_32))) == (uint64_t)a1) {
            return (void *)v1->f0x1f0_64;
        }
    }
    return NULL;
}

struct class_1463155f0 *class_1463155f0::deleting_dtor(uint32_t a2)
{
    struct class_1463155f0 *self = this;
    uint64_t v1, v3, v4;
    uint32_t v2;

    self->vt = ((struct class_1463155f0_vtbl *)((void *)&g_1463155f0));
    sub_144fb0750(((void *)(self->f0x50_64)));
    self->vt = ((struct class_1463155f0_vtbl *)((void *)&g_14631cd50));
    v1 = sub_144de8620();
    if (v1 == self->f0x8_64) {
        v2 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&self->f0x8_64, v3, 0xffffffffffffffff);
            self->vt->vf13(self);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 136);
    }
    return self;
}
