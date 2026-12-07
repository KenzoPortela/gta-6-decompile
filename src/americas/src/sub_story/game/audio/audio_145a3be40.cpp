#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3be40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71cf0.h"

void sub_145a3be40(uint64_t a1, struct class_146641600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641600 *)(a2))->ctor(); return;
}

struct class_146641600 *class_146641600::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146641600_vtbl *)((void *)&g_146641600));
    this->f0x30_64 = 0x3f800000;
    return this;
}
