#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459c99b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/scene/scene_140639680.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/stats/stats_141cb3240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"

void sub_1459c99b0(struct s_1459c99b0_0 *a1, struct s_1459c99f0_2 *a2)
{
    struct s_1459c99f0_0 *v1;

    if ((a1->f0x13_8 & 8) == 0) {
        v1 = (struct s_1459c99f0_0 *)sub_141cb3240();
        if (v1 != NULL) {
            sub_1459c99f0(v1, a1, a2); return;
        }
    }
    return;
}

struct s_1459c99f0_0 *sub_1459c99f0(struct s_1459c99f0_0 *a1, struct s_1459c99f0_1 *a2, struct s_1459c99f0_2 *a3)
{
    uint32_t v1, v4, v7;
    uint8_t v2;
    struct s_1459c99f0_32 *v3;
    struct s_1459c99f0_33 *v5, *v6;
    void *v8;
    uint64_t v9, v10;
    struct s_1459c99f0_34 *v11;
    struct s_1459c99f0_35 *v12;

    a1->f0x0_8 = a1->f0x0_8 & 0x80;
    a1->f0x2_16 = 0xffff;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xc_32 = v1;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(*(uint128_t *)&a2->f0x30_32, 0x40a00000, 0, 1, 2, 4);
    a1->f0x30_32 = 0x3fffff;
    a1->f0x34_32 = a3->f0xcc_32;
    a1->f0x38_16 = (uint16_t)sub_140639680(a2->f0x30_32, a2->f0x34_32);
    v5 = (struct s_1459c99f0_33 *)sub_144f97130(80);
    if (v5 != NULL) {
        sub_14043ad70(v5, a2);
    }
    a1->f0x40_64 = (uint64_t)v5;
    a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    sub_145155ab0((void *)a1 + 96);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    v6 = (struct s_1459c99f0_33 *)a1->f0x40_64;
    v7 = v6->f0x44_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (void *)v6->f0x48_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    for (;;) {
        v11 = *(ptr_u *)(v8 + v10);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x52b81f07)   != 0) break;
        v10 = v10 + 8;
        if (v9 == v10) {
            return a1;
        }
    }
    v12 = *(ptr_u *)&g_14ab5d000;
    a1->f0x2_16 = (uint16_t)sub_1407ba7e0(v12->f0x2920_64, v12->f0x2928_16, v11->f0x8_32);
    return a1;
}
