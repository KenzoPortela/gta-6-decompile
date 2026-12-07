#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c6570.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_1417fe340.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

uint64_t sub_1457c6570(struct s_1457c6570_0 *a1, struct s_1457c6570_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_48[40];

    if (a3 == 1) {
        v1 = a2->f0x18_32;
        if ((v1 & 0x8f) == 6) {
            if (((uint8_t)v1 & 0x40) == 0) {
                v2 = (void *)a2 + 32;
            } else {
                v2 = (void *)a2->f0x20_64;
            }
            v3 = sub_144fc2280(*(uint64_u *)v2, 0);
            *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
            *(uint64_u *)&local_48[16] = 0;
            *(uint32_u *)&local_48[24] = 4;
            *(uint32_u *)&local_48[32] = v3;
            v4 = (uint64_t)local_48;
            goto L_b6;
        }
    }
    *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 4;
    *(uint32_u *)&local_48[32] = 0;
    v4 = (uint64_t)local_48;
L_b6:
    v5 = sub_1417fe340(a1->f0x18_64);
    if ((*(uint8_t *)(v4 + 24) & 0x40) != 0) {
        v5 = sub_140eaec00(local_48, *(uint64_u *)&local_48[32]);
    }
    return v5;
}
