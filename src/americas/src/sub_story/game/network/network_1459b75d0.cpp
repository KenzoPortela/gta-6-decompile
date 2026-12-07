#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b75d0.h"
#include "americas/src/sub_story/game/audio/audio_144608f40.h"

void sub_1459b75d0(uint64_t a1, struct class_146644420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644420 *)(a2))->ctor(); return;
}

struct class_146644420 *class_146644420::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644420_vtbl *)((void *)&g_146644420));
    this->f0x10_32 = 0;
    return this;
}
