#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c8f0.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"
#include "americas/src/sub_story/game/scene/scene_143e51a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c5f0 *class_14655c5f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ce4c8 *)((struct class_1461ce4c8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
