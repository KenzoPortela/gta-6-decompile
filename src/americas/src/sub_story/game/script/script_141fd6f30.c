#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fd6f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_141fd6f30(uint32_t a1, void *a2, struct s_140fbd490_1 *a3)
{
    struct s_141fd6f30_32 *v1;
    uint32_t v2, v8, v9, v12;
    uint64_t v3, v5, v6, v7;
    void *v4;
    struct s_141fd6f30_33 *v10;
    struct s_140fbd490_0 *v11;

    v1 = (struct s_141fd6f30_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (void *)v1 + 64;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    v6 = ((uint32_t)v5 & 0x7fffffff) % v2;
    v7 = 0;
    v8 = v2;
    do {
        v9 = (uint32_t)(v7 + v6) % v2;
        v10 = (struct s_141fd6f30_33 *)sub_144db6390(v4, v9);
        if (((v10 == a2) | (v10 == NULL)) != 0) goto continue_b3;
        v11 = (struct s_140fbd490_0 *)sub_144dd30d0(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b3;
        v12 = (uint32_t)sub_140fbd490(v11, a3) - 75;
        if (v12 <= 4) {
            return *(uint32_u *)(g_1466e58e8 + ((uint64_t)v12 << 2));
        }
    continue_b3:
        v7 = (uint32_t)v7 + 1;
        v8 = v8 - 1;
    } while (v8 != 0);
    return 0;
}
