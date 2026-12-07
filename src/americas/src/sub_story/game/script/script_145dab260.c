#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145dab260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_145dab260(struct s_145dab260_0 *a1)
{
    uint64_t v1, v2;
    struct s_145dab260_32 *v3;
    struct s_145dab260_33 *v4;
    struct s_140aeb590_16 *v5;
    int32_t v6;
    void *v7;
    int64_t v8;
    struct s_144ef3fe0_0 *v9;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145dab260_32 *)sub_140350170(local_48);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145dab260_33 *)sub_140548400(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140aeb590_16 *)sub_140aeb590(0, v4->f0x14_32, &g_14abc47d8);
    v6 = v4->f0x14_32 - 1;
    if (v6 < 0) {
        return (uint64_t)v5;
    }
    v7 = (void *)v4 + (uint64_t)(uint32_t)v6 * 144 + 88;
    v8 = (uint64_t)(uint32_t)v6 + 1;
    for (;;) {
        v9 = (struct s_144ef3fe0_0 *)sub_1450fb340(*(uint32_u *)v7);
        if (v9 != NULL) {
            *(uint128_t *)local_48 = 0;
            sub_1402a6520(v9, local_48, 2);
            sub_140e5eee0(v5, local_48);
        }
        if (v8 > 1) {
            v7 = v7 - 144;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v5;
}
