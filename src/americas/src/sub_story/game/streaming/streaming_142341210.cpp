#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142341210.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418cfee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b5e20 *sub_142341210(void)
{
    struct class_1461b5e20 *v1;

    v1 = (struct class_1461b5e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b5e20 *)(v1))->ctor();
    }
    return v1;
}

void sub_142341240(uint64_t a1, struct class_1461b5e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b5e20 *)(a2))->ctor(); return;
}

struct class_1461b5e20 *class_1461b5e20::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b5e20_vtbl *)((void *)&g_1461b5e20));
    this->f0x8_64 = (uint64_t)&g_1461aa7d8;
    this->f0x10_64 = (uint64_t)&g_1461aa7e8;
    this->f0x18_64 = (uint64_t)&g_1461aa7f8;
    this->f0x20_64 = (uint64_t)&g_1461aa808;
    this->f0x28_64 = (uint64_t)&g_1461aa818;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
