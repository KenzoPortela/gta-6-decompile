#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cc6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"

struct class_146485600 *class_146485600::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485600_vtbl *)((void *)&g_146485600));
    ((struct class_1464855e0 *)((struct class_1464855e0 *)((uint64_t)this + 32)))->ctor();
    return this;
}
