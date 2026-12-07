#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14235bc10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

struct s_14235be00_0 *sub_14235bc10(struct s_14235be00_0 *a1, uint32_t a2)
{
    sub_14235be00(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

uint64_t sub_14235bc40(struct s_14235bc40_0 *a1)
{
    struct s_14235bc40_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_14235bc40_32 *)a1->f0x20_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, local_1c);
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

uint64_t sub_14235bcb0(struct s_14235bcb0_0 *a1)
{
    struct s_14235bcb0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_14235bcb0_32 *)a1->f0x20_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, local_1c);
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

int8_t sub_14235bd10(struct s_14235bd10_0 *a1)
{
    struct s_14235bd10_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_14235bd10_32 *)a1->f0x20_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_14235bd60(struct s_14235bd60_0 *a1)
{
    struct s_14235bd60_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_14235bd60_32 *)a1->f0x20_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_14235bdb0(struct s_14235bdb0_0 *a1)
{
    struct s_14235bdb0_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_14235bdb0_32 *)a1->f0x20_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, local_1c)   == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_14235be00(struct s_14235be00_0 *a1)
{
    struct s_14235be00_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_14235be00_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_14235be00_32 *)a1->f0x20_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = *(ptr_u *)&g_149e24da8;
        if (v3 != NULL) {
            v4 = (struct s_14235be00_33 *)a1->f0x28_64;
            local_38 = *(uint128_u *)&a1->f0x20_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, &local_38);
        }
    }
    v6 = (struct s_14235be00_33 *)a1->f0x28_64;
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
    sub_144fb0750(a1->f0x10_64);
    return;
}

void sub_14235bec0(struct s_14235bec0_0 *a1)
{
    void *v1;

    sub_1409b31b0((void *)a1 + 80);
    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_14587b740(v1, a1->f0x38_16);
    }
    a1->f0x40_64 = 0;
    sub_14235be00((void *)a1 + 8); return;
}
