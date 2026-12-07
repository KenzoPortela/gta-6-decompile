#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419486b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146345b88 *sub_1419486b0(void)
{
    struct class_146345b88 *v1;

    v1 = (struct class_146345b88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146345b88 *)(v1))->ctor();
    }
    return v1;
}

struct class_146345b88 *class_146345b88::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146345b88_vtbl *)((void *)&g_146345b88));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0xbf800000bf800000;
    this->f0x4c_64 = 0xbf800000bf800000;
    this->f0x54_64 = 0xbf800000;
    return this;
}
