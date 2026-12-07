#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144520500.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073c0.h"

struct class_146628390 *class_146628390::ctor(uint64_t a2)
{
    ((struct class_146625f70 *)((struct class_146625f70 *)this))->ctor();
    this->vt = ((struct class_146628390_vtbl *)((void *)&g_146628390));
    this->f0x18_64 = a2;
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    this->f0x28_32 = 2;
    return this;
}
