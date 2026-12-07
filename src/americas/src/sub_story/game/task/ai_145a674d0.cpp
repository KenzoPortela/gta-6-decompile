#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a674d0.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/task/ai_144615d10.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

void sub_145a674d0(uint64_t a1, struct class_146641d68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641d68 *)(a2))->ctor(); return;
}

struct class_146641d68 *class_146641d68::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641d68_vtbl *)((void *)&g_146641d68));
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x47c34f80;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    this->f0x58_16 = 1;
    this->f0x5a_8 = 1;
    return this;
}
