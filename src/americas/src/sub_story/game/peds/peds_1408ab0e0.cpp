#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463d78e0 *class_1463d78e0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d78e0_vtbl *)((void *)&g_1463d78e0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x18_64 = 0;
    }
    this->f0x20_8 = 0;
    this->f0x28_64 = 0;
    this->f0xc_32 = 18;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x30_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x34_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x38_32 = 0;
    }
    this->f0x3c_8 = 0;
    this->f0x4e_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 62) = 0;
    this->f0x50_32 = 5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x54_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    sub_1408ab2d0(((struct class_1463d5f00 *)(((char *)((void *)this)) + 96)));
    this->f0x100_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    this->f0x100_32 = 8;
    return this;
}

struct class_1463d5f00 *sub_1408ab2d0(struct class_1463d5f00 *a1)
{
    ((struct class_1463d5f00 *)(a1))->ctor();
    ((struct class_1463d5f30 *)((struct class_1463d5f30 *)((uint64_t)a1 + 40)))->ctor();
    return a1;
}

struct class_1463d5f00 *class_1463d5f00::ctor()
{
    ((struct class_1463d5ed0 *)((struct class_1463d5ed0 *)this))->ctor();
    this->vt = ((struct class_1463d5f00_vtbl *)((void *)&g_1463d5f00));
    this->f0x20_32 = 0;
    return this;
}

struct class_1463d5ed0 *class_1463d5ed0::ctor()
{
    this->vt = ((struct class_1463d5ed0_vtbl *)((void *)&g_1463d5ed0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_16 = 1;
    return this;
}

struct class_1463d5f30 *class_1463d5f30::ctor()
{
    ((struct class_1463d5f00 *)((struct class_1463d5f00 *)this))->ctor();
    this->vt = ((struct class_1463d5f30_vtbl *)((void *)&g_1463d5f30));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 40)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 64)));
    return this;
}

struct s_1408ab380_0 *sub_1408ab380(struct s_1408ab380_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x14_32 = 2;
    return a1;
}

struct s_1408ab3a0_0 *sub_1408ab3a0(struct s_1408ab3a0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_32 = 8;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    sub_1408ab400(((struct s_1408ab400_0 *)(a1)));
    return a1;
}

void sub_1408ab400(struct s_1408ab400_0 *a1)
{
    a1->f0xa0_16 = 0;
    a1->f0x98_64 = 0;
    return;
}

struct s_1408ab420_0 *sub_1408ab420(struct s_1408ab420_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x18_8 = 0;
    a1->f0x1c_32 = 5;
    a1->f0x20_8 = 0;
    return a1;
}

struct s_1408ab4a0_0 *sub_1408ab4a0(struct s_1408ab4a0_0 *a1)
{
    uint64_t v1, v2;

    *(v256_u *)a1 = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 384) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_64 = 0xffffffff;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_32 = 0xffffffff;
    a1->f0x210_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 508) = 0;
    a1->f0x218_64 = 0xffffffff;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x220_32 = (uint32_t)v2 & 0x7fff;
    *(uint64_u *)&g_146df5b88 = v2;
    return a1;
}

struct s_1408ab590_0 *sub_1408ab590(struct s_1408ab590_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = 0;
    a1->f0x18_64 = 127;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    a1->f0x2c_64 = 0x4000003e8;
    a1->f0x34_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 480) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 488) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 688) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 696) = 0x8080808080808080;
    sub_145265f30(((struct s_1404da610_0 *)(((char *)((void *)a1)) + 896)));
    a1->f0x390_64 = 4;
    *(uint64_u *)(((char *)((void *)a1)) + 928) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 936) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1136) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1144) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1344) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1352) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1552) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 1560) = 0x8080808080808080;
    sub_145265f30(((struct s_1404da610_0 *)(((char *)((void *)a1)) + 1760)));
    sub_1405d1570(((char *)((void *)a1)) + 1772);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)((uint64_t)a1 + 1776)))->ctor();
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)((uint64_t)a1 + 2168)))->ctor();
    a1->f0xa00_32 = 0;
    return a1;
}
