#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d37c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_1459d37c0(uint64_t a1, struct class_1464787e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464787e0 *)(a2))->ctor(); return;
}

struct class_1464787e0 *class_1464787e0::ctor()
{
    this->vt = ((struct class_1464787e0_vtbl *)((void *)&g_1464787e0));
    this->f0x8_32 = 0;
    this->f0xc_16 = 1;
    this->f0x10_32 = 1;
    return this;
}
