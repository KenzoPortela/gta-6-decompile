#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_1418fe960.h"
#include "americas/src/sub_story/game/weapons/weapons_141baa270.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463c9130 *class_1463c9130::ctor(struct s_1400016d0_33 *a2, void *a3, void *a4, uint32_t a5)
{
    struct class_1463c9130 *self = this;
    uint32_t v1, v2, v4;
    struct s_141d18710_33 *v3;
    uint64_t v5, v6, v8, v9, v10;
    void *v7;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463c9130_vtbl *)((void *)&g_1463c9130));
    self->f0x100_64 = (uint64_t)&g_1463c9550;
    *(uint128_u *)&self->f0x108_64 = 0;
    self->f0x118_64 = 0;
    self->f0x120_64 = 0x1ffffffff;
    self->f0x128_32 = 0;
    self->f0x12c_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 344) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 384) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 448) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 472) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 496) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 536) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 560) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 568) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 576) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 600) = 0x3f800000;
    self->f0x324_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    self->f0x320_32 = 3;
    *(v256_u *)(((char *)((void *)self)) + 824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 840) = v256(0, 0, 0, 0);
    self->f0x368_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 872);
    }
    self->f0x370_64 = 0;
    self->f0x378_32 = 0x1ffff;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    self->f0x378_32 = v2;
    *(uint64_u *)(((char *)((void *)self)) + 892) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)self)) + 900) = 0x1ffff0001ffff;
    self->f0x38c_64 = 0xffffffff0001ffff;
    *(uint64_u *)(((char *)((void *)self)) + 916) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 924) = 0xbf800000;
    self->f0x3a4_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 940) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 956) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 964) = 0xfffffff003fffff;
    self->f0x3cc_32 = 0xfffffff;
    *(uint128_t *)(((char *)((void *)self)) + 976) = 0;
    self->f0x3e0_32 = *(uint32_u *)a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x3e4_32 = 0;
    }
    ((struct class_1463c84b0 *)((struct class_1463c84b0 *)((uint64_t)self + 1000)))->ctor();
    sub_1406b1b80(((struct s_1406b1b60_0 *)(((char *)((void *)self)) + 1024)));
    sub_141baa270(((struct s_14122a900_0 *)(((char *)((void *)self)) + 1056)));
    self->f0x438_64 = 0x3f00000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    self->f0x450_64 = 0;
    self->f0x458_64 = 0xbf800000bf800000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1120)))->ctor_5();
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x500_32 = v1;
    self->f0x504_16 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1288)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1312)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1336)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1360)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1384)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1408)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1432)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1456)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1480)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1504)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1528)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1552)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1576)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1600)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1624)));
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x164;
    if ((*(uint8_t *)&g_14a95503c & 0x10) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955038, 0x1000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x1000000000) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550b8, 0x1000000000);
    }
    sub_144e71130(self->f0x120_32);
    self->f0x126_16 = 0;
    self->f0x128_32 = 0;
    v7 = (void *)self->f0x108_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)self->f0x124_16 << 6);
        if (self->f0x124_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = self->f0x108_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < self->f0x124_16);
        }
    }
    return self;
}
