#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597f9d0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/animation/animation_1407cb9f0.h"

void sub_14597f9d0(uint64_t a1, struct class_1463fef50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fef50 *)(a2))->ctor_2(); return;
}

struct class_1463fef50 *class_1463fef50::ctor_2()
{
    this->vt = ((struct class_1463fef50_vtbl *)((void *)&g_1463fef50));
    this->f0x8_64 = 0;
    this->f0x10_8 = 100;
    return this;
}
