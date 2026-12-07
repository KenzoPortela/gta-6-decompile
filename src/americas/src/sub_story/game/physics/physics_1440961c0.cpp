#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440961c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/physics/physics_144096110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3150 *class_1465a3150::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465a3800;
    sub_1403c9020((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 96);
    }
    return this;
}
