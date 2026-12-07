#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535ce60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

uint64_t sub_14535ce60(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f80af0(a1);
    if (v1 != 0) {
        v2 = v1 + 368;
    } else {
        v3 = sub_144dd0a10(a1);
        v2 = v3 == 0 ? v3 : v3 + 5520;
    }
    return v2;
}
