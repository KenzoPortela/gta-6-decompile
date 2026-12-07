#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b3e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b58a0 *sub_1419b3e70(void)
{
    struct class_1461b58a0 *v1;

    v1 = (struct class_1461b58a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b58a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b58a0 *class_1461b58a0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b58a0_vtbl *)((void *)&g_1461b58a0));
    this->f0x8_64 = (uint64_t)&g_1461b4af8;
    this->f0x10_64 = (uint64_t)&g_1461b4b08;
    this->f0x18_64 = (uint64_t)&g_1461b4b18;
    this->f0x20_64 = (uint64_t)&g_1461b4b28;
    this->f0x28_64 = (uint64_t)&g_1461b4b38;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
