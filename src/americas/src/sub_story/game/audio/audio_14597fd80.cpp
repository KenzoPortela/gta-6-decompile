#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fd80.h"
#include "americas/src/sub_story/game/network/network_1445ff2e0.h"

void sub_14597fd80(uint64_t a1, struct class_146647d10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647d10 *)(a2))->ctor(); return;
}

struct class_146647d10 *class_146647d10::ctor()
{
    this->vt = ((struct class_146647d10_vtbl *)((void *)&g_146647d10));
    this->f0x8_64 = 0;
    this->f0x10_8 = 1;
    return this;
}
