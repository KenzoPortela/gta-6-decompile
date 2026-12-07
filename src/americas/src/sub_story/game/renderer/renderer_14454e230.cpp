#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14454e230.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140f13cf0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

uint64_t class_14662fa30__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14454e230_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d610)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d0b0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662a280 *)((struct class_14662a280 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d610)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d610)));
    return (uint64_t)v10;
}

uint64_t sub_14454e2f0(void)
{
    return 0x222368d4;
}

void *class_14662fa30__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2d0c0)), a2);
    return a2;
}

uint64_t class_14662fa30__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d610)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d610)))));
}

struct class_14662a280 *class_14662a280::ctor(uint64_t a2)
{
    struct class_14662a280 *self = this;
    uint32_t v1, v8;
    uint64_t v2, v9;
    v256_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    uint8_t local_518[40];
    uint8_t local_4f0[1224];

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_14662a280_vtbl *)((void *)&g_14662a280));
    self->f0x72_8 = self->f0x72_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 108)), 0);
    self->f0x7a_8 = self->f0x7a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 116)), 0);
    self->f0x7c_32 = 0;
    self->f0x80_16 = self->f0x80_16 | 0x7ff;
    self->f0x82_8 = (self->f0x82_8 & 0xe0) | 0xf;
    self->f0x8a_8 = self->f0x8a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 132)), 0);
    self->f0x92_8 = self->f0x92_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 140)), 0);
    self->f0x9a_8 = self->f0x9a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 148)), 0);
    self->f0x9c_32 = 0;
    self->f0xa0_16 = self->f0xa0_16 | 0x7ff;
    self->f0xa2_8 = (self->f0xa2_8 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_64 = 0;
    self->f0x100_64 = 0x20ffffffff;
    self->f0x108_32 = 0;
    self->f0x10c_8 = 0;
    self->f0x720_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    self->f0x738_64 = (uint64_t)self + 1856;
    self->f0x730_32 = 6;
    self->f0x770_64 = 128;
    self->f0x978_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_518)));
    if (*(uint8_t *)(*(uint64_u *)local_518 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 272, local_518, 1264);
    } else {
        *(v256_u *)&self->f0x110_64 = *(v256_u *)local_518;
        self->f0x130_64 = 256;
        v1 = *(uint32_u *)&local_518[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                self->f0x130_32 = v1;
            }
            memcpy(((char *)((void *)self)) + 312, local_4f0, v2);
            self->f0x134_32 = v1;
        }
        v3 = *(v256_u *)&local_4f0[1024];
        v4 = *(v256_u *)&local_4f0[1056];
        v5 = *(v256_u *)&local_4f0[1088];
        *(v256_u *)(((char *)((void *)self)) + 1413) = *(v256_u *)&local_4f0[1101];
        *(v256_u *)(((char *)((void *)self)) + 1400) = v5;
        *(v256_u *)(((char *)((void *)self)) + 1368) = v4;
        *(v256_u *)(((char *)((void *)self)) + 1336) = v3;
        v6 = *(v256_u *)&local_4f0[1144];
        v7 = *(v256_u *)&local_4f0[1192];
        *(v256_u *)(((char *)((void *)self)) + 1488) = *(v256_u *)&local_4f0[1176];
        *(v256_u *)(((char *)((void *)self)) + 1456) = v6;
        *(v256_u *)(((char *)((void *)self)) + 1504) = v7;
    }
    self->f0x110_64 = (uint64_t)self + 1456;
    *(uint128_t *)(((char *)((void *)self)) + 2432) = 0;
    self->f0x990_64 = 0;
    self->f0x998_64 = 0x20ffffffff;
    self->f0x9a0_32 = 0;
    self->f0x9a4_8 = 0;
    self->f0xfc0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4040) = 0;
    self->f0xfd8_64 = (uint64_t)self + 4064;
    self->f0xfd0_32 = 6;
    self->f0x1010_64 = 128;
    self->f0x1218_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_518)));
    if (*(uint8_t *)(*(uint64_u *)local_518 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 2480, local_518, 1264);
    } else {
        *(v256_u *)&self->f0x9b0_64 = *(v256_u *)local_518;
        self->f0x9d0_64 = 256;
        v8 = *(uint32_u *)&local_518[36];
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                self->f0x9d0_32 = v8;
            }
            memcpy(((char *)((void *)self)) + 2520, local_4f0, v9);
            self->f0x9d4_32 = v8;
        }
        v10 = *(v256_u *)&local_4f0[1024];
        v11 = *(v256_u *)&local_4f0[1056];
        v12 = *(v256_u *)&local_4f0[1088];
        *(v256_u *)(((char *)((void *)self)) + 3621) = *(v256_u *)&local_4f0[1101];
        *(v256_u *)(((char *)((void *)self)) + 3608) = v12;
        *(v256_u *)(((char *)((void *)self)) + 3576) = v11;
        *(v256_u *)(((char *)((void *)self)) + 3544) = v10;
        v13 = *(v256_u *)&local_4f0[1144];
        v14 = *(v256_u *)&local_4f0[1192];
        *(v256_u *)(((char *)((void *)self)) + 3696) = *(v256_u *)&local_4f0[1176];
        *(v256_u *)(((char *)((void *)self)) + 3664) = v13;
        *(v256_u *)(((char *)((void *)self)) + 3712) = v14;
    }
    self->f0x9b0_64 = (uint64_t)self + 3664;
    self->f0x1230_32 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)self)) + 4660)));
    return self;
}

struct class_14662a280 *class_14662a280::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;
    struct s_14454e710_32 *v4;
    int32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;

    this->vt = ((struct class_14662a280_vtbl *)((void *)&g_14662a280));
    this->f0x1010_64 = 128;
    this->f0xfd4_32 = 0;
    v1 = ((char *)((void *)this)) + 2480;
    v2 = (void *)this->f0xfd8_64;
    if (__builtin_expect(!!((uint64_t)this + 4064 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xfd0_32 = 6;
    this->f0xfd8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v1)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2432)));
    this->f0x770_64 = 128;
    this->f0x734_32 = 0;
    v3 = (void *)this->f0x738_64;
    if (__builtin_expect(!!((uint64_t)this + 1856 != (uint64_t)v3 && v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x730_32 = 6;
    this->f0x738_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 272)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 232)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d0b0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
