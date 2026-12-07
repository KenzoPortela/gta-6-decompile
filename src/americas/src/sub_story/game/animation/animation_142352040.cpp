#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142352040.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/scene/scene_142352220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc850 *class_1461bc850::deleting_dtor(uint32_t a2)
{
    sub_142352220(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
