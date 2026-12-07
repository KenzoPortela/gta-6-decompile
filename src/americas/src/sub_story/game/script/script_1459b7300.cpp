#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b7300.h"
#include "americas/src/sub_story/game/audio/audio_144603670.h"

void sub_1459b7300(uint64_t a1, struct class_146646060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646060 *)(a2))->ctor(); return;
}

struct class_146646060 *class_146646060::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646060_vtbl *)((void *)&g_146646060));
    this->f0x10_32 = 0;
    return this;
}
