#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_14597d300.h"

void sub_14597d260(struct s_14597d260_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v5, v6, v8;
    struct s_14597d260_32 *v3;
    uint32_t v4;
    struct s_14597d300_0 *v7;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14597d260_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144dd09f0(v4);
    if (((uint8_t)sub_14510e7b0(v4) | (uint8_t)v5) != 1) {
        return;
    }
    v6 = sub_144dd0a10(v4);
    if (v6 != 0) {
        v7 = (struct s_14597d300_0 *)(v6 + 208);
    } else {
        v8 = sub_144f80af0(v4);
        if (v8 == 0) {
            return;
        }
        v7 = (struct s_14597d300_0 *)(v8 + 1952);
    }
    sub_14597d300(v7, a2); return;
}
