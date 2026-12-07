#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_1417a9810.h"
#include "americas/src/sub_story/game/audio/audio_1443a6850.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145e132b0.h"

void sub_1417a95b0(struct s_1417a95b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5, v7, v8, v9, v11;
    struct s_1443a6850_0 *v4;
    struct class_146682388 *v10;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 9) + (v2 << 10);
            v4 = (struct s_1443a6850_0 *)(a1->f0x8_64 + v3);
            v5 = ((uint64_t)v1 << 9) + ((uint64_t)v1 << 10) - v3;
            do {
                sub_1443a6850(v4);
                v4 = ((struct s_1443a6850_0 *)(((char *)((void *)v4)) + 1536));
                v5 = v5 - 1536;
            } while (v5 != 0);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 < a2), 0)) {
            sub_145e132b0(a1, a2);
            v6 = a1->f0x4_32;
        } else {
            v6 = v1;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v7 = a2;
        v8 = v6;
        v9 = (v8 << 9) + (v8 << 10);
        v10 = (struct class_146682388 *)(a1->f0x8_64 + v9);
        v11 = (v7 << 9) + (v7 << 10) - v9;
        do {
            if (v10 != NULL) {
                ((struct class_146682388 *)(v10))->ctor();
            }
            v10 = ((struct class_146682388 *)(((char *)((void *)v10)) + 1536));
            v11 = v11 - 1536;
        } while (v11 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

struct class_146682388 *class_146682388::ctor()
{
    this->vt = ((struct class_146682388_vtbl *)((void *)&g_146682388));
    this->f0x18_64 = (uint64_t)&g_146682388;
    this->f0x30_64 = (uint64_t)&g_146682388;
    this->f0x48_64 = (uint64_t)&g_146682388;
    this->f0x60_64 = (uint64_t)&g_146682388;
    this->f0x78_64 = (uint64_t)&g_146682388;
    this->f0x90_64 = (uint64_t)&g_146682388;
    this->f0x8_64 = 0x469c40003f35c28f;
    this->f0x14_16 = 13;
    this->f0x10_32 = 0;
    this->f0x16_8 = 0;
    this->f0x20_64 = 0x3f35c28f;
    this->f0x2c_16 = 13;
    this->f0x28_32 = 0;
    this->f0x2e_8 = 0;
    this->f0x38_64 = 0x3f35c28f;
    this->f0x44_16 = 13;
    this->f0x40_32 = 0;
    this->f0x46_8 = 0;
    this->f0x50_64 = 0x3f35c28f;
    this->f0x5d_8 = 0;
    this->f0x5c_8 = 13;
    this->f0x58_32 = 0;
    this->f0x5e_8 = 0;
    this->f0x68_64 = 0x3f35c28f;
    this->f0x74_16 = 13;
    this->f0x70_32 = 0;
    this->f0x76_8 = 0;
    this->f0x80_64 = 0x3f35c28f;
    this->f0x8c_16 = 13;
    this->f0x88_32 = 0;
    this->f0x8e_8 = 0;
    this->f0x98_64 = 0x3f35c28f;
    this->f0xa4_16 = 13;
    this->f0xa6_8 = 0;
    this->f0xa0_32 = 0;
    this->f0x148_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0x240_64 = (uint64_t)this + 592;
    this->f0x230_64 = 6;
    this->f0x5b0_32 = 4;
    this->f0x5ec_64 = 0xffffffff00000000;
    this->f0x5f4_32 = 0xffff;
    sub_144ddb0d0(((char *)((void *)this)) + 1528);
    this->f0x5fa_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1460) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0, 0, 0, 0);
    this->f0x5fc_8 = this->f0x5fc_8 & 0xf0;
    this->f0x5e0_64 = sub_1417a9810(128, 4608);
    return this;
}
