#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b290.h"
#include "americas/src/sub_story/game/audio/audio_142ae5f70.h"

void sub_14593b290(uint64_t a1, struct class_146323c20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323c20 *)(a2))->ctor(); return;
}

struct class_146323c20 *class_146323c20::ctor()
{
    this->vt = ((struct class_146323c20_vtbl *)((void *)&g_146323c20));
    this->f0x8_32 = 0;
    return this;
}
