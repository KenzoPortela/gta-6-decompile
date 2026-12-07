#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446ec5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140c8dd20.h"
#include "americas/src/sub_story/game/peds/peds_141a0aa90.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

struct class_1466699e0 *class_1466699e0::ctor(struct s_140003c80_0 *a2)
{
    struct class_1466699e0 *self = this;
    uint32_t v1, v5, v6, v8, v13, v14;
    uint64_t v2, v10, v15, v16;
    struct s_1446ec5b0_33 *v3;
    struct s_140c8dd20_0 *v4;
    void *v7, *v9;
    struct s_140c8dd20_0 *v11;
    struct s_1446ec5b0_32 *v12;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466699e0_vtbl *)((void *)&g_1466699e0));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x120_64))->ctor();
    self->f0x120_64 = (uint64_t)&g_14666d538;
    *(uint128_t *)(((char *)((void *)self)) + 336) = 0;
    self->f0x160_32 = a2->f0x40_32;
    self->f0x164_32 = a2->f0x44_32;
    *(uint128_u *)(((char *)((void *)self)) + 360) = 0;
    self->f0x178_32 = a2->f0x58_32;
    self->f0x17c_32 = a2->f0x5c_32;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x190_32 = a2->f0x70_32;
    self->f0x194_32 = a2->f0x74_32;
    *(uint128_u *)(((char *)((void *)self)) + 408) = 0;
    self->f0x1a8_32 = a2->f0x88_32;
    self->f0x1ac_32 = a2->f0x8c_32;
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_32 = a2->f0xa0_32;
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1d8_32 = a2->f0xb8_32;
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_32 = a2->f0xd0_32;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    self->f0x208_32 = a2->f0xe8_32;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    self->f0x220_8 = a2->f0x100_8;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 576) = *(uint128_t *)(((char *)((void *)a2)) + 288);
    *(uint128_t *)(((char *)((void *)self)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 608) = *(uint128_t *)(((char *)((void *)a2)) + 320);
    *(uint128_t *)(((char *)((void *)self)) + 624) = 0;
    self->f0x280_8 = a2->f0x160_8;
    *(uint128_u *)(((char *)((void *)self)) + 648) = 0;
    self->f0x298_32 = a2->f0x178_32;
    memcpy(((char *)((void *)self)) + 672, ((char *)((void *)a2)) + 384, 352);
    self->f0x400_8 = 0;
    self->f0x404_32 = 0xffffffff;
    sub_141a0af10(((struct s_1418a7fc0_32 *)(((char *)((void *)self)) + 1040)));
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1120)));
    self->f0x470_64 = 0;
    self->f0x478_32 = 0;
    self->f0x468_8 = 1;
    self->f0x480_64 = 0xffffffffffffffff;
    self->f0x488_32 = 0xffffffff;
    self->f0x48c_8 = 0;
    self->f0x490_32 = 0;
    self->f0x493_32 = 0;
    v1 = self->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = NULL;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32));
                    }
                }
            }
        }
    } else {
        v4 = NULL;
    }
    sub_140c8dd20(v4, ((char *)((void *)self)) + 704);
    v8 = self->f0x160_32;
    v9 = ((char *)((void *)self)) + 864;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_140c8dd20_0 *)((((v8 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    sub_140c8dd20(v11, v9);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 3;
    if ((*(uint8_t *)&g_14a955010 & 8) == 0) {
        v15 = atomic_or64((uint64_t)&g_14a955010, 8);
    }
    if ((*(uint8_t *)&g_14a955090 & 8) == 0) {
        v16 = atomic_or64((uint64_t)&g_14a955090, 8);
    }
    return self;
}
