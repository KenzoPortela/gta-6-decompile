#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2fe0.h"
#include "americas/src/sub_story/game/peds/peds_144306e50.h"

void sub_1459c2fe0(uint64_t a1, struct class_1465c96e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c96e0 *)(a2))->ctor(); return;
}

struct class_1465c96e0 *class_1465c96e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c96e0_vtbl *)((void *)&g_1465c96e0));
    this->f0x10_64 = 0x40000000;
    this->f0x18_8 = 1;
    return this;
}
