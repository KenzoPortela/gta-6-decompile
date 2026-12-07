#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4250.h"

void class_146681c30::dtor()
{
    this->vt = ((struct class_146681c30_vtbl *)((void *)&g_146681c30));
    sub_1401395d0(this);
    sub_1401395e0(((struct s_140837590_37 *)(((char *)((void *)this)) + 560)));
    ((struct class_146681970 *)((struct class_146681970 *)this))->ctor_2(); return;
}

uint64_t sub_1401395d0(void *a1)
{
    return VCALL(a1, 3)(a1);
}

void sub_1401395e0(struct s_144da31b0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d); return;
    }
    return;
}
