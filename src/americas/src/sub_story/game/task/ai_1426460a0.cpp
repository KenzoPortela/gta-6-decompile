#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426460a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146659830 *sub_1426460a0(void)
{
    struct class_146659830 *v1;

    v1 = (struct class_146659830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_146659830 *)(v1))->ctor();
    }
    return v1;
}

void sub_1426460d0(uint64_t a1, struct class_146659830 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146659830 *)(a2))->ctor(); return;
}

struct class_146659830 *class_146659830::ctor()
{
    this->f0x20_8 = 0;
    this->f0x28_64 = (uint64_t)&g_146659790;
    this->f0x30_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x44_64 = 0xffffffff00000000;
    this->f0x4c_16 = 0;
    this->f0x50_64 = (uint64_t)&g_146659790;
    this->f0x58_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0xffffffff00000000;
    this->f0x74_16 = 0;
    this->f0x78_64 = (uint64_t)&g_146659790;
    this->f0x80_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_64 = 0xffffffff00000000;
    this->f0x9c_16 = 0;
    this->f0xa0_64 = (uint64_t)&g_146659790;
    this->f0xa8_16 = 0;
    this->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    this->f0xc4_16 = 0;
    this->vt = ((struct class_146659830_vtbl *)((void *)&g_146659830));
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0xffffff;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0xffffff;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf8_64 = 0x1ffff;
    return this;
}
