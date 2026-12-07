#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fa4e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/system/system_141456690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651c7c0 *class_14651c7c0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a2f0 *)((struct class_14668a2f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
