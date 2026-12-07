#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b44a8 *sub_14193b780(void)
{
    struct class_1463b44a8 *v1;

    v1 = (struct class_1463b44a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1463b44a8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b44a8 *class_1463b44a8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b44a8_vtbl *)((void *)&g_1463b44a8));
    this->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x3f800000bf800000;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0xbf800000;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    return this;
}
