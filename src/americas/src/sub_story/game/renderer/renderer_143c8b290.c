#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_143c8b2c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_143c8b290(uint32_t a1, uint8_t a2)
{
    struct s_143c8b2c0_0 *v1;

    v1 = (struct s_143c8b2c0_0 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_143c8b2c0)(v1, a2);
}
