#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ec060.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142394e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142395420.h"
#include "americas/src/sub_story/game/streaming/streaming_142395d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427ebef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

int8_t class_1462ec750::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427ec2c0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ec750__vf2(uint64_t a1, void *a2)
{
    sub_1427ec2c0(a2);
    return a2;
}

uint64_t class_1462ec750::vf14()
{
    return sub_142395420(((struct s_142394e60_0 *)(((char *)((void *)this)) + 88)));
}

uint64_t class_1462ec750::vf26()
{
    struct class_1462ec750 *self = this;
    struct s_1427ec0d0_32 *v1;
    void *v2;
    struct s_1427ec0d0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427ec0d0_32 *)self->f0xb8_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691bd78, 0);
        v3 = (struct s_1427ec0d0_33 *)self->f0xc0_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0xb8_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    return sub_142394e60(((struct s_142394e60_0 *)(((char *)((void *)self)) + 88)));
}

uint64_t class_1462ec750::vf27()
{
    struct class_1462ec750 *self = this;
    struct s_1427ec180_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427ec180_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427ec180_32 *)self->f0xb8_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        return sub_1423953d0(((struct s_142394e60_0 *)(((char *)((void *)self)) + 88)));
    }
    v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v3 != NULL) {
        v4 = (struct s_1427ec180_33 *)self->f0xc0_64;
        local_38 = *(uint128_u *)&self->f0xb8_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return sub_1423953d0(((struct s_142394e60_0 *)(((char *)((void *)self)) + 88)));
}

uint64_t class_1462ec750::vf28(struct s_1427ec220_1 *a2)
{
    uint64_t v1, v4;
    struct s_1427ec220_32 *v2;
    uint32_t v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1427ec220_32 *)a2->f0x18_64;
    v1 = sub_140299090(v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_14237a0b0(local_20);
    v1 = VCALL(v2, 0)(v2, local_20);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = v2->f0x8_32;
    if (v3 == 0x4dd2ed2) {
        v1 = sub_142395d80(((struct s_142394e60_0 *)(((char *)((void *)this)) + 88)));
        v4 = 0x37418674;
    } else {
        if (__builtin_expect(!!(v3 != 0xbdf84637), 0)) {
            return v3;
        }
        v1 = sub_142395d10(((struct s_142394e60_0 *)(((char *)((void *)this)) + 88)));
        v4 = 0xdc46f9cc;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        sub_140864100(((struct class_1462f1ef0 *)(this)), v4);
    }
    return v1;
}

void sub_1427ec2c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916f28;
    return;
}
