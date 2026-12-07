#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8de00.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_1466e07f0 *class_1466e07f0::ctor(struct s_1404e9720_34 *a2, struct s_141302cd0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct class_1466e07f0 *self = this;
    struct s_145e8de00_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    v1 = (struct s_145e8de00_32 *)a7;
    v2 = a6;
    v3 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466e07f0_vtbl *)((void *)&g_1466e07f0));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 280)));
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_32 = v2;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    self->f0x158_32 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 352)), a2);
    self->f0x1a0_32 = 0x1ffff;
    self->f0x1a8_64 = a4;
    v4 = ((char *)((void *)self)) + 448;
    self->f0x1b0_64 = v3;
    self->f0x1b8_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    *(uint128_t *)(((char *)((void *)self)) + 512) = 0;
    self->f0x210_64 = 0x1ffff0001ffff;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)self)) + 544)), a3);
    self->f0x270_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 656) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 664) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 680) = 0x3f800000;
    self->f0x2d0_64 = 0;
    self->f0x2e0_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 744)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 888)))->ctor_5();
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1056) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1064) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1072) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1080) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1088) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1096) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1104) = 0;
    self->f0x460_64 = *(uint64_u *)&g_14aaf3f98;
    self->f0x468_64 = *(uint64_u *)&g_14aaf3fa0;
    self->f0x470_8 = 0;
    self->f0x488_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1144) = 0;
    self->f0x48c_64 = 0xbf800000bf800000;
    self->f0x4c0_64 = 0;
    self->f0x4d0_64 = 0;
    self->f0x4e0_64 = 0;
    self->f0x4f0_64 = 0;
    self->f0x500_64 = 0;
    self->f0x510_64 = 0;
    self->f0x520_64 = 0;
    self->f0x530_64 = 0;
    self->f0x540_64 = 0;
    self->f0x550_64 = 0;
    self->f0x560_64 = 0;
    self->f0x4b4_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1172) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x570_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1424) = v256(0, 0, 0, 0);
    self->f0x570_32 = 3;
    self->f0x588_32 = 3;
    self->f0x5c0_32 = 3;
    *(v256_u *)&self->f0x5c8_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x5d8_32 = v256(0, 0, 0, 0);
    self->f0x5c8_32 = 1;
    self->f0x5d8_32 = 1;
    self->f0x5f0_32 = 3;
    *(uint64_u *)(((char *)((void *)self)) + 1528) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1536) = 0xbf800000bf800000;
    self->f0x608_64 = 0xbf800000;
    self->f0x610_32 = 0xffffffff;
    self->f0x618_32 = 0xffffffff;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 1568)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 1664) = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x15d;
    if ((*(uint8_t *)&g_14a95503b & 0x20) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955038, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550bb & 0x20) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550b8, 0x20000000);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    if (v1 != NULL) {
        self->f0x1cd_64 = v1->f0xd_64;
        *(uint128_t *)v4 = *(uint128_t *)v1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 472)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)));
        self->f0x1f0_64 = v1->f0x30_64;
    }
    return self;
}
