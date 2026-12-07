#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144520660.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073c0.h"

struct class_146628200 *class_146628200::ctor(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_146628200_vtbl *)((void *)&g_146628200));
    this->f0x18_64 = a2;
    return this;
}
