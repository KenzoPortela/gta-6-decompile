#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b7240.h"
#include "americas/src/sub_story/game/audio/audio_142102920.h"

void sub_1459b7240(uint64_t a1, struct class_146646300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646300 *)(a2))->ctor(); return;
}

struct class_146646300 *class_146646300::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646300_vtbl *)((void *)&g_146646300));
    this->f0x10_32 = 0;
    return this;
}
