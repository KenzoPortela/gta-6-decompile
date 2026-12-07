#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413bd210.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4710 *sub_1413bd210(void)
{
    struct class_1463b4710 *v1;

    v1 = (struct class_1463b4710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 8);
    if (v1 != NULL) {
        ((struct class_1463b4710 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4710 *class_1463b4710::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4710_vtbl *)((void *)&g_1463b4710));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x60_32 = 5;
    this->f0x68_64 = 0;
    sub_142fce6f0(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 112)));
    sub_142fce6f0(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 160)));
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0xffffffffbf800000;
    this->f0xf0_64 = 0x1c93f333333;
    this->f0xf8_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 252) = 0;
    this->f0x10c_32 = 8;
    return this;
}
