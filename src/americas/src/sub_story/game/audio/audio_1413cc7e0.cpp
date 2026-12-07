#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413cc7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1413cc7e0(void)
{
    struct class_1466984a0 *v1;

    if (*(uint64_u *)&g_149fed110 != 0) {
        return ((uint64_t)(sub_1413cc820()));
    }
    v1 = (struct class_1466984a0 *)sub_1407f2880(496);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        ((struct class_1466984a0 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

struct class_1463d2340 *sub_1413cc820(void)
{
    struct class_1463d2340 *v1;

    v1 = (struct class_1463d2340 *)sub_1407f2880(624);
    if (v1 != NULL) {
        ((struct class_1466984a0 *)((struct class_1466984a0 *)v1))->ctor();
        v1->vt = ((struct class_1463d2340_vtbl *)((void *)&g_1463d2340));
        *(uint128_t *)(((char *)((void *)v1)) + 496) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 512) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 520) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)v1)) + 560) = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 528) = 0;
        v1->f0x220_8 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 576) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 584) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)v1)) + 592) = 0;
        v1->f0x260_8 = 0;
    }
    return v1;
}

struct class_1466984a0 *class_1466984a0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466984a0_vtbl *)((void *)&g_146695010));
    this->f0x8_64 = 0x10000007f;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x54_32 = 4;
    this->f0x58_64 = 0x3f40000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x62_8 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 113) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_1466984a0_vtbl *)((void *)&g_1466984a0));
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x88_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0x110_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0xffffffff00000000;
    this->f0x1a8_64 = 0xffffffff00000000;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1bc_32 = 0;
    }
    this->f0x1c0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c4_32 = 0;
    }
    this->f0x1d8_64 = 127;
    this->f0x1d0_64 = 0xffffffff00000000;
    this->f0x1e0_32 = 0;
    this->f0x1ec_32 = 1000;
    return this;
}
