#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3170.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/peds/peds_1448d2fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668d7e0 *class_14668d7e0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
