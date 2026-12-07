#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487efd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/script/script_14487ee40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146688da0 *class_146688da0::deleting_dtor(uint32_t a2)
{
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
