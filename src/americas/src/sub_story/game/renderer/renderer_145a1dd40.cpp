#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1dd40.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"

void sub_145a1dd40(uint64_t a1, struct class_146641620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641620 *)(a2))->ctor(); return;
}

struct class_146641620 *class_146641620::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641620_vtbl *)((void *)&g_146641620));
    this->f0x30_32 = 0;
    return this;
}
