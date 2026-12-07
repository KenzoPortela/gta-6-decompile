#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fc90.h"
#include "americas/src/sub_story/game/audio/audio_1411970f0.h"

void sub_14597fc90(uint64_t a1, struct class_1465c9de0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9de0 *)(a2))->ctor(); return;
}

struct class_1465c9de0 *class_1465c9de0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9de0_vtbl *)((void *)&g_1465c9de0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return this;
}
