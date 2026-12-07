#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3560.h"
#include "americas/src/sub_story/game/peds/peds_140487d70.h"

void sub_1459c3560(uint64_t a1, struct class_146644600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644600 *)(a2))->ctor(); return;
}

struct class_146644600 *class_146644600::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644600_vtbl *)((void *)&g_146644600));
    this->f0x10_64 = 0;
    return this;
}
