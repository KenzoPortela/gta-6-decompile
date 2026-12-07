#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1403b1680.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/task/ai_140ee8700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce820.h"

struct class_14646e7e0 *class_14646e7e0::ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_48[32];

    ((struct class_14646e990 *)((struct class_14646e990 *)this))->ctor_2(a2, a3, 0);
    this->vt = ((struct class_14646e7e0_vtbl *)((void *)&g_14646e7e0));
    *(v256_u *)(((char *)((void *)this)) + 2304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2324) = v256(0, 0, 0, 0);
    this->f0x934_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 2360) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 2392) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 2424) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)this)) + 2456) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    __unknown("unlifted vcvtps2ph",   0,   &v1);
    this->f0x9b8_64 = 0;
    this->f0x9c0_64 = 0xffffffff00000000;
    this->f0x9c8_32 = 0;
    this->f0x9d0_32 = 0;
    this->f0xa38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2600) = 0;
    *(v256_u *)(((char *)((void *)this)) + 2704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2716) = v256(0, 0, 0, 0);
    v2 = (uint16_t)v1;
    this->f0xac0_64 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    this->f0xac8_16 = ((uint32_t)this->f0xac8_16 & 0xe4fb) | 0x200;
    this->f0x123_8 = this->f0x123_8 | 0x40;
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_48);
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    this->f0xac8_16 = ((uint32_t)this->f0xac8_16 & 0xfbff) | ((uint32_t)(3.0f > as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7))) << 10);
    sub_140ee8390(((struct s_1403b1680_0 *)(((char *)((void *)this)) + 544)), 16);
    return this;
}

void sub_140ee8390(struct s_140ee8390_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v15;
    void *v2, *v4, *v9, *v11;
    uint32_t v3, v10;
    v256_t v5, v6, v7, v12, v13, v14;

    v1 = a2;
    if (a1->f0x4_32 < a2 && a1->f0x0_32 < a2) {
        v2 = (void *)sub_144d9c140(2, v1 << 3);
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            if (v3 != 16) {
                memcpy(v2, v4, (uint64_t)v3 << 3);
            } else {
                v5 = *(v256_u *)v4;
                v6 = *(v256_u *)(((char *)(v4)) + 32);
                v7 = *(v256_u *)(((char *)(v4)) + 64);
                *(v256_u *)(((char *)(v2)) + 96) = *(v256_u *)(((char *)(v4)) + 96);
                *(v256_u *)(((char *)(v2)) + 64) = v7;
                *(v256_u *)(((char *)(v2)) + 32) = v6;
                *(v256_u *)v2 = v5;
            }
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = a2;
    }
    a1->f0x4_32 = a2;
    if (a1->f0x14_32 >= a2) {
        a1->f0x14_32 = a2;
        return;
    }
    if (a1->f0x10_32 >= a2) {
        a1->f0x14_32 = a2;
        return;
    }
    v9 = (void *)sub_144d9c140(2, v1 << 3);
    v10 = a1->f0x14_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x18_64;
        if (v10 != 16) {
            memcpy(v9, v11, (uint64_t)v10 << 3);
        } else {
            v12 = *(v256_u *)v11;
            v13 = *(v256_u *)(((char *)(v11)) + 32);
            v14 = *(v256_u *)(((char *)(v11)) + 64);
            *(v256_u *)(((char *)(v9)) + 96) = *(v256_u *)(((char *)(v11)) + 96);
            *(v256_u *)(((char *)(v9)) + 64) = v14;
            *(v256_u *)(((char *)(v9)) + 32) = v13;
            *(v256_u *)v9 = v12;
        }
    }
    v15 = a1->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x18_64 = (uint64_t)v9;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = a2;
    return;
}

struct class_14646e990 *class_14646e990::ctor_2(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3, uint8_t a4)
{
    struct class_14646e990 *self = this;
    struct class_146471368 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->ctor(a2, a3, a4);
    self->vt = ((struct class_14646e990_vtbl *)((void *)&g_14646e990));
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    self->f0x150_64 = 0;
    self->f0x158_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 392) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 416) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 424) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 448) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 456) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 480) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 496) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0x3f800000;
    self->f0x250_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 560) = v256(0, 0, 0, 0);
    self->f0x254_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 600) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 632) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 664) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)(((char *)((void *)self)) + 696) = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    self->f0x2d8_64 = 0;
    self->f0x2e0_64 = 0xffffffff00000000;
    self->f0x2e8_32 = 0;
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 752)))->ctor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 1456)))->ctor();
    v1 = (struct class_146471368 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_140ee8700(((struct s_1403aedc0_0 *)(((char *)((void *)v1)) + 8)));
        v1->vt = ((struct class_146471368_vtbl *)((void *)&g_146471368));
    }
    self->f0x870_64 = (uint64_t)v1;
    *(v256_u *)(((char *)((void *)self)) + 2200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2216) = v256(0, 0, 0, 0);
    self->f0x8e0_8 = self->f0x8e0_8 & 0xfe;
    *(uint128_u *)&self->f0x8e8_64 = 0;
    v2 = sub_1452ed310();
    self->f0x8f4_32 = v2;
    v3 = (int32_t)(v2 + 31) >> 5;
    self->f0x8f0_32 = v3;
    if ((uint32_t)v2 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = (void *)sub_144f97130(v4);
        self->f0x8e8_64 = (uint64_t)v5;
        if (v3 != 1) {
            memset(v5, 0, v4);
        } else {
            *(uint32_u *)v5 = 0;
        }
    }
    *(v256_u *)(((char *)((void *)self)) + 2208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2176) = v256(0, 0, 0, 0);
    return self;
}
