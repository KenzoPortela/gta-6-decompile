#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fa90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_14597fa90(uint64_t a1, struct class_14647e950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e950 *)(a2))->ctor(); return;
}

struct class_14647e950 *class_14647e950::ctor()
{
    this->vt = ((struct class_14647e950_vtbl *)((void *)&g_14647e950));
    this->f0x8_64 = 0;
    this->f0x10_8 = 1;
    return this;
}
