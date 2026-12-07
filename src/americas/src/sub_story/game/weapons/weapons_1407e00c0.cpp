#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1407e00c0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"

struct class_14667a370 *class_14667a370::ctor(uint32_t a2)
{
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667a370_vtbl *)((void *)&g_14667a370));
    this->f0x28_8 = 1;
    return this;
}
