#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144952a80.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_144952a80(struct class_146698830 *a1)
{
    if (a1 != NULL) {
        ((struct class_146698830 *)(a1))->ctor_2(); return;
    }
    return;
}

void sub_144952a90(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149fed538))); return;
}

struct class_146698830 *class_146698830::ctor_2()
{
    this->vt = ((struct class_146698830_vtbl *)((void *)&g_146698830));
    this->f0x10_64 = 5;
    return this;
}
