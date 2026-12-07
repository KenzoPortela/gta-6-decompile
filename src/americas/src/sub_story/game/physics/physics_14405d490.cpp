#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405d490.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/network/network_144060840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a13c0 *class_1465a13c0::deleting_dtor(uint32_t a2)
{
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
