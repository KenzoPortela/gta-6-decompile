#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c10310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_141127cd0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2a410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c10310(struct s_143c10310_0 *a1)
{
    struct s_143c10310_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    uint32_t v6;
    struct s_143c2a410_1 *v9;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x51abee187023a594;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c10310_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143c10310_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_30;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_30 = v7;
    *(uint64_u *)&local_30[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_143c2a410_1 *)sub_140350170(local_30);
    }
    sub_143c2a410(local_30, v9, v6, v3);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_30;
    return sub_144d9dab0(&g_14aad44e0);
}
