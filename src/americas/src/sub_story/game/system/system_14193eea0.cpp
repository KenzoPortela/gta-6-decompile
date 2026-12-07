#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193eea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347320 *sub_14193eea0(void)
{
    struct class_146347320 *v1;

    v1 = (struct class_146347320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        ((struct class_146347320 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347320 *class_146347320::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347320_vtbl *)((void *)&g_146347320));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0xa4_64 = 0xbf800000bf800000;
    this->f0xac_32 = 0;
    this->f0xb0_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    return this;
}
