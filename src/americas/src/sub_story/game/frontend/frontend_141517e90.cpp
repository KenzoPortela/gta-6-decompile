#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326f20 *sub_141517e90(void)
{
    struct class_146326f20 *v1;

    v1 = (struct class_146326f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146326f20 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326f20 *class_146326f20::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326f20_vtbl *)((void *)&g_146326f20));
    this->f0x10_32 = 0;
    this->f0x2c_64 = 0;
    this->f0x34_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_16 = 0;
    this->f0x50_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
