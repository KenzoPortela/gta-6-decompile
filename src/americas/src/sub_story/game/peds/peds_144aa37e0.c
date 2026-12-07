#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa37e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_144aa37e0(struct s_144aa37e0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5;
    struct s_144aa37e0_32 *v3;
    uint32_t v4;
    struct s_144aa37e0_33 *v6;
    struct s_144aa37e0_34 *v7;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa37e0_32 *)sub_140d35050(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144dd09f0(v4);
    if (((uint8_t)sub_14510e7b0(v4) | (uint8_t)v5) != 1) {
        return;
    }
    v6 = (struct s_144aa37e0_33 *)sub_144dd0a10(v4);
    if (v6 == NULL) {
        v7 = (struct s_144aa37e0_34 *)sub_144f80af0(v4);
        if (v7 != NULL) {
            v7->f0x7e8_8 = (a3 << 5) | (a2 << 2) | (v7->f0x7e8_8 & 0xdb);
        }
    } else {
        v6->f0x118_8 = (a3 << 5) | (a2 << 2) | (v6->f0x118_8 & 0xdb);
    }
    return;
}
