#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579af70.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1380.h"

struct class_1463d3810 *class_1463d3810::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
