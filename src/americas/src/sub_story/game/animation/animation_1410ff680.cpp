#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ff680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4528 *sub_1410ff680(void)
{
    struct class_1463b4528 *v1;

    v1 = (struct class_1463b4528 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463b4528 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4528 *class_1463b4528::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4528_vtbl *)((void *)&g_1463b4528));
    this->f0x10_32 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x2c_64 = 0xbf800000bf800000;
    this->f0x34_64 = 0xbf800000;
    return this;
}
