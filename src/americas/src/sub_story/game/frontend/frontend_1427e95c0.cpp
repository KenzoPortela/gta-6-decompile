#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423992c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239ab60.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e9510.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"

uint64_t class_1462ece30::dtor()
{
    struct class_1462ece30 *self = this;
    struct s_1427e95c0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1427e95c0_33 *v5;
    struct s_1427e95c0_34 *v6;
    struct s_1427e95c0_35 *v7, *v8;
    struct s_1427e95c0_36 *v9, *v10;
    struct s_1427e95c0_37 *v11;

    self->vt = ((struct class_1462ece30_vtbl *)((void *)&g_1462ece30));
    self->sub_1427e96c0();
    v1 = (struct s_1427e95c0_32 *)self->f0x40_64;
    if (v1 == NULL) {
        return ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
    }
    v2 = (struct s_1427e95c0_32 *)atomic_cas64((uint64_t)&self->f0x40_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        return ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
    }
    v4 = ((char *)((void *)self)) + 32;
    v5 = (struct s_1427e95c0_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1427e95c0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1427e95c0_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1427e95c0_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        self->f0x30_64 = 0;
        v8 = (struct s_1427e95c0_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1427e95c0_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            self->f0x38_64 = 0;
            v10 = (struct s_1427e95c0_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1427e95c0_37 *)self->f0x30_64;
            *(ptr_u *)(self->f0x38_64 + 16) = v11;
            v11->f0x18_64 = self->f0x38_64;
            *(uint128_u *)&self->f0x30_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return ((struct class_146209118 *)((struct class_146209118 *)self))->dtor();
}

void class_1462ece30::sub_1427e96c0()
{
    void *v1;

    if (__builtin_expect(!!(this->f0x48_8 != 1), 1)) {
        return;
    }
    this->f0x48_8 = 0;
    if (this->f0x28_64 != 0) {
        v1 = ((char *)((void *)this)) + 32;
        sub_144ec8b40();
        sub_142209460(((struct s_142209460_0 *)(sub_1458a6500())), 14, ((struct s_142209460_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    this->vt->vf27(this); return;
}

struct class_1462ece30 *class_1462ece30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462ece30__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e98d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ece30__vf2(uint64_t a1, void *a2)
{
    sub_1427e98d0(a2);
    return a2;
}

void class_1462ece30::vf10()
{
    uint8_t v1;

    v1 = (uint8_t)this->sub_1427e9820();
    sub_140864100(((struct class_1462f1ef0 *)(this)), v1 != 0 ? (uint32_t)0x4bcd2941 : 0xff6220a6);
    if (v1 == 0) {
        return;
    }
    this->sub_1427e9840(); return;
}

void class_1462ece30::vf17()
{
    this->sub_1427e96c0(); return;
}

struct class_14659e650 *class_1462ece30__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917058));
}

uint64_t class_1462ece30::sub_1427e9820()
{
    uint64_t rax;

    if (__builtin_expect(!!(this->f0x49_8 == 0), 0)) {
        return this->vt->vf25(this);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void class_1462ece30::sub_1427e9840()
{
    if (__builtin_expect(!!(this->f0x48_8 != 0), 1)) {
        return;
    }
    this->f0x48_8 = 1;
    if (this->f0x28_64 == 0) {
        this->f0x28_64 = 0;
        sub_1427e98c0(this, ((char *)((void *)this)) + 40);
        this->f0x20_64 = (uint64_t)this;
        sub_144ec8b40();
        sub_1458a6510(sub_1458a6500(), 14, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 32)));
    }
    this->vt->vf26(this); return;
}

uint64_t sub_1427e98b0(void *a1)
{
    return VCALL(a1, 28)(a1);
}

struct class_1462ece30 *sub_1427e98c0(struct class_1462ece30 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1427e98b0;
    return a1;
}

void sub_1427e98d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917068;
    return;
}

struct class_1462f4080 *class_1462f4080::vf0(uint32_t a2)
{
    sub_1427e9510(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1462f4080::vf1()
{
    struct s_1427e9910_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_1427e9910_32 *)this->f0x30_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
            v6 = v5 == -1;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return v2;
}

uint64_t class_1462f4080::vf2()
{
    struct s_1427e9980_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427e9980_32 *)this->f0x30_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}

int8_t class_1462f4080::vf3()
{
    struct s_1427e99e0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427e99e0_32 *)this->f0x30_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t class_1462f4080::vf4()
{
    struct s_1427e9a30_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427e9a30_32 *)this->f0x30_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t class_1462f4080::vf6()
{
    struct s_1427e9a80_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1427e9a80_32 *)this->f0x30_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

struct class_1462ecd20 *class_1462ecd20::deleting_dtor(uint32_t a2)
{
    sub_1427e9510(((struct class_1462f4080 *)(((char *)((void *)this)) + 80)));
    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462ecd20::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e9dd0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ecd20__vf2(uint64_t a1, void *a2)
{
    sub_1427e9dd0(a2);
    return a2;
}

void *sub_1427e9b70(uint64_t a1, void *a2)
{
    class_1462ece30__vf2(((uint64_t)((struct class_1462ece30 *)__noarg)), a2);
    return a2;
}

uint64_t class_1462ecd20::vf14()
{
    return sub_14239a330(((struct s_1423992c0_0 *)(((char *)((void *)this)) + 88)));
}

uint64_t class_1462ecd20__vf25(void)
{
    struct class_146195790 *v1;
    uint64_t v2;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = v1->vt->vf9(v1);
    return v1->vt->vf31(v1, 16, v2);
}

struct s_1427e9bd0_16 *class_1462ecd20::vf26()
{
    struct class_1462ecd20 *self = this;
    struct s_1427e9bd0_32 *v1;
    void *v2, *v6;
    struct s_1427e9bd0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    struct s_1427e9bd0_16 *v7;
    uint128_t local_38;

    v1 = (struct s_1427e9bd0_32 *)self->f0x80_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691be68, 0);
        v3 = (struct s_1427e9bd0_33 *)self->f0x88_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x80_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    v6 = ((char *)((void *)self)) + 88;
    sub_1423992c0(((struct s_1423992c0_0 *)(v6)));
    sub_14239a330(((struct s_1423992c0_0 *)(v6)));
    v7 = ((struct s_1427e9bd0_16 *)(*(ptr_u *)&g_149aae570));
    v7->f0x99e2_8 = 0;
    *(uint8_t *)&g_149162c58 = 1;
    return v7;
}

uint64_t class_1462ecd20::vf27()
{
    struct class_1462ecd20 *self = this;
    struct s_1427e9ca0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427e9ca0_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427e9ca0_32 *)self->f0x80_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        return sub_142399be0(((struct s_1423992c0_0 *)(((char *)((void *)self)) + 88)));
    }
    v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v3 != NULL) {
        v4 = (struct s_1427e9ca0_33 *)self->f0x88_64;
        local_38 = *(uint128_u *)&self->f0x80_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return sub_142399be0(((struct s_1423992c0_0 *)(((char *)((void *)self)) + 88)));
}

uint64_t class_1462ecd20::vf28(struct s_1427e9d40_1 *a2)
{
    uint64_t v1;
    struct s_1427e9d40_32 *v2;
    int32_t v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1427e9d40_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_14237a0b0(local_20);
    v1 = VCALL(v2, 0)(v2, local_20);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0x4dd2ed2) {
        v1 = sub_14239abc0(((struct s_1423992c0_0 *)(((char *)((void *)this)) + 88)));
    } else if (v3 != 0xc4524966) {
        v1 = v3;
    } else {
        v1 = sub_14239ab60(((struct s_1423992c0_0 *)(((char *)((void *)this)) + 88)));
    }
    return v1;
}

void sub_1427e9dd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917000;
    return;
}
