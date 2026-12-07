#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142343a10.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b5200 *sub_142343a10(void)
{
    struct class_1461b5200 *v1;

    v1 = (struct class_1461b5200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461b5200 *)(v1))->ctor();
    }
    return v1;
}

void sub_142343a40(uint64_t a1, struct class_1461b5200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b5200 *)(a2))->ctor(); return;
}

struct class_1461b5200 *class_1461b5200::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b5200_vtbl *)((void *)&g_1461b5200));
    this->f0x8_64 = (uint64_t)&g_1461b3968;
    this->f0x10_64 = (uint64_t)&g_1461b3978;
    this->f0x18_64 = (uint64_t)&g_1461b3988;
    this->f0x20_64 = (uint64_t)&g_1461b3998;
    this->f0x28_64 = (uint64_t)&g_1461b39a8;
    this->f0x40_64 = 0;
    return this;
}
