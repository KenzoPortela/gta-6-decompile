#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c6300.h"
#include "americas/src/sub_story/game/text/text_140343d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14653d680 *class_14653d680::ctor()
{
    ((struct class_14653d640 *)((struct class_14653d640 *)this))->ctor();
    this->vt = ((struct class_14653d680_vtbl *)((void *)&g_14653d680));
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_32 = 3;
    this->f0x74_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_32 = 3;
    this->f0x9c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_32 = 3;
    this->f0xc4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    this->f0xe8_32 = 3;
    this->f0xec_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x110_32 = 3;
    this->f0x114_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    this->f0x138_32 = 3;
    this->f0x13c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x160_32 = 3;
    this->f0x164_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    this->f0x188_32 = 3;
    this->f0x18c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1b0_32 = 3;
    this->f0x1b4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    this->f0x1d8_32 = 3;
    this->f0x1dc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    this->f0x200_32 = 3;
    this->f0x204_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    this->f0x228_32 = 3;
    this->f0x22c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    this->f0x250_32 = 3;
    this->f0x254_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 600) = v256(0, 0, 0, 0);
    this->f0x278_32 = 3;
    this->f0x27c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 640) = v256(0, 0, 0, 0);
    this->f0x2a0_32 = 3;
    this->f0x2a4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 680) = v256(0, 0, 0, 0);
    this->f0x2c8_32 = 3;
    this->f0x2cc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 720) = v256(0, 0, 0, 0);
    this->f0x2f0_32 = 3;
    this->f0x2f4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    this->f0x318_32 = 3;
    this->f0x31c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    this->f0x340_32 = 3;
    this->f0x344_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 840) = v256(0, 0, 0, 0);
    this->f0x368_32 = 3;
    this->f0x36c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    this->f0x390_32 = 3;
    this->f0x394_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 920) = v256(0, 0, 0, 0);
    this->f0x3b8_32 = 3;
    this->f0x3bc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 960) = v256(0, 0, 0, 0);
    this->f0x3e0_32 = 3;
    this->f0x3e4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0, 0, 0, 0);
    this->f0x408_32 = 3;
    this->f0x40c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    this->f0x430_32 = 3;
    this->f0x434_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1080) = v256(0, 0, 0, 0);
    this->f0x458_32 = 3;
    this->f0x45c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    this->f0x480_32 = 3;
    this->f0x484_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1160) = v256(0, 0, 0, 0);
    this->f0x4a8_32 = 3;
    this->f0x4ac_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v256(0, 0, 0, 0);
    this->f0x4d0_32 = 3;
    this->f0x4d4_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1240) = v256(0, 0, 0, 0);
    this->f0x4f8_32 = 3;
    this->f0x4fc_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1280) = v256(0, 0, 0, 0);
    this->f0x520_32 = 3;
    this->f0x524_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1320) = v256(0, 0, 0, 0);
    this->f0x548_32 = 3;
    this->f0x54c_8 = 0;
    return this;
}

struct class_14653d640 *class_14653d640::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14653d640_vtbl *)((void *)&g_14653d640));
    this->f0x8_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 46) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}
