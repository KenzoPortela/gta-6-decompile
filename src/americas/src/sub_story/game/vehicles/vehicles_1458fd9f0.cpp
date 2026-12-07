#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14e10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1458fd9f0(void)
{
    struct class_14669bcd0 *v1;

    v1 = (struct class_14669bcd0 *)sub_1407f2880(704);
    if (v1 != NULL) {
        ((struct class_14669bcd0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_14669bcd0 *class_14669bcd0::ctor()
{
    v256_t v1;
    uint64_t v2, v3;

    ((struct class_146695010 *)((struct class_146695010 *)this))->ctor();
    v1 = *(v256_t *)&g_146182000;
    this->vt = ((struct class_14669bcd0_vtbl *)((void *)&g_14669bcd0));
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x95_64 = 0;
    this->f0xa0_64 = 0x600000006;
    this->f0xa8_32 = 6;
    this->f0xac_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v1;
    this->f0xd0_64 = 0x3e19999a3e4ccccd;
    this->f0xd8_32 = 0x3e4ccccd;
    sub_144e523e0(((char *)((void *)this)) + 224, 1);
    this->f0xf0_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x138_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    this->f0x140_8 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_32 = 0;
    this->f0x170_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1b8_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_32 = 0;
    this->f0x1c0_8 = 0;
    this->f0x1d4_64 = 0;
    this->f0x1dc_32 = 0;
    this->f0x258_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 580) = 0;
    this->f0x25c_64 = 0x7f7fffff00000000;
    this->f0x264_8 = 0;
    this->f0x268_64 = 0x7f7fffff00000000;
    this->f0x270_8 = 0;
    this->f0x274_64 = 0x7f7fffff00000000;
    this->f0x27c_8 = 0;
    this->f0x280_64 = 0x7f7fffff00000000;
    this->f0x288_8 = 0;
    this->f0x28c_64 = 0x7f7fffff00000000;
    this->f0x294_8 = 0;
    this->f0x298_64 = 0x7f7fffff00000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        this->f0x2a0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x2a4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x2a8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x2ac_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x2b0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        this->f0x2b4_32 = 0;
    }
    return this;
}
