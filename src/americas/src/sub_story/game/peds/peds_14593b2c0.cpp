#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b2c0.h"
#include "americas/src/sub_story/game/audio/audio_142ae5fc0.h"

void sub_14593b2c0(uint64_t a1, struct class_146323bf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323bf0 *)(a2))->ctor(); return;
}

struct class_146323bf0 *class_146323bf0::ctor()
{
    this->vt = ((struct class_146323bf0_vtbl *)((void *)&g_146323bf0));
    this->f0x8_32 = 0;
    return this;
}
