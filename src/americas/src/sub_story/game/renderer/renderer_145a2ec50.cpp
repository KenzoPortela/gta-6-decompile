#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ec50.h"
#include "americas/src/sub_story/game/audio/audio_1446192f0.h"
#include "americas/src/sub_story/game/audio/audio_144619330.h"
#include "americas/src/sub_story/game/animation/animation_145930140.h"

void sub_145a2ec50(uint64_t a1, struct class_146640610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640610 *)(a2))->ctor(); return;
}

struct class_146640610 *class_146640610::ctor()
{
    ((struct class_146640600 *)((struct class_146640600 *)this))->ctor();
    this->vt = ((struct class_146640610_vtbl *)((void *)&g_146640610));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x4120000041f00000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x4248000043480000;
    return this;
}
