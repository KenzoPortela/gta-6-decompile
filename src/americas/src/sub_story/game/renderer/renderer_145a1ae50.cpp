#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ae50.h"
#include "americas/src/sub_story/game/audio/audio_144619b30.h"
#include "americas/src/sub_story/game/audio/audio_14461a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1aea0.h"

void sub_145a1ae50(uint64_t a1, struct class_146640530 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640530 *)(a2))->ctor(); return;
}

struct class_146640530 *class_146640530::ctor()
{
    ((struct class_146640178 *)((struct class_146640178 *)this))->ctor();
    this->vt = ((struct class_146640530_vtbl *)((void *)&g_146640530));
    this->f0x340_64 = 0x3f80000047c34f80;
    this->f0x348_8 = 0;
    return this;
}
