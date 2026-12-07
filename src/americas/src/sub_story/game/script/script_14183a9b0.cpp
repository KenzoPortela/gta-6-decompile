#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183a9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14108aa80.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b6c00 *sub_14183a9b0(void)
{
    struct class_1461b6c00 *v1;

    v1 = (struct class_1461b6c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1461b6c00 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b6c00 *class_1461b6c00::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b6c00_vtbl *)((void *)&g_1461b6c00));
    this->f0x8_64 = (uint64_t)&g_1461b6ba8;
    this->f0x10_64 = (uint64_t)&g_1461b6bb8;
    this->f0x18_64 = (uint64_t)&g_1461b6bc8;
    this->f0x20_64 = (uint64_t)&g_1461b6bd8;
    this->f0x28_64 = (uint64_t)&g_1461b6be8;
    this->f0x40_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    return this;
}
