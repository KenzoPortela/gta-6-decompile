#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0e0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_141d2d0e0(uint64_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141d2d0e0_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v7, v8;
    uint8_t v6;
    uint32_t v9, v10;

    if (a2 == 1) {
        return sub_143dab2f0(a1);
    }
    sub_140004b40(&g_1498ad760);
    v1 = (struct s_141d2d0e0_32 *)sub_143dab390(a1, 0);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
        v3 = 5;
        v4 = 2780;
        v5 = 0xb63335a9;
    } else {
        v6 = v1->f0x34_8 + 1;
        v1->f0x34_8 = v6;
        v1->f0x35_8 = 2;
        if ((uint8_t)sub_143dab400(a3) == 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v3 = 5;
            v4 = 2785;
            v5 = 0x502e24eb;
        } else {
            if (*(uint32_u *)&g_1498ad798 >= v6) {
                v7 = v6 < 3 ? (uint32_t)v6 : 3;
                v8 = sub_144e4ba80();
                v9 = *(uint32_u *)(g_14654ca8c + (v7 << 2)) * 1000 + (uint32_t)v8;
                v1->f0x20_32 = v9;
                v10 = *(uint32_u *)&g_1498ad79c;
                *(uint32_u *)&g_146c31f08 = *(uint32_u *)&g_146c31f08 + 1;
                *(uint32_u *)&g_1498ad79c = v10 == 0 ? v9 : (v10 < v9 ? v10 : v9);
                return sub_144d9dab0(&g_1498ad760);
            }
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4b88;
            v3 = 5;
            v4 = 2786;
            v5 = 0xb2ae3119;
        }
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    *(uint64_u *)&g_146c31f0c = v_add32x4((uint128_t)*(uint64_u *)&g_146c31f0c, insert128(u128(0x100000001, 0x100000001), a4, 32, 32));
    sub_143dab2f0(a1);
    return sub_144d9dab0(&g_1498ad760);
}
