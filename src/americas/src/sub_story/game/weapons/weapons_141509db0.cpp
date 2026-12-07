#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141509db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bffe0 *sub_141509db0(void)
{
    struct class_1463bffe0 *v1;

    v1 = (struct class_1463bffe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_1463bffe0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463bffe0 *class_1463bffe0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463bffe0_vtbl *)((void *)&g_1463bffe0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0xbf800000bf800000;
    this->f0x60_32 = 0xbf800000;
    this->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    this->f0x84_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x3f8000003ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xbf8000003ecccccd;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_64 = 0xbf800000bf800000;
    this->f0xc0_64 = 0;
    sub_141509ef0(((struct s_141509ef0_0 *)(((char *)((void *)this)) + 200)));
    *(v256_u *)(((char *)((void *)this)) + 232) = *(v256_t *)&g_14616aaa0;
    this->f0x108_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0xbf800000bf800000;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 308) = 0;
    this->f0x158_64 = 0;
    return this;
}
