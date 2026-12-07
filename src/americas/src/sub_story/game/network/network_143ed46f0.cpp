#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed46f0.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/system/system_141e86b60.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_143ed46f0(struct class_146501850 *a1)
{
    if (a1 != NULL) {
        ((struct class_146501850 *)(a1))->ctor_6(); return;
    }
    return;
}

void sub_143ed4700(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498faa20))); return;
}

struct class_146501850 *class_146501850::ctor_6()
{
    this->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
    this->f0x10_64 = 0;
    return this;
}
