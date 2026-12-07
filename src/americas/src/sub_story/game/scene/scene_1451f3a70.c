#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f3a70.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *sub_1451f3a70(void *a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_148efa114);
    if (v2 != NULL) {
        sub_1410134c0(sub_144e3bfa0(a1), v2);
        return VCALL(v2, 0)(v2, 1);
    }
    return v2;
}
