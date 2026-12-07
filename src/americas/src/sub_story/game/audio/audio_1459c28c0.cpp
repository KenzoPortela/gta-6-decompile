#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c28c0.h"
#include "americas/src/sub_story/game/audio/audio_142c290e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146345b78 *sub_1459c28c0(void)
{
    struct class_146345b78 *v1;

    v1 = (struct class_146345b78 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146345b78 *)(v1))->ctor();
    }
    return v1;
}

struct class_146345b78 *class_146345b78::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146345b78_vtbl *)((void *)&g_146345b78));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x400000000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x400000000;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
