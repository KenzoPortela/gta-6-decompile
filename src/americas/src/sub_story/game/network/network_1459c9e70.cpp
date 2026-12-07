#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c9e70.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

struct class_14668d070 *class_14668d070::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668d070_vtbl *)((void *)&g_14668d070));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_16 = 0;
    this->f0x40_32 = 1;
    return this;
}
