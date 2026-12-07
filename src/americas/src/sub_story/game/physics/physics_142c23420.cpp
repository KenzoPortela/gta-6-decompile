#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c23420.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c23410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347e50 *class_146347e50::deleting_dtor(uint32_t a2)
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
