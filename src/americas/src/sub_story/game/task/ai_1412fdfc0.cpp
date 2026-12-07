#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/animation/animation_140a645a0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/audio/audio_1412fdfa0.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"

int8_t class_1463daa60::vf56(struct class_1463d8f38 *a2, struct s_1412fdfc0_2 *a3)
{
    bool v1;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(!v1), 0)) {
        if (*(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + 36) + 104) == *(uint32_u *)(*(uint64_u *)&g_146d32ed0 + 104)) {
            if ((uint8_t)sub_1412fe0c0(a2) != 0) {
                if (__builtin_expect(!!(this->f0x28_8 != 1), 0)) {
                    sub_1416a5010(((struct class_1463d8f28 *)(a2)));
                } else {
                    sub_1412fe250(((struct s_1412fe250_0 *)(a2)));
                }
            }
        }
    }
    if (!v1) {
        if (*(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + 36) + 104) == *(uint32_u *)(*(uint64_u *)&g_146ada100 + 104)) {
            if (__builtin_expect(!!(this->f0x28_8 != 1), 0)) {
                sub_1416a4d90(a2);
            } else {
                sub_1412fe110(a2);
            }
        }
    }
    if (v1) {
        return 1;
    }
    if (*(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + 36) + 104) == *(uint32_u *)(*(uint64_u *)&g_146ad9688 + 104)) {
        if (this->f0x28_8 != 1) {
            sub_1416a4ef0(((struct s_1416a4ef0_0 *)(a2)));
        } else {
            sub_1412fe150(((struct s_1412fe150_0 *)(a2)));
        }
    }
    return 1;
}

int32_t sub_1412fe0c0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146cafc98)));
}

struct class_14659e650 *class_1466406c0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d41ea8));
}

struct class_14659e650 *class_1463d8f28__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cafc98));
}

void sub_1412fe110(struct s_1412fe110_0 *a1)
{
    struct s_1412fe110_32 *v1;

    if (a1->f0x30_64 == 0) {
        v1 = (struct s_1412fe110_32 *)sub_144f97130(20);
        if (v1 != NULL) {
            v1->f0x10_8 = 0;
            *(uint128_u *)v1 = 0;
        }
        a1->f0x30_64 = (uint64_t)v1;
    }
    return;
}

void sub_1412fe150(struct s_1412fe150_0 *a1)
{
    struct s_1412fe150_32 *v1;

    if (a1->f0x60_64 == 0) {
        v1 = (struct s_1412fe150_32 *)sub_144f97130(224);
        if (v1 != NULL) {
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)v1)) + 32) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v1)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 48) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v1)) + 56) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 64) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 72) = 0x3f800000;
            v1->f0x60_64 = 0;
            *(uint128_t *)(((char *)((void *)v1)) + 80) = 0;
            sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)v1)) + 104)));
            sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)v1)) + 132)));
            sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)v1)) + 160)));
            sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)v1)) + 188)));
            v1->f0xd8_16 = 0;
        }
        a1->f0x60_64 = (uint64_t)v1;
    }
    return;
}

struct s_14076ff70_0 *sub_1412fe200(struct s_14076ff70_0 *a1)
{
    sub_1412fe230(a1);
    sub_14076ff70(a1, 0.0f);
    return a1;
}

struct s_1412fe230_0 *sub_1412fe230(struct s_1412fe230_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    return a1;
}

void sub_1412fe250(struct s_1412fe250_0 *a1)
{
    struct s_1412fe250_32 *v1;

    if (a1->f0x1b8_64 == 0) {
        v1 = (struct s_1412fe250_32 *)sub_144f97130(448);
        if (v1 != NULL) {
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            sub_1412fe3c0(((struct s_1412fe3c0_0 *)(((char *)((void *)v1)) + 32)));
            sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)v1)) + 144)));
            *(uint128_t *)(((char *)((void *)v1)) + 176) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 192) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)v1)) + 200) = 0x4880000046a8c000;
            *(uint64_u *)(((char *)((void *)v1)) + 208) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)v1)) + 216) = 0x4880000046a8c000;
            sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)v1)) + 224)));
            sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)v1)) + 252)));
            sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)v1)) + 280)));
            sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)v1)) + 308)));
            *(uint64_u *)(((char *)((void *)v1)) + 336) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v1)) + 344) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 352) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v1)) + 360) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 368) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 376) = 0x3f800000;
            v1->f0x1a0_64 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 384) = v256(0, 0, 0, 0);
            v1->f0x1a8_32 = 0xbf800000;
            v1->f0x1ac_64 = 0;
            v1->f0x1b1_64 = 0;
        }
        a1->f0x1b8_64 = (uint64_t)v1;
    }
    return;
}

struct s_1412fe3a0_0 *sub_1412fe370(struct s_1412fe3a0_0 *a1)
{
    sub_1412fe3a0(a1, 0.0f);
    sub_1453e9e70(a1, 0.0f);
    return a1;
}

struct s_1412fe3a0_0 *sub_1412fe3a0(struct s_1412fe3a0_0 *a1, float a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = as_u32(a2);
    a1->f0xc_64 = 0x3f800000;
    a1->f0x14_8 = 0;
    return a1;
}

struct s_1412fe3c0_0 *sub_1412fe3c0(struct s_1412fe3c0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0xfffffff;
    a1->f0x1c_64 = 0xbf80000000000000;
    a1->f0x24_32 = 0xbf800000;
    a1->f0x28_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    return a1;
}
