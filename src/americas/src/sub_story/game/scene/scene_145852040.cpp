#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145852040.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3ed0.h"

struct class_14668cbd0 *class_14668cbd0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cbd0_vtbl *)((void *)&g_14668cbd0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0x100000000;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    return this;
}
