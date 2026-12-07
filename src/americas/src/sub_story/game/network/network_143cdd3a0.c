#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdd3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/task/ai_142d06ea0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"

void sub_143cdd3a0(struct s_143cdd3a0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140872980_1 *v2;
    uint64_t v3;
    void *v4;
    uint32_t v5;

    v1 = a5;
    if (a1 == NULL) {
        return;
    }
    v2 = (struct s_140872980_1 *)sub_1415a98f0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1452da260(a1);
    if (v3 != 0) {
        v4 = (void *)(v3 + 7024);
        sub_1458682b0(v4, (uint8_t)a4, v2, 0);
        sub_1418f83c0(v4, (uint8_t)a4, a3);
        sub_1418f83e0(a1);
    }
    if (v1 != 0) {
        v5 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v5) != 0) {
            if ((uint8_t)sub_144e70fe0(v5) == 0) {
                sub_142d06ea0(sub_144fab120(v5) + 24, v2); return;
            }
        }
    }
    return;
}
