#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f7cc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_141f7cc80(struct s_140051b90_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144e238f0(a2) == 0) {
        if ((uint8_t)sub_144e72580(a2) == 0) {
            return sub_140051b90(a1);
        }
    }
    return 1;
}
