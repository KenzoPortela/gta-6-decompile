#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d47710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/peds/peds_141b9d310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_143d47710(struct s_143d47710_0 *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v4, v5, v7, v9;
    struct s_143d47710_33 *v2;
    struct s_143d47710_32 *v3;
    struct s_143d47710_34 *v6;
    struct s_143d47710_35 *v8;
    struct s_1416c61d0_0 *v10;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143d47710_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_143d47710_34 *)a1->f0x0_64;
    sub_140ae0b10(((struct s_1400016d0_33 *)(a3)), 0);
    v7 = a1->f0xc_32;
    if (a1->f0x10_8 != 1) {
        sub_143d47840(v6->f0x4c_32, ((void *)(v6->f0x50_64)), v7, a3);
    } else {
        sub_143d47840(v6->f0x5c_32, ((void *)(v6->f0x60_64)), v7, a3);
        v6->f0x158_8 = 1;
    }
    v8 = (struct s_143d47710_35 *)sub_144eb3750(v2->f0x9c_32);
    if (v8 == NULL) {
        v9 = a1->f0xc_32;
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x10_8, 0);
        sub_141b9d310(v2, 0, a3, 0, v9 == 0, a1->f0x10_8);
    } else {
        sub_1438380c0(v2, v8, 1, 1, 0, 0);
        v10 = (struct s_1416c61d0_0 *)sub_144dd7540(v8->f0x9c_32);
        if (v10 != NULL) {
            sub_1416c61d0(v10, v2, 0xffffffff); return;
        }
    }
    return;
}

void sub_143d47840(uint32_t a1, void *a2, uint32_t a3, struct class_1462e6510 *a4)
{
    void *v1;
    uint32_t v2, v4;
    struct s_143d47840_32 *v3;

    if (a1 <= a3) {
        return;
    }
    v1 = ((char *)(a2)) + (uint64_t)a3 * 288;
    if (a4 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)v1 = v2;
    return;
}
