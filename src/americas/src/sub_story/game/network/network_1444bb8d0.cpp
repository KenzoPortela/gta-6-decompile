#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444bb8d0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_1444bb8b0.h"

void sub_1444bb8d0(struct class_1466239f0 *a1)
{
    if (a1 != NULL) {
        ((struct class_1466239f0 *)(a1))->ctor(); return;
    }
    return;
}

void sub_1444bb8e0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149e24a60))); return;
}

struct class_1466239f0 *class_1466239f0::ctor()
{
    this->vt = ((struct class_1466239f0_vtbl *)((void *)&g_1466239f0));
    this->f0x8_32 = 0;
    return this;
}
