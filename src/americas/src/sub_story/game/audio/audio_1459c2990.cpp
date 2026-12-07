#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2990.h"
#include "americas/src/sub_story/game/scene/scene_141fe2520.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1459c2990(uint64_t a1, struct class_14638ac40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638ac40 *)(a2))->ctor(); return;
}

struct class_14638ac40 *class_14638ac40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638ac40_vtbl *)((void *)&g_14638ac40));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
