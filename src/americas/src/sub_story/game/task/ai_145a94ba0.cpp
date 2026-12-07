#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94ba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_14154e920.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"

void sub_145a94ba0(uint64_t a1, struct class_146476400 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476400 *)(a2))->ctor(); return;
}

struct class_146476400 *class_146476400::ctor()
{
    ((struct class_1464763b0 *)((struct class_1464763b0 *)this))->ctor();
    this->vt = ((struct class_146476400_vtbl *)((void *)&g_146476400));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f333333;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x40c000003e99999a;
    this->f0x28_64 = 0x3eb333333eb33333;
    this->f0x30_32 = 0x3e4ccccd;
    return this;
}
