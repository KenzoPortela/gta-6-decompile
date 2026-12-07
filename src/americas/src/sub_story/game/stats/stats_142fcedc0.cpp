#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fcedc0.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/stats/stats_141fedab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966760.h"

struct class_1463b68a0 *class_1463b68a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b4560 *)((struct class_1463b4560 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
