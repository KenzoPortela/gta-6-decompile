#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_1444d26e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1444f8290(struct s_1444f8290_0 *a1, struct s_1444f8290_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_1444f8320_0 *v3;
    struct s_145224ba0_1 *v6;
    uint8_t local_68[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f8320_0 *)sub_14526e340(local_68);
    if (v3 != NULL) {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        *(uint64_u *)local_68 = v4;
        *(uint64_u *)&local_68[8] = v5;
        if (v4 != 0) {
            v6 = (struct s_145224ba0_1 *)sub_14526e340(local_68);
            if (v6 != NULL) {
                sub_145224aa0(local_68, v6);
                sub_1444f8320(v3, local_68, a3);
            }
        }
    }
    return;
}

void sub_1444f8320(struct s_1444f8320_0 *a1, struct s_140d17a40_1 *a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_140d17a40_0 *v3;
    struct s_140d17a40_0 *v4;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    v1 = sub_144fdf400(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 768);
        sub_140004b40(v2);
        v3 = (struct s_140d17a40_0 *)sub_1444d27a0(a1);
        if (v3 != NULL) {
            sub_140d17a40(v3, a2, a3, 0);
        }
        sub_144d9dab0(v2); return;
    }
    v4 = (struct s_140d17a40_0 *)sub_1444d27a0(a1);
    if (v4 != NULL) {
        sub_140d17a40(v4, a2, a3, 0); return;
    }
    return;
}

void sub_1444f83e0(struct s_1444f83e0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_1444f8320_0 *v3;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444f8320_0 *)sub_14526e340(local_68);
        if (v3 != NULL) {
            local_78 = *(uint128_t *)a2;
            sub_14060d1c0(local_68, &local_78);
            sub_1444f8320(v3, local_68, a3);
        }
    }
    return;
}
