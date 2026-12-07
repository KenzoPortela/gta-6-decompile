#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a78f0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0c20.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"

void class_1466474e0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1466474e0_vtbl *)((void *)&g_1466474e0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 40)))->dtor(); return;
}
