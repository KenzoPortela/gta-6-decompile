#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975a30.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"

struct class_1461ae860 *class_1461ae860::ctor()
{
    this->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae860_vtbl *)((void *)&g_1461ae860));
    this->f0x30_64 = 6;
    this->f0x38_16 = 1;
    return this;
}
