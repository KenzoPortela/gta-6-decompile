#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fa60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_14597fa60(uint64_t a1, struct class_14647eac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647eac0 *)(a2))->ctor(); return;
}

struct class_14647eac0 *class_14647eac0::ctor()
{
    this->vt = ((struct class_14647eac0_vtbl *)((void *)&g_14647eac0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    return this;
}
