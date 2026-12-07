#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e0d0.h"
#include "americas/src/sub_story/game/animation/animation_1442dad20.h"
#include "americas/src/sub_story/game/audio/audio_1458f27e0.h"

void sub_145a5e0d0(uint64_t a1, struct class_1465cc7c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cc7c0 *)(a2))->ctor(); return;
}

struct class_1465cc7c0 *class_1465cc7c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cc7c0_vtbl *)((void *)&g_1465cc7c0));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    sub_1458f27e0(((struct s_1458f27e0_0 *)(((char *)((void *)this)) + 20)));
    return this;
}
