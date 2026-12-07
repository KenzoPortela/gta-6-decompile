#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1427ec680.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_14220ee40.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142393330.h"
#include "americas/src/sub_story/game/streaming/streaming_142393b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423944a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142394d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142394d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142394da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/peds/peds_1427ec2e0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

int8_t class_1462ec660::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427ec970)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ec660__vf2(uint64_t a1, void *a2)
{
    sub_1427ec970(a2);
    return a2;
}

int32_t sub_1427ec6e0(void)
{
    return 256;
}

void class_1462ec660::vf14()
{
    sub_142393b00(((struct s_142391f30_0 *)(((char *)((void *)this)) + 88))); return;
}

uint64_t class_1462ec660__vf25(void)
{
    struct class_146195790 *v1;
    uint64_t v2;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = v1->vt->vf9(v1);
    return v1->vt->vf31(v1, 18, v2);
}

struct s_1427e9bd0_16 *class_1462ec660::vf26()
{
    struct class_1462ec660 *self = this;
    struct s_1427ec730_32 *v1;
    void *v2, *v6;
    struct s_1427ec730_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    struct s_1427ec730_16 *v7;
    uint128_t local_38;

    v1 = (struct s_1427ec730_32 *)self->f0xf0_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691bd30, 0);
        v3 = (struct s_1427ec730_33 *)self->f0xf8_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0xf0_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    v6 = ((char *)((void *)self)) + 88;
    sub_142391f30(((struct s_142391f30_0 *)(v6)));
    sub_142393b00(((struct s_142391f30_0 *)(v6)));
    v7 = ((struct s_1427e9bd0_16 *)(*(ptr_u *)&g_149aae570));
    v7->f0x99e2_8 = 0;
    *(uint8_t *)&g_149162c58 = 1;
    return v7;
}

struct s_1427e9bd0_16 *class_1462ec660::vf27()
{
    struct class_1462ec660 *self = this;
    struct s_1427ec800_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427ec800_33 *v4;
    uint32_t v5;
    struct s_1427ec800_16 *v6;
    uint128_t local_38;

    v1 = (struct s_1427ec800_32 *)self->f0xf0_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1427ec800_33 *)self->f0xf8_64;
            local_38 = *(uint128_u *)&self->f0xf0_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    sub_142393330(((struct s_142391f30_0 *)(((char *)((void *)self)) + 88)));
    v6 = ((struct s_1427e9bd0_16 *)(*(ptr_u *)&g_149aae570));
    v6->f0x99e2_8 = 0;
    *(uint8_t *)&g_149162c58 = 0;
    return v6;
}

void class_1462ec660::vf28(struct s_1427ec8b0_1 *a2)
{
    struct s_1427ec8b0_32 *v1;
    int32_t v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return;
    }
    v1 = (struct s_1427ec8b0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14237a0b0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_20)   == 0) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 > 1293867890) {
        if (v2 == 1293867891) {
            sub_142394da0(((struct s_142391f30_0 *)(((char *)((void *)this)) + 88)));
        } else if (v2 == 1448873181) {
            sub_142394d30(((struct s_142391f30_0 *)(((char *)((void *)this)) + 88)));
        }
    } else if (v2 == -1001240218) {
        sub_1423944a0(((struct s_142391f30_0 *)(((char *)((void *)this)) + 88)));
    } else if (v2 == 81604306) {
        sub_142394d20(((struct s_142391f30_0 *)(((char *)((void *)this)) + 88)));
    }
    return;
}

void sub_1427ec970(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916f08;
    return;
}

struct class_14659e650 *sub_1427ec980(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146916ed8));
}

void sub_1427ec990(uint64_t a1, struct class_1462f3e00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f3e00_vtbl *)((void *)&g_1462f3e00));
    }
    return;
}

int8_t class_1462f3e00__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427eca80)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f3e00__vf2(uint64_t a1, void *a2)
{
    sub_1427eca80(a2);
    return a2;
}

uint64_t class_1462f3e00::vf10()
{
    uint64_t v1, v2;
    struct s_1427eca20_32 *v3;

    v1 = sub_14220ee40();
    if (((uint8_t)sub_14220fc50() | (uint8_t)v1) != 0) {
        v2 = 0xebd19c80;
    } else {
        v3 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
        if (v3->f0x20_8 != 1) {
            v2 = 0xebd19c80;
        } else {
            v2 = (uint32_t)sub_140638570(v3, 1110) == 0 ? (uint32_t)0xff420245 : 0xebd19c80;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

void sub_1427eca80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916ee8;
    return;
}
