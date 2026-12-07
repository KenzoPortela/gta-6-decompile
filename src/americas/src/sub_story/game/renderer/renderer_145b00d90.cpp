#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00d90.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448c8db0.h"

struct class_14668ff70 *class_14668ff70::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668ff70_vtbl *)((void *)&g_14668ff70));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0x1000000000000;
    this->f0x60_8 = 0;
    return this;
}
