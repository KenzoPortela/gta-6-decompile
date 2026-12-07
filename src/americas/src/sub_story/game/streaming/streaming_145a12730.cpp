#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12730.h"
#include "americas/src/sub_story/game/audio/audio_14460eaa0.h"

void sub_145a12730(uint64_t a1, struct class_146643370 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643370 *)(a2))->ctor(); return;
}

struct class_146643370 *class_146643370::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643370_vtbl *)((void *)&g_146643370));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x38d1b717;
    return this;
}
