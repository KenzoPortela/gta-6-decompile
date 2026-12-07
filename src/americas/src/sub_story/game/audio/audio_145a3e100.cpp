#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3e100.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/peds/peds_142c1e210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a3e100(uint64_t a1, struct class_14634a6a8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a6a8 *)(a2))->ctor(); return;
}

struct class_14634a6a8 *class_14634a6a8::ctor()
{
    ((struct class_146348810 *)((struct class_146348810 *)this))->ctor();
    this->vt = ((struct class_14634a6a8_vtbl *)((void *)&g_14634a6a8));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
