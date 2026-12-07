#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b83090.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/task/ai_144b83020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459666f0.h"

struct class_1466e17f0 *class_1466e17f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466e14f0 *)((struct class_1466e14f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
