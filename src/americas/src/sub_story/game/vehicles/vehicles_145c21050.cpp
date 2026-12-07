#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c21050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145974660.h"

uint64_t sub_145c21050(void)
{
    struct class_146698380 *v1;

    v1 = (struct class_146698380 *)sub_1407f2880(5712);
    if (v1 != NULL) {
        ((struct class_146698380 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_146698380 *class_146698380::ctor()
{
    uint64_t v1, v2;

    ((struct class_146695010 *)((struct class_146695010 *)this))->ctor();
    this->vt = ((struct class_146698380_vtbl *)((void *)&g_146698380));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1e4_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1e8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1ec_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1f0_32 = 0;
    }
    this->f0x200_64 = 8;
    this->f0x2a0_8 = 0;
    this->f0x2a4_64 = 0xffffffff;
    this->f0x6a0_32 = 0;
    this->f0x6d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    this->f0x6d4_64 = 0xffffffff;
    this->f0x6e0_8 = 0;
    this->f0x700_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1768) = 0;
    this->f0x704_64 = 0xffffffff;
    this->f0xb00_32 = 0;
    this->f0xb30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1808) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2000) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1984) = v256(0, 0, 0, 0);
    this->f0xb34_64 = 0xffffffff;
    this->f0xb40_8 = 0;
    this->f0xb60_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2888) = 0;
    this->f0xb64_64 = 0xffffffff;
    this->f0xf60_32 = 0;
    this->f0xf90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3104) = v256(0, 0, 0, 0);
    this->f0xf94_64 = 0xffffffff;
    this->f0xfa0_8 = 0;
    this->f0xfc0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4008) = 0;
    this->f0xfc4_64 = 0xffffffff;
    this->f0x13c0_32 = 0;
    this->f0x13f0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4080) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4048) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4224) = v256(0, 0, 0, 0);
    this->f0x13f4_64 = 0xffffffff;
    this->f0x1400_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5128) = 0;
    *(v256_u *)(((char *)((void *)this)) + 5152) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 5184) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 5192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5200) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 5208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5216) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 5224) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 5232) = 0;
    sub_145c213b0(((struct s_145c213b0_0 *)(((char *)((void *)this)) + 5248)));
    return this;
}

struct s_145c213b0_0 *sub_145c213b0(struct s_145c213b0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x1c0_64 = 0x3f8000003f800000;
    a1->f0x1c8_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 384) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    return a1;
}
