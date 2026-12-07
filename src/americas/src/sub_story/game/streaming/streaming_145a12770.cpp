#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12770.h"
#include "americas/src/sub_story/game/audio/audio_14460eb10.h"

void sub_145a12770(uint64_t a1, struct class_146643310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643310 *)(a2))->ctor(); return;
}

struct class_146643310 *class_146643310::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643310_vtbl *)((void *)&g_146643310));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x38d1b717;
    return this;
}
