#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14670bfe8 *class_14670bfe8::ctor()
{
    uint32_t v1;
    void *v2;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14670bfe8_vtbl *)((void *)&g_14670bfe8));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 6;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 108) = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 180) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x130_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = 0;
    this->f0x194_64 = 0x3f800000;
    this->f0x19c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_32 = 0;
    this->f0x1c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1e0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x210_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x228_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x240_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x258_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x2a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2a4_64 = 0xbf800000;
    this->f0x2ac_8 = 0;
    this->f0x2c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c4_64 = 0xbf800000;
    this->f0x2cc_8 = 0;
    this->f0x2e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = this->f0x314_32 & 0x7f;
    } else {
        this->f0x310_64 = 0;
        v1 = 0;
    }
    v2 = ((char *)((void *)this)) + 816;
    this->f0x314_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    sub_1411f2c10(((struct class_1464029b0 *)(v2)));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    return this;
}
