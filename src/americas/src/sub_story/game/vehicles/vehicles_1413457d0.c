#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413457d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void *sub_1413457d0(struct s_1413457d0_0 *a1, struct s_1413457d0_1 *a2)
{
    struct s_1413457d0_38 *v1;
    uint32_t v2, v5, v8, v9;
    struct s_1413457d0_34 *v3;
    struct s_1413457d0_35 *v4;
    uint64_t v6, v10;
    void *v7;

    v1 = (struct s_1413457d0_38 *)sub_141345990(a1->f0x124_32, a1->f0x128_64, a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (void *)v1;
    }
    v2 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
    v3 = (struct s_1413457d0_34 *)sub_1450ab0d0(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1413457d0_35 *)sub_141138160(a2, v3->f0x10_64);
    if (v4 == NULL) {
        return NULL;
    }
    if (*(int8_t *)(*(uint64_u *)(v4->f0x28_64 + 16) + 849) < 0) {
        return NULL;
    }
    v1 = (struct s_1413457d0_38 *)sub_144f97130(72);
    *(v256_u *)&v1->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    sub_1450e1440(v1, 0);
    v1->f0x18_32 = 0x1ffff;
    v1->f0x30_32 = 0;
    *(uint128_u *)((void *)v1 + 32) = 0;
    v1->f0x40_32 = 0xffffffff;
    v1->f0x44_16 = 0;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    v1->f0x10_64 = a2->f0x10_64;
    sub_141345970(v1, v4);
    v5 = a1->f0x124_32;
    if (__builtin_expect(!!(v5 != a1->f0x120_32), 0)) {
        v6 = v5;
        v7 = (void *)a1->f0x128_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0x124_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v7, a1->f0x128_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0x128_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        a1->f0x128_64 = (uint64_t)v7;
        a1->f0x120_32 = v8;
        v6 = a1->f0x124_32;
    }
    a1->f0x124_32 = v6 + 1;
    *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v1;
    return (void *)v1;
}

void sub_141345970(struct s_141345970_0 *a1, struct s_141345970_1 *a2)
{
    uint32_t v1;

    a1->f0x20_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x20_32;
    }
    a1->f0x28_32 = v1;
    return;
}
