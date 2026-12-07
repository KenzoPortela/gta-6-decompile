#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_1419122d0.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_1458bf900.h"

struct class_146523ca0 *class_146523ca0::ctor(struct s_141d24640_1 *a2, struct s_141d24640_1 *a3, struct s_141d24640_3 *a4)
{
    struct class_146523ca0 *self = this;
    uint64_t v1, v7, v21, v22;
    struct class_14633d7c0 *v2, *v3;
    uint32_t v4, v5, v6, v10, v11, v12, v17, v18, v19, v20;
    struct s_141d24640_32 *v8, *v9;
    struct s_141d24640_33 *v13, *v14;
    struct s_141d24640_34 *v15, *v16;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_146523ca0_vtbl *)((void *)&g_146523ca0));
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 608)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 632)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 656)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 680)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 704)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 728)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 752)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 776)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 800)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 824)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 848)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 872)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 896)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 920)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 944)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 968)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 992)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1016)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1040)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1064)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1088)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1112)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 1136)));
    self->f0x504_32 = 0;
    *(v256_u *)&self->f0x488_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1296) = v256(0, 0, 0, 0);
    self->f0x530_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1437) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1472) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1485) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1504) = 0;
    self->f0x5f0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1524) = 0;
    self->f0x604_32 = 0;
    self->f0x608_8 = 255;
    self->f0x620_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1552) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1584) = v256(0, 0, 0, 0);
    self->f0x668_32 = 0xffffff;
    *(uint128_t *)(((char *)((void *)self)) + 1648) = 0;
    self->f0x680_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1672) = 0;
    self->f0x698_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1696) = 0;
    self->f0x6b0_32 = 0;
    *(uint128_u *)&self->f0x6b8_64 = 0;
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)self)) + 1736)), 7);
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)self)) + 1760)), 7);
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)self)) + 1784)), 7);
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)self)) + 1808)), 7);
    ((struct s_141912320_0 * (*)(FD_ANYARGS))sub_1419122d0)(((char *)((void *)self)) + 1832, 7);
    sub_1419122d0(((struct s_14043a470_0 *)(((char *)((void *)self)) + 1904)));
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)self)) + 1976)), 7);
    ((struct s_14540ab70_0 * (*)(FD_ANYARGS))sub_14540ab70)(((char *)((void *)self)) + 2000, 7);
    *(uint128_u *)(((char *)((void *)self)) + 2008) = 0;
    self->f0x7e8_64 = 0x1ffff;
    self->f0x7f4_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2048) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2056) = 0x3f800000bf800000;
    self->f0x810_64 = 0x3f80000000000000;
    self->f0x818_32 = 0;
    self->f0x828_64 = 0xffffffff;
    self->f0x830_8 = 0;
    self->f0x834_32 = 0;
    self->f0x837_32 = 0;
    ((struct s_141a153e0_0 * (*)(FD_ANYARGS))sub_141a153e0)(((char *)((void *)self)) + 2112, 7);
    *(uint128_t *)(((char *)((void *)self)) + 2272) = 0;
    self->f0x8f0_64 = 0;
    self->f0x8f8_64 = 0x1ffffffff;
    self->f0x900_32 = 0;
    self->f0x904_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2344) = v256(0, 0, 0, 0);
    self->f0x948_64 = 0;
    self->f0x950_64 = 0x500000005;
    self->f0x958_32 = 1;
    *(uint64_u *)(((char *)((void *)self)) + 2396) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2404) = 0x3f80000000000000;
    self->f0x974_64 = 0;
    self->f0x97c_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2448) = 0;
    self->f0x9a0_32 = 1;
    sub_1458bf900(self);
    v1 = a2->f0x0_64;
    if (self->f0x6b8_64 != v1) {
        v2 = (struct class_14633d7c0 *)a2->f0x8_64;
        v3 = (struct class_14633d7c0 *)self->f0x6c0_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v3->vt->vf1(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    v3->vt->vf2(v3);
                }
            }
        }
        self->f0x6b8_64 = v1;
        self->f0x6c0_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v6 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        }
    }
    v7 = a3->f0x0_64;
    if (self->f0x488_64 != v7) {
        v8 = (struct s_141d24640_32 *)a3->f0x8_64;
        v9 = (struct s_141d24640_32 *)self->f0x490_64;
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 1)(v9);
                v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 2)(v9);
                }
            }
        }
        self->f0x488_64 = v7;
        self->f0x490_64 = (uint64_t)v8;
        if (v8 != NULL) {
            v12 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        }
    }
    v13 = (struct s_141d24640_33 *)a4->f0x0_64;
    v14 = (struct s_141d24640_33 *)self->f0x498_64;
    if (v14 != v13) {
        v15 = (struct s_141d24640_34 *)a4->f0x8_64;
        v16 = (struct s_141d24640_34 *)self->f0x4a0_64;
        if (v16 != NULL) {
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v16, 1)(v16);
                v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 2)(v16);
                }
            }
        }
        self->f0x498_64 = (uint64_t)v13;
        self->f0x4a0_64 = (uint64_t)v15;
        if (v15 == NULL) {
            v14 = v13;
        } else {
            v19 = atomic_add32((uint64_t)&v15->f0x8_32, 1);
            v14 = (struct s_141d24640_33 *)self->f0x498_64;
        }
    }
    v20 = v14->f0x368_32;
    if (self->f0x6b0_32 != v20) {
        self->f0x6b0_32 = v20;
    }
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x3d;
    if ((*(uint8_t *)&g_14a955017 & 0x20) == 0) {
        v21 = atomic_or64((uint64_t)&g_14a955010, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x2000000000000000) == 0) {
        v22 = atomic_or64((uint64_t)&g_14a955090, 0x2000000000000000);
    }
    return self;
}
