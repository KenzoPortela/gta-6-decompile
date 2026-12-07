#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2d10.h"
#include "americas/src/sub_story/game/peds/peds_14364ee40.h"

void sub_1459c2d10(uint64_t a1, struct class_14647c250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c250 *)(a2))->ctor(); return;
}

struct class_14647c250 *class_14647c250::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c250_vtbl *)((void *)&g_14647c250));
    this->f0x10_64 = 0;
    this->f0x18_8 = 1;
    return this;
}
