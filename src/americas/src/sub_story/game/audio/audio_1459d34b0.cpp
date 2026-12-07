#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d34b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d800.h"

void sub_1459d34b0(uint64_t a1, struct class_146384ca8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384ca8 *)(a2))->ctor(); return;
}

struct class_146384ca8 *class_146384ca8::ctor()
{
    this->vt = ((struct class_146384ca8_vtbl *)((void *)&g_146384ca8));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x4270000000000000;
    return this;
}
