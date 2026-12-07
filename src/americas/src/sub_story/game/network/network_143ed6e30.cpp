#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed6e30.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/control/control_1414e8cd0.h"
#include "americas/src/sub_story/game/control/control_1414e8d10.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_143ed6e30(struct class_14655e138 *a1)
{
    if (a1 != NULL) {
        ((struct class_14655e138 *)(a1))->ctor_4(); return;
    }
    return;
}

void sub_143ed6e40(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149fee488))); return;
}

struct class_14655e138 *class_14655e138::ctor_4()
{
    ((struct class_14655e130 *)((struct class_14655e130 *)this))->ctor_2();
    this->vt = ((struct class_14655e138_vtbl *)((void *)&g_14655e138));
    this->f0x8_64 = (uint64_t)&g_14655e170;
    return this;
}
