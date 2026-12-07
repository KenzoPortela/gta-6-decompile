#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"

void *sub_144331b50(struct s_142c8c230_1 *a1, struct s_142c8c230_2 *a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)sub_1443135f0(a1);
    if (v1 == NULL) {
        return sub_142c8c230(*(uint64_u *)&g_149dc62c0, a1, a2, a3);
    }
    return v1;
}
