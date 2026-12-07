#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417361f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4208 *sub_1417361f0(void)
{
    struct class_1463b4208 *v1;

    v1 = (struct class_1463b4208 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_1463b4208 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4208 *class_1463b4208::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4208_vtbl *)((void *)&g_1463b4208));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x20_64 = 0xbf800000bf800000;
    this->f0x28_32 = 0x3e4ccccd;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    this->f0x3c_64 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0x41700000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0xbf800000bf800000;
    this->f0x54_64 = 0xbf800000bf800000;
    this->f0x5c_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x70_64 = 0xbf800000;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    return this;
}
