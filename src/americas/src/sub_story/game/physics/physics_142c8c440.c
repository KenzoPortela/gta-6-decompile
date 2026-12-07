#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8c440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

uint64_t sub_142c8c440(struct s_142c8c440_0 *a1, struct s_142c8c440_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_142c8c440_32 *v2;
    uint64_t v4;
    struct s_1418916e0_0 *v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142c8c440_32 *)sub_14536abf0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (v3 != 0) {
            v4 = v3;
            return sub_1400ff260(a1->f0x248_64, a1->f0x250_16, v4);
        }
    }
    v5 = (struct s_1418916e0_0 *)sub_144fa4a90(v1);
    if (v5 != NULL) {
        v6 = (uint32_t)sub_1418916e0(v5);
        if (v6 != 0) {
            v4 = v6;
            return sub_1400ff260(a1->f0x248_64, a1->f0x250_16, v4);
        }
    }
    return 0;
}
