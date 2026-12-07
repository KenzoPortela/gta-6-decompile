#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d34f0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2420.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1459d34f0(uint64_t a1, struct class_14638ae20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638ae20 *)(a2))->ctor(); return;
}

struct class_14638ae20 *class_14638ae20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638ae20_vtbl *)((void *)&g_14638ae20));
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x18_8 = 1;
    return this;
}
