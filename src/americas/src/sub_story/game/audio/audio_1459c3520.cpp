#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3520.h"
#include "americas/src/sub_story/game/audio/audio_1446087d0.h"

void sub_1459c3520(uint64_t a1, struct class_1466446c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466446c0 *)(a2))->ctor(); return;
}

struct class_1466446c0 *class_1466446c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466446c0_vtbl *)((void *)&g_1466446c0));
    this->f0x10_64 = 0;
    return this;
}
