#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458faf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/animation/animation_141d5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/audio/audio_1458faff0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb010.h"

void sub_1458faf80(uint64_t a1, struct class_1463e4240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4240 *)(a2))->ctor(); return;
}

struct class_1463e4240 *class_1463e4240::ctor()
{
    this->vt = ((struct class_1463e4240_vtbl *)((void *)&g_1463e4240));
    this->f0x8_32 = 0;
    sub_1458fb010(((struct s_1402150f0_33 *)(((char *)((void *)this)) + 12)));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    ((struct class_14671a010 *)((struct class_14671a010 *)((uint64_t)this + 40)))->ctor_2();
    ((struct class_14671a010 *)((struct class_14671a010 *)((uint64_t)this + 64)))->ctor_2();
    ((struct class_14671a010 *)((struct class_14671a010 *)((uint64_t)this + 88)))->ctor_2();
    this->f0x70_32 = 0x3e800000;
    return this;
}
