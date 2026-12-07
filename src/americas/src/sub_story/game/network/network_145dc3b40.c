#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3b40.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"

void sub_145dc3b40(void *a1)
{
    uint64_t v1, v6, v7, v11, v12;
    uint32_t v2, v4, v5, v8, v9, v10, v13, v16, v17;
    void *v3, *v14, *v15;

    v1 = *(uint64_u *)&g_1498f7838;
    v2 = *(uint32_u *)&g_1498f7830;
    v3 = (void *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a1 - v1 + 40) >> 3) * 0xcccccccd)) * 40);
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = v4;
        v6 = v2;
        for (;;) {
            v7 = (uint32_t)v6;
            v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = v6 - 1;
            v11 = v1 + (uint64_t)(((v9 >> 16) ^ v9) & v10) * 40;
            if ((uint64_t)a1 < v11) {
                v12 = v7;
            } else {
                v12 = 0;
            }
            if ((uint64_t)v3 >= v11) {
                v7 = 0;
            }
            if ((uint32_t)(((uint64_t)a1 + v12 * 40 - v11) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v3 + v7 * 40 - v11) >> 3) * 0xcccccccd) {
                v13 = v10;
            } else {
                *(uint32_u *)a1 = v5;
                v14 = a1 + 8;
                v15 = v3 + 8;
                sub_140d957a0(v14);
                sub_14192d780(v14, v15);
                v16 = *(uint32_u *)&g_1498f7830;
                v1 = *(uint64_u *)&g_1498f7838;
                v13 = v16 - 1;
                a1 = v3;
                v6 = v16;
            }
            v3 = (void *)(v1 + (uint64_t)(((uint32_t)(((uint64_t)v3 - v1 + 40) >> 3) * 0xcccccccd) & v13) * 40);
            v17 = *(uint32_u *)v3;
            if (v17 == 0) break;
            v5 = v17;
        }
    }
    *(uint32_u *)a1 = 0;
    sub_140d95680(a1 + 8);
    *(uint32_u *)&g_1498f7834 = *(uint32_u *)&g_1498f7834 - 1;
    return;
}
