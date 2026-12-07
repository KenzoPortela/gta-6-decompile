#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459300e0.h"
#include "americas/src/sub_story/game/peds/peds_144326aa0.h"

void sub_1459300e0(uint64_t a1, struct class_1465c52f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c52f0 *)(a2))->ctor(); return;
}

struct class_1465c52f0 *class_1465c52f0::ctor()
{
    this->vt = ((struct class_1465c52f0_vtbl *)((void *)&g_1465c52f0));
    this->f0x8_16 = 0;
    return this;
}
