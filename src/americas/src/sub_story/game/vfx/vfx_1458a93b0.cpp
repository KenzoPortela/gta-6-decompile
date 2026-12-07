#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458a93b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_1440a16a0.h"
#include "americas/src/sub_story/game/network/network_1458a93e0.h"

struct class_1465a2e30 *class_1465a2e30::ctor_2()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(13);
    this->vt = ((struct class_1465a2e30_vtbl *)((void *)&g_1465a2e30));
    ((struct class_1465a2e78 *)((struct class_1465a2e78 *)((uint64_t)this + 24)))->ctor();
    this->f0x38_64 = (uint64_t)this;
    return this;
}
