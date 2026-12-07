#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bdbc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144bdf090.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bdbc80(struct s_144bdbc80_0 *a1)
{
    struct s_144bdbc80_32 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_145224ba0_1 *v4;
    struct s_144bdf090_0 *v7;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x5360c148c87fe2bc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdbc80_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_145224ba0_1 *)sub_14526e340(local_38);
        v1 = (struct s_144bdbc80_32 *)a1->f0x0_64;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144bdf090_0 *)sub_14526e340(local_38);
    }
    sub_144bdf090(v7, v4, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
