#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fac0.h"
#include "americas/src/sub_story/game/peds/peds_14364e740.h"

void sub_14597fac0(uint64_t a1, struct class_14647c450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c450 *)(a2))->ctor(); return;
}

struct class_14647c450 *class_14647c450::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c450_vtbl *)((void *)&g_14647c450));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
