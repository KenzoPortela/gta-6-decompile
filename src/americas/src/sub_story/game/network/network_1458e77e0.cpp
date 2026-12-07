#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e77e0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/stats/stats_143b79640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d830 *sub_1458e77e0(void)
{
    struct class_14652d830 *v1;

    v1 = (struct class_14652d830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14652d830 *)(v1))->ctor();
    }
    return v1;
}

struct class_14652d830 *class_14652d830::ctor()
{
    ((struct class_14652d710 *)((struct class_14652d710 *)this))->ctor();
    this->vt = ((struct class_14652d830_vtbl *)((void *)&g_14652d830));
    this->f0x48_8 = 0;
    return this;
}
