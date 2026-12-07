#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140103660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/scene/scene_145eced50.h"

int8_t sub_140103660(struct s_144fa9440_0 *a1, struct s_144fa9440_1 *a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_144fa9440(a1, a2) != 0) {
        return 0;
    }
    v1 = sub_144fa9520(a2, a1);
    v2 = sub_142ec15f0((uint32_t)v1);
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_144fd5f20((uint32_t)v1) == 0) {
            return 0;
        }
        v2 = sub_145eced50((uint32_t)v1);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}
