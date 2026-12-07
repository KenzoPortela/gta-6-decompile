#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234db00.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/audio/audio_142343a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bcf30 *sub_14234db00(void)
{
    struct class_1461bcf30 *v1;

    v1 = (struct class_1461bcf30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b5ec0 *)((struct class_1461b5ec0 *)v1))->ctor();
        v1->vt = ((struct class_1461bcf30_vtbl *)((void *)&g_1461bcf30));
        v1->f0x8_64 = (uint64_t)&g_1461b3768;
        v1->f0x10_64 = (uint64_t)&g_1461b3778;
        v1->f0x18_64 = (uint64_t)&g_1461b3788;
        v1->f0x20_64 = (uint64_t)&g_1461b3798;
        v1->f0x28_64 = (uint64_t)&g_1461b37a8;
        v1->f0x48_32 = 0;
    }
    return v1;
}

void sub_14234db80(uint64_t a1, struct class_1461bcf30 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b5ec0 *)((struct class_1461b5ec0 *)a2))->ctor();
        a2->vt = ((struct class_1461bcf30_vtbl *)((void *)&g_1461bcf30));
        a2->f0x8_64 = (uint64_t)&g_1461b3768;
        a2->f0x10_64 = (uint64_t)&g_1461b3778;
        a2->f0x18_64 = (uint64_t)&g_1461b3788;
        a2->f0x20_64 = (uint64_t)&g_1461b3798;
        a2->f0x28_64 = (uint64_t)&g_1461b37a8;
        a2->f0x48_32 = 0;
    }
    return;
}

struct class_1461b5ec0 *class_1461b5ec0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b5ec0_vtbl *)((void *)&g_1461b5ec0));
    this->f0x8_64 = (uint64_t)&g_1461b3968;
    this->f0x10_64 = (uint64_t)&g_1461b3978;
    this->f0x18_64 = (uint64_t)&g_1461b3988;
    this->f0x20_64 = (uint64_t)&g_1461b3998;
    this->f0x28_64 = (uint64_t)&g_1461b39a8;
    this->f0x40_64 = 0x43b4000000000000;
    return this;
}
