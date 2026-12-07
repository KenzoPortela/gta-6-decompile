#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c34a0.h"
#include "americas/src/sub_story/game/control/control_14074eb20.h"

void sub_1459c34a0(uint64_t a1, struct class_146644960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644960 *)(a2))->ctor(); return;
}

struct class_146644960 *class_146644960::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644960_vtbl *)((void *)&g_146644960));
    this->f0x10_64 = 0;
    return this;
}
