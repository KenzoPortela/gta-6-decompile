#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032fc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140162850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146544c70 *class_146544c70::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146544c70_vtbl *)((void *)&g_146544c70));
    sub_1400b9850(((struct s_1400b9850_0 *)(((char *)((void *)this)) + 16)));
    this->f0x270_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x274_16 = 255;
    this->f0x2e0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
        this->f0x2f8_32 = 0;
    }
    this->f0x2fc_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 820) = v256(0, 0, 0, 0);
    this->f0x360_64 = (uint64_t)this + 872;
    this->f0x358_64 = 16;
    this->f0x3a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 1072) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
        this->f0x450_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 1156) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1112) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1192) = 0x4ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1200) = 0x400000004;
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 1224) = v256(0, 0, 0, 0);
    this->f0x4e8_8 = this->f0x4e8_8 & 0x60;
    this->f0x4e9_8 = 0;
    this->f0x4ea_8 = this->f0x4ea_8 & 0xc0;
    this->f0x4eb_8 = 1;
    this->f0x4ed_32 = 0;
    this->f0x4f0_32 = 0;
    this->f0x4f8_32 = 0xffffffff;
    this->f0x4fc_8 = 0;
    this->f0x500_64 = 0;
    this->f0x510_8 = this->f0x510_8 & 0xfe;
    this->f0x514_32 = 0;
    this->f0x518_8 = 255;
    this->f0x51c_32 = 0xbf800000;
    this->f0x2d8_64 = 0;
    this->f0x508_64 = 0;
    return this;
}
