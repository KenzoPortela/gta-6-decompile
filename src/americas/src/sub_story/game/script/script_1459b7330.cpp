#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b7330.h"
#include "americas/src/sub_story/game/audio/audio_144603700.h"

void sub_1459b7330(uint64_t a1, struct class_146646000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646000 *)(a2))->ctor(); return;
}

struct class_146646000 *class_146646000::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646000_vtbl *)((void *)&g_146646000));
    this->f0x10_32 = 16;
    return this;
}
