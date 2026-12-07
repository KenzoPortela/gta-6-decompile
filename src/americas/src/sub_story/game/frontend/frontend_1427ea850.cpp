#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ea850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/control/control_1423aee30.h"
#include "americas/src/sub_story/game/control/control_1423af2b0.h"
#include "americas/src/sub_story/game/control/control_1423af310.h"
#include "americas/src/sub_story/game/control/control_1423af370.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ea520.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

int8_t class_1462ecb40::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427eab80)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ecb40__vf2(uint64_t a1, void *a2)
{
    sub_1427eab80(a2);
    return a2;
}

uint64_t class_1462ecb40::vf26()
{
    struct class_1462ecb40 *self = this;
    struct s_1427ea8b0_32 *v1;
    void *v2, *v6;
    struct s_1427ea8b0_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    struct s_140004b40_0 *v7;
    struct s_1423af060_1 *v8;
    struct s_1423af060_1 *v9;
    uint128_t local_38;

    v1 = (struct s_1427ea8b0_32 *)self->f0x2c0_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691be08, 0);
        v3 = (struct s_1427ea8b0_33 *)self->f0x2c8_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0x2c0_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    self->f0x2d0_16 = 0;
    v6 = ((char *)((void *)self)) + 88;
    sub_1423af2b0(((struct s_1423af060_0 *)(v6)), 0);
    sub_1423af310(((struct s_1423af060_0 *)(v6)), 0);
    sub_1423af370(((struct s_1423af060_0 *)(v6)), 0);
    v7 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
    v8 = (struct s_1423af060_1 *)sub_1432423f0(v7, 1);
    if (v8 != NULL) {
        sub_1423af040(((struct s_1423af060_0 *)(v6)), v8);
    }
    v9 = (struct s_1423af060_1 *)sub_1432423f0(v7, 0);
    if (v9 != NULL) {
        v9 = (struct s_1423af060_1 *)sub_1423af280(v6, v9);
    }
    return (uint64_t)v9;
}

uint64_t class_1462ecb40::vf27()
{
    struct class_1462ecb40 *self = this;
    struct s_1427ea9c0_32 *v1;
    uint64_t v2, v3;
    struct s_1457cdc30_0 *v4;
    struct s_1427ea9c0_33 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = (struct s_1427ea9c0_32 *)self->f0x2c0_64;
    sub_1414f55e0(&local_38);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38);
    v3 = (uint8_t)v2 != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) == 0 || *(uint64_u *)(v3 + 1216) == 0) {
        return v2;
    }
    v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v4 != NULL) {
        v5 = (struct s_1427ea9c0_33 *)self->f0x2c8_64;
        local_38 = *(uint128_u *)&self->f0x2c0_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        v2 = sub_1422f3700(v4, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return v2;
}

void class_1462ecb40::vf28(struct s_1427eaa50_1 *a2)
{
    struct s_1427eaa50_32 *v1;
    uint32_t v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return;
    }
    v1 = (struct s_1427eaa50_32 *)a2->f0x18_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        return;
    }
    sub_14237a0b0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_20)   == 0) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0x747faa25) {
        sub_1427eab20(this);
    } else if (v2 == 0xa3623f0b) {
        sub_1427eaae0(this);
    }
    return;
}

void sub_1427eaae0(struct class_1462ecb40 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2d0_8;
    a1->f0x2d0_8 = v1 ^ 1;
    sub_1423af2b0(((struct s_1423af060_0 *)(((char *)((void *)a1)) + 88)), v1 == 0);
    sub_1427eab60(a1); return;
}

void sub_1427eab20(struct class_1462ecb40 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2d1_8;
    a1->f0x2d1_8 = v1 ^ 1;
    sub_1423af310(((struct s_1423af060_0 *)(((char *)((void *)a1)) + 88)), v1 == 0);
    sub_1427eab60(a1); return;
}

void sub_1427eab60(struct class_1462ecb40 *a1)
{
    sub_1423af370(((struct s_1423af060_0 *)(((char *)((void *)a1)) + 88)), a1->f0x2d1_8 & a1->f0x2d0_8); return;
}

void sub_1427eab80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916fc0;
    return;
}
