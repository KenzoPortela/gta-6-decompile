#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4250.h"
#include "americas/src/sub_story/game/animation/animation_144615b20.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

void sub_1458f4250(uint64_t a1, struct class_146641db8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641db8 *)(a2))->ctor(); return;
}

struct class_146641db8 *class_146641db8::ctor()
{
    ((struct class_146641ce8 *)((struct class_146641ce8 *)this))->ctor();
    this->vt = ((struct class_146641db8_vtbl *)((void *)&g_146641db8));
    this->f0x48_16 = 0;
    return this;
}
