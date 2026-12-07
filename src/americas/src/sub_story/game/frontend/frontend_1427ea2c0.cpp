#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ea2c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142398820.h"
#include "americas/src/sub_story/game/streaming/streaming_142399160.h"
#include "americas/src/sub_story/game/frontend/frontend_1423992b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e95c0.h"
#include "americas/src/sub_story/game/system/system_1427e9df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

int8_t class_1462ecc30::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427ea500)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ece30__vf1(((uint64_t)((struct class_1462ece30 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ecc30__vf2(uint64_t a1, void *a2)
{
    sub_1427ea500(a2);
    return a2;
}

uint64_t class_1462ecc30::vf14()
{
    return sub_142398820(((struct s_14238a770_0 *)(((char *)((void *)this)) + 88)));
}

void class_1462ecc30::vf26()
{
    struct class_1462ecc30 *self = this;
    struct s_1427ea330_32 *v1;
    void *v2;
    struct s_1427ea330_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1427ea330_32 *)self->f0xd8_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(((char *)(v2)) + 1208) == 0 || *(uint64_u *)(((char *)(v2)) + 1216) == 0) {
        sub_141b18240(((struct s_141b18240_0 *)(v2)), ((char *)((void *)self)) + 88, *(uint64_u *)&g_14691be38, 0);
        v3 = (struct s_1427ea330_33 *)self->f0xe0_64;
        v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_38 = *(uint128_u *)&self->f0xd8_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, ((struct s_141b18260_1 *)(&local_38)));
    }
    sub_1423981d0(((struct s_14238a770_0 *)(((char *)((void *)self)) + 88)));
    return;
}

uint64_t class_1462ecc30::vf27()
{
    struct class_1462ecc30 *self = this;
    struct s_1427ea3e0_32 *v1;
    uint64_t v2, v3;
    struct s_1457cdc30_0 *v4;
    struct s_1427ea3e0_33 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = (struct s_1427ea3e0_32 *)self->f0xd8_64;
    sub_1414f55e0(&local_38);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38);
    v3 = (uint8_t)v2 != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v3 + 1208) == 0 || *(uint64_u *)(v3 + 1216) == 0) {
        return v2;
    }
    v4 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v4 != NULL) {
        v5 = (struct s_1427ea3e0_33 *)self->f0xe0_64;
        local_38 = *(uint128_u *)&self->f0xd8_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        v2 = sub_1422f3700(v4, ((struct s_1422f3700_1 *)(&local_38)));
    }
    return v2;
}

uint64_t class_1462ecc30::vf28(struct s_1427ea470_1 *a2)
{
    uint64_t v1;
    struct s_1427ea470_32 *v2;
    uint32_t v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1427ea470_32 *)a2->f0x18_64;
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
        v1 = sub_1423992b0(this->f0xc0_32, this->f0xc4_32);
    } else if (v3 != 0x9c9960a4) {
        v1 = v3;
    } else {
        ((void (*)(FD_ANYARGS))sub_142399160)(((char *)((void *)this)) + 88,   &v1);
    }
    return v1;
}

void sub_1427ea500(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916fe0;
    return;
}
