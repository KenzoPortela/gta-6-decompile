#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140be0e00.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463fad30 *class_1463fad30::ctor(uint32_t a2, struct s_140090fb0_0 *a3)
{
    uint64_t v1, v2;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463fad30_vtbl *)((void *)&g_1463fad30));
    this->f0x1b8_8 = 0;
    this->f0x1b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x6c;
    if ((*(uint8_t *)&g_14a95501d & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x100000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x100000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x100000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1463fad30 *class_1463fad30::deleting_dtor(uint32_t a2)
{
    struct s_1433b8570_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1433b8ce0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463fad30 *class_1463fad30::vf4()
{
    struct s_1433b8640_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fad30 *v10;
    struct s_141292f10_2 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1463fad30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
            ((struct class_1463fad30 *)(v10))->ctor(this->f0x110_16, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463fad30::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                sub_1433b8b60(this);
            } else if (a3 == 1) {
                sub_1433b8a00(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1433b89c0(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1463fbe50::vf28()
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 20));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf9;
    return 0;
}

int8_t class_1463fad30::vf32(uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e23920(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = 1;
    } else {
        v2 = (a2 == 1) | this->f0x1b8_8;
    }
    return v2;
}

int8_t class_1463fbe50::vf54(void *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_1433b87b0_32 *v3;
    void *v7;

    v1 = VCALL(a2, 157)(a2);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 159))(a2)   == 0), 1)) {
        return 0;
    }
    v2 = this->f0x190_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 != NULL) {
        return (*(uint8_t *)(((char *)(v7)) + v4 * v3->f0x8_32 + 82) & 0x20) >> 5;
    }
    return 0;
}

void class_1463fbe50::vf94()
{
    struct s_1433b8850_32 *v1;
    uint16_t v2;
    uint8_t local_28[24];

    v1 = (struct s_1433b8850_32 *)this->vt->vf67(this, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_16;
    if (this->f0x128_16 != v2) {
        this->f0x128_16 = v2;
    }
    if ((this->f0x19c_8 & 2) != 0) {
        sub_1433b88e0(((struct s_140001830_35 *)(v1)), ((struct s_140001830_35 *)(((char *)((void *)this)) + 376))); return;
    }
    sub_144f92060(((uint64_t)(v1)), ((struct s_1401a1ca0_37 *)(local_28)));
    sub_14027f110(((char *)((void *)this)) + 304, local_28);
    return;
}

int8_t class_1463fbe50::vf121()
{
    return this->f0x110_16 != 0;
}

uint64_t sub_1433b88e0(struct s_1433b88e0_0 *a1, struct s_1433b88e0_1 *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_64;
    }
    if (a2->f0x10_64 != v1) {
        a2->f0x10_64 = v1;
    }
    return v1;
}

uint64_t sub_1433b8900(uint64_t a1)
{
    struct s_1433b8900_32 *v1;
    uint64_t local_18;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    sub_1400f2130(&local_18, ((void *)(a1)));
    return ((uint64_t)(sub_1453b77f0(v1->f0x0_32, ((void *)(v1->f0x8_64)), local_18)));
}

void *sub_1433b8940(uint16_t a1, void *a2)
{
    struct s_1436d8bf0_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_140be0f30_32 *)(*(ptr_u *)&g_14a9b3e18));
    local_18 = *(uint128_t *)a2;
    return (void *)sub_1436d8bf0(v1, a1, &local_18);
}

uint64_t sub_1433b8970(struct s_1433b8970_0 *a1)
{
    struct s_1433b8970_32 *v1;
    struct class_146669180 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1433b8970_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct class_146669180 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 167);
            if (v2 != NULL) {
                return ((struct class_146669180 *)(v2))->vf67();
            }
        }
    }
    return 0;
}

void sub_1433b89c0(struct class_1463fad30 *a1)
{
    struct s_1433b89c0_32 *v1;
    uint64_t v2;
    struct s_1433b89c0_34 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1433b89c0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(((char *)(sub_1450f21c0(v1->f0x9c_32))) + 16));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x80;
    v3 = (struct s_1433b89c0_34 *)sub_140a60af0(v1, 0);
    if (v3 != NULL) {
        v3->f0x4a_8 = v3->f0x4a_8 | 0xc;
    }
    sub_144ecf9b0(); return;
}

void sub_1433b8a00(struct class_1463fad30 *a1)
{
    struct s_1433b8a00_33 *v1;
    struct s_1433b8a00_34 *v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[60];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1433b8a00_33 *)a1->f0x10_64;
    v2 = (struct s_1433b8a00_34 *)sub_144ef6280(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x28_32;
        if (((uint8_t)v3 & 1) == 0 && (v2->f0xb4_8 & 1) == 0) {
            v2->f0x28_32 = v3 | 1;
        }
    }
    if (a1->f0x1b8_8 != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    if (!(a1->f0xd4_f32 > 0.25f)) {
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v4 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_60[32] = v4;
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 8;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = 0xffffffff00000000;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    v5 = *(uint32_u *)&g_14abbef40;
    local_65 = 0;
    local_64 = v5;
    sub_1433b8c80(v1, &local_65, &local_64, ((struct s_14026d4b0_1 *)(local_60)));
    a1->f0x1b8_8 = 1;
    sub_144ecf9b0();
    return;
}

void sub_1433b8b60(struct class_1463fad30 *a1)
{
    struct s_1433b8b60_33 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[60];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x1b8_8 != 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_1433b8b60_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_60[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_60[32] = v2;
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 8;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = 0xffffffff00000000;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    v3 = *(uint32_u *)&g_14abbef40;
    local_65 = 0;
    local_64 = v3;
    sub_1433b8c80(v1, &local_65, &local_64, ((struct s_14026d4b0_1 *)(local_60)));
    a1->f0x1b8_8 = 1;
    sub_144ecf9b0();
    return;
}

void sub_1433b8c80(struct s_1433b8c80_0 *a1, void *a2, void *a3, struct s_1426e34a0_3 *a4)
{
    struct class_14620a170 *v1;
    uint64_t v2;

    v1 = (struct class_14620a170 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620a170 *)(v1))->ctor_2(*(uint8_t *)a2, *(uint32_u *)a3, a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_1433b8ce0(struct class_1463fad30 *a1)
{
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->dtor(); return;
}
