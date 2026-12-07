#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423530b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e9120.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/scene/scene_142390530.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/scene/scene_142391060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451d9a50.h"
#include "americas/src/sub_story/game/frontend/frontend_1452295a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"

struct class_1461bc690 *sub_1423530b0(void)
{
    struct class_1461bc690 *v1;

    v1 = (struct class_1461bc690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(832, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc690_vtbl *)((void *)&g_1461bc690));
        ((struct class_1461b2ec0 *)((struct class_1461b2ec0 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}

void sub_142353100(uint64_t a1, struct class_1461bc690 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->vt = ((struct class_1461bc690_vtbl *)((void *)&g_1461bc690));
    v1 = ((char *)((void *)a2)) + 24;
    ((struct class_1461b2ec0 *)((struct class_1461b2ec0 *)v1))->ctor(); return;
}

struct class_1461b2ec0 *class_1461b2ec0::ctor()
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_1c;

    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = ((struct class_1461b2ec0_vtbl *)((void *)&g_1461b2ec0));
    this->f0x80_64 = (uint64_t)&g_1461bc6d0;
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 136)))->ctor_2();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0x318_64 = 0;
    } else {
        local_1c = 0xec3c5876;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        this->f0x318_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            this->f0x320_64 = (uint64_t)v2;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return this;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return this;
            }
            v2->vt->vf2(v2);
            return this;
        }
    }
    this->f0x320_64 = 0;
    return this;
}

struct s_142353420_0 *sub_142353230(struct s_142353420_0 *a1, uint32_t a2)
{
    sub_142353420(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168);
    }
    return a1;
}

uint64_t sub_142353260(struct s_142353260_0 *a1)
{
    struct s_142353260_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_142353260_32 *)a1->f0x298_64;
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

uint64_t sub_1423532d0(struct s_1423532d0_0 *a1)
{
    struct s_1423532d0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1423532d0_32 *)a1->f0x298_64;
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

int8_t sub_142353330(struct s_142353330_0 *a1)
{
    struct s_142353330_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142353330_32 *)a1->f0x298_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_142353380(struct s_142353380_0 *a1)
{
    struct s_142353380_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142353380_32 *)a1->f0x298_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_1423533d0(struct s_1423533d0_0 *a1)
{
    struct s_1423533d0_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1423533d0_32 *)a1->f0x298_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_142353420(struct s_142353420_0 *a1)
{
    struct s_142353420_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_142353420_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_142353420_32 *)a1->f0x298_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_142353420_33 *)a1->f0x2a0_64;
            local_38 = *(uint128_u *)&a1->f0x298_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_142353420_33 *)a1->f0x2a0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    sub_1423906c0(((struct s_1423906c0_0 *)(((char *)((void *)a1)) + 8)));
    return;
}

struct class_1461b2890 *class_1461b2890::class_1461b2ec0__deleting_dtor(uint32_t a2)
{
    sub_142353780(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1461b2ec0__vf1_off1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142353770)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b2ec0__vf2_off1(uint64_t a1, void *a2)
{
    sub_142353770(a2);
    return a2;
}

int32_t class_1461b2890::class_1461b2790__vf5(struct s_140173500_0 *a2)
{
    return this->vf5(a2);
}

uint64_t class_1461b2890::class_1461b2ec0__vf12_off1()
{
    void *v1;
    struct s_142353590_32 *v2;
    uint64_t v3, v4;
    struct s_1457cdc30_0 *v5;
    struct s_142353590_33 *v6;
    uint32_t v7;
    uint128_t local_38;

    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    sub_1423907d0(((struct s_1423907d0_0 *)(((char *)((void *)this)) + 136)));
    v1 = ((char *)((void *)this)) + 792;
    v2 = ((struct s_14001a900_38 *)(*(ptr_u *)v1));
    sub_1414f55e0(&local_38);
    v3 = VCALL(&v2->f0x18_64, 2)(((char *)((void *)v2)) + 24, &local_38);
    v4 = (uint8_t)v3 != 0 ? (uint64_t)v2 - 8 : 0;
    if (*(uint64_u *)(v4 + 1208) == 0 || *(uint64_u *)(v4 + 1216) == 0) {
        return v3;
    }
    v5 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v5 != NULL) {
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)this)) + 800)));
        local_38 = *(uint128_u *)v1;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        }
        v3 = sub_1422f3700(v5, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return v3;
}

int32_t class_1461b2890::class_1461b2ec0__vf13_off1(struct s_140003730_35 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_142353640_32 *v3;
    struct s_142353640_33 *v5;
    struct s_141b18260_0 *v6;
    uint32_t v7;
    uint128_t local_48;

    sub_142309db0(((struct s_14014ede0_33 *)(&local_48)), a2->f0x18_32);
    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(((struct s_140173500_0 *)(&local_48)), a3);
    v2 = ((char *)((void *)this)) + 792;
    v3 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
    sub_1414f55e0(&local_48);
    v4 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v3->f0x18_64, 2))(((char *)((void *)v3)) + 24, &local_48)   != 0 ? (uint64_t)v3 - 8 : 0);
    if (*(uint64_u *)(((char *)(v4)) + 1208) == 0 || *(uint64_u *)(((char *)(v4)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v4)), ((char *)((void *)this)) + 136, *(uint64_u *)&g_146875e58, 0);
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)this)) + 800)));
        v6 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_48 = *(uint128_u *)v2;
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        sub_141b18260(v6, ((struct s_141b18260_1 *)(&local_48)));
    }
    sub_142390850(((struct s_1423907d0_0 *)(((char *)((void *)this)) + 136)));
    return v1;
}

uint64_t class_1461b2890::class_1461b2ec0__vf19_off1()
{
    uint64_t v1;

    class_1461a9480__vf19((struct class_1461a9480 *)this);
    v1 = sub_1452295a0(((struct class_1461a9480 *)(this)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((uint64_t)(sub_142391060(((struct s_1423907d0_0 *)(((char *)((void *)this)) + 136)))).reg[0]);
}

struct class_14659e650 *class_1461b2ec0__vf29_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146861dd0));
}

void sub_142353770(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146861de0;
    return;
}

void sub_142353780(struct class_1461b2890 *a1)
{
    sub_142307a80(((struct class_1461a9480 *)(a1)));
    sub_142353420(((struct s_142353420_0 *)(((char *)((void *)a1)) + 128)));
    ((struct class_1461b2890 *)(a1))->dtor(); return;
}

struct class_1461bc690 *class_1461bc690::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc690_vtbl *)((void *)&g_1461bc690));
    sub_142353780(((struct class_1461b2890 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
