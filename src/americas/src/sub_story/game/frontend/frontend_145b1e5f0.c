#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e5f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56630.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_145b1e5f0(struct s_145b1e5f0_0 *a1, void *a2)
{
    struct s_14167eb70_0 *v1;
    void *v2, *v3;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14167eb70_0 *)sub_14154dce0(a1->f0x128_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (void *)sub_145b1e680(a1);
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_141d56600(v1, a2, v2, sub_141d56630(v1, local_38, v3, 1)); return;
}

void *sub_145b1e680(struct s_145b1e680_0 *a1)
{
    struct s_145b1e680_32 *v1;
    struct s_140113f50_0 *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_145b1e680_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v1 != NULL) {
        v2 = (struct s_140113f50_0 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 120);
        if (v2 != NULL) {
            sub_140113f10(a1->f0x8_64, &local_1c);
            v3 = sub_140113f50(v2, a1->f0x158_32, local_1c);
            if (v3 != 0) {
                return (void *)(v3 + 24);
            }
        }
    }
    return (void *)&g_14a9e90d8;
}
