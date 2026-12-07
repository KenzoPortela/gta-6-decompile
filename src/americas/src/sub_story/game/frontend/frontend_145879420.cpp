#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145879420.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_141b7bdb0.h"
#include "americas/src/sub_story/game/network/network_1457a4000.h"

struct class_146645e40 *class_146645e40::ctor()
{
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->ctor();
    this->vt = ((struct class_146645e40_vtbl *)((void *)&g_146645e40));
    this->f0x18_32 = 0x40a00000;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}
