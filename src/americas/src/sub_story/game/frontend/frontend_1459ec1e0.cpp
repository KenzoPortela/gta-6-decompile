#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec1e0.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1446163a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

void sub_1459ec1e0(uint64_t a1, struct class_146641d08 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d08 *)(a2))->ctor(); return;
}

struct class_146641d08 *class_146641d08::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d08_vtbl *)((void *)&g_146641d08));
    this->f0x48_8 = 0;
    return this;
}
