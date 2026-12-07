#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3e1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a7a0.h"

void sub_145a3e1c0(uint64_t a1, struct class_146384c98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384c98 *)(a2))->ctor(); return;
}

struct class_146384c98 *class_146384c98::ctor()
{
    this->vt = ((struct class_146384c98_vtbl *)((void *)&g_146384c98));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x44_64 = 0;
    this->f0x4c_32 = 0xbf800000;
    this->f0x50_16 = 0;
    this->f0x58_64 = 0;
    return this;
}
