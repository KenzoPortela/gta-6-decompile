#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d5c0.h"
#include "americas/src/sub_story/game/network/network_143675400.h"

struct class_146485650 *class_146485650::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485650_vtbl *)((void *)&g_146485650));
    ((struct class_146485630 *)((struct class_146485630 *)((uint64_t)this + 32)))->ctor();
    return this;
}
