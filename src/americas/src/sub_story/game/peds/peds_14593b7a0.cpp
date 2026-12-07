#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593b7a0.h"
#include "americas/src/sub_story/game/audio/audio_142c298b0.h"

void sub_14593b7a0(uint64_t a1, struct class_146343720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146343720 *)(a2))->ctor(); return;
}

struct class_146343720 *class_146343720::ctor()
{
    this->vt = ((struct class_146343720_vtbl *)((void *)&g_146343720));
    this->f0x8_32 = 0;
    return this;
}
