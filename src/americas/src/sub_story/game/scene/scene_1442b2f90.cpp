#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442b2f90.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/scene/scene_1442b2f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579ca10.h"

struct class_1465d0130 *class_1465d0130::deleting_dtor(uint32_t a2)
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
