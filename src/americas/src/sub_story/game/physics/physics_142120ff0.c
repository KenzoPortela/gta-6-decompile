#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142120ff0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t sub_142120ff0(uint32_t a1, void *a2)
{
    struct s_144da31b0_0 *v1;
    uint64_t v2, v3;
    bool v4;
    uint8_t v5;

    if (a1 != 0) {
        v1 = a2 + 104;
        v2 = (uint64_t)a1 * 272 - 272;
        for (;;) {
            v3 = sub_144da31b0(v1);
            v4 = v3 != 0;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v2 == 0) {
                return v5;
            }
            v1 = (void *)v1 + 272;
            v2 = v2 - 272;
        }
    }
    return 0;
}
