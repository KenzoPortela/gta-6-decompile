#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144307cf0.h"

void sub_14597fcf0(uint64_t a1, struct class_1465c95f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c95f0 *)(a2))->ctor(); return;
}

struct class_1465c95f0 *class_1465c95f0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c95f0_vtbl *)((void *)&g_1465c95f0));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
