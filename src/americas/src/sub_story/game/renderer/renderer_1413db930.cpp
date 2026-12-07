#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b44c8 *sub_1413db930(void)
{
    struct class_1463b44c8 *v1;

    v1 = (struct class_1463b44c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_1463b44c8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b44c8 *class_1463b44c8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b44c8_vtbl *)((void *)&g_1463b44c8));
    this->f0x10_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    this->f0x30_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x38_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x6c_64 = 0x3f0000003f000000;
    this->f0x84_64 = 0x3e00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 140) = 0;
    this->f0x9c_32 = 0;
    this->f0xa4_64 = 0xffffffff;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_32 = 0;
    this->f0xa0_32 = 0xadd23fff;
    return this;
}
