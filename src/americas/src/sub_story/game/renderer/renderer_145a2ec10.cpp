#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ec10.h"
#include "americas/src/sub_story/game/animation/animation_144615b60.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

void sub_145a2ec10(uint64_t a1, struct class_146641da8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641da8 *)(a2))->ctor(); return;
}

struct class_146641da8 *class_146641da8::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641da8_vtbl *)((void *)&g_146641da8));
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x23f19999a;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7d0000007d0;
    return this;
}
