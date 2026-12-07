#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb8f50.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/script/script_1416a6350.h"
#include "americas/src/sub_story/game/task/ai_142cb8ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146353550 *class_146353550::deleting_dtor(uint32_t a2)
{
    ((struct class_146353160 *)((struct class_146353160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
