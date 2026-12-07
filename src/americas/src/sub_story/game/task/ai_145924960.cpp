#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145924960.h"
#include "americas/src/sub_story/game/peds/peds_141c39840.h"
#include "americas/src/sub_story/game/peds/peds_141c39870.h"
#include "americas/src/sub_story/game/task/ai_142ad98e0.h"

void sub_145924960(uint64_t a1, struct class_146324c10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324c10 *)(a2))->ctor(); return;
}

struct class_146324c10 *class_146324c10::ctor()
{
    this->vt = ((struct class_146324c10_vtbl *)((void *)&g_146324c10));
    sub_141c39840(((struct s_1409ef5a0_0 *)(((char *)((void *)this)) + 8)));
    sub_141c39840(((struct s_1409ef5a0_0 *)(((char *)((void *)this)) + 32)));
    sub_141c39870(((struct s_1412c4340_34 *)(((char *)((void *)this)) + 56)));
    sub_141c39870(((struct s_1412c4340_34 *)(((char *)((void *)this)) + 80)));
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f0000003fc00000;
    this->f0x78_16 = 257;
    return this;
}
