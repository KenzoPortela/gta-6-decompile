#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/task/ai_142cbc650.h"
#include "americas/src/sub_story/game/peds/peds_143323740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd1e0.h"

struct class_1463f1ac0 *class_1463f1ac0::ctor()
{
    this->vt = ((struct class_1463f1ac0_vtbl *)((void *)&g_1463f1ac0));
    ((struct class_1463f2820 *)((struct class_1463f2820 *)((uint64_t)this + 8)))->ctor();
    return this;
}

struct class_1463f2820 *class_1463f2820::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1463f2820_vtbl *)((void *)&g_1463f2820));
    this->f0x8_64 = (uint64_t)this;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 55) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 87) = v256(0, 0, 0, 0);
    this->f0x77_8 = 0;
    this->f0x78_32 = 1;
    this->f0x7c_16 = 1;
    sub_145999800(((struct s_145999800_0 *)(((char *)((void *)this)) + 128)));
    sub_145999750(((struct s_145999750_0 *)(((char *)((void *)this)) + 792)));
    this->f0x4b7_8 = 0;
    this->f0x4b8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1072) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1092) = v256(0, 0, 0, 0);
    this->f0x467_64 = 0;
    this->f0x46c_64 = 0;
    this->f0x488_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1144) = 0;
    this->f0x48f_64 = 0;
    this->f0x494_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1216) = 0;
    sub_1459999e0(((struct s_140003fc0_0 *)(v1)));
    return this;
}

struct s_145999750_0 *sub_145999750(struct s_145999750_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 23) = 0;
    a1->f0x27_8 = 0;
    sub_1459997d0(((struct s_1459997d0_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x90_32 = 0;
    a1->f0x97_64 = 0;
    a1->f0x9c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 199) = 0;
    a1->f0xd7_8 = 0;
    return a1;
}

struct s_1459997d0_0 *sub_1459997d0(struct s_1459997d0_0 *a1)
{
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 23) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 37) = v256(0, 0, 0, 0);
    return a1;
}

struct s_145999800_0 *sub_145999800(struct s_145999800_0 *a1)
{
    *(uint128_u *)a1 = 0;
    sub_145741480(((char *)((void *)a1)) + 16);
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)a1)) + 32)));
    sub_145999920(((struct s_145999920_0 *)(((char *)((void *)a1)) + 48)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)a1)) + 368)));
    sub_1459998e0(((struct s_142cbc660_0 *)(((char *)((void *)a1)) + 384)));
    sub_1457dd1e0(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 432)));
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1c8_8 = 1;
    sub_1457dd1e0(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 480)));
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x1f8_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 540) = v256(0, 0, 0, 0);
    sub_145999900(((struct s_14168bbe0_0 *)(((char *)((void *)a1)) + 576)));
    a1->f0x268_64 = 0;
    a1->f0x270_32 = 0;
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    return a1;
}

struct s_1459998e0_0 *sub_1459998e0(struct s_1459998e0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    return a1;
}

struct s_145999900_0 *sub_145999900(struct s_145999900_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return a1;
}

struct s_145999920_0 *sub_145999920(struct s_145999920_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 172) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    return a1;
}

struct s_1459999e0_0 *sub_1459999e0(struct s_1459999e0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}
