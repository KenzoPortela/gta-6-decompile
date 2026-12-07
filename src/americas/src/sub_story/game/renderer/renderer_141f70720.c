#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"

int32_t sub_141f70720(uint64_t a1, struct s_141f70720_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144fc6390_0 *v4;

    v1 = a2->f0x9c_32;
    v2 = sub_144dd7510(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        if ((uint8_t)sub_144ed28b0(v1) != 0) {
            v4 = (struct s_144fc6390_0 *)sub_144e63d10(v1);
            if ((uint8_t)sub_144fc6390(v4) == 0) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}
