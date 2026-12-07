#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_141fe1af0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, a2);
        v1 = sub_144dc06c0((uint32_t)v2);
        if ((uint32_t)v1 < 1000) {
            return 0;
        }
    }
    return 1;
}
