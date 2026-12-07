#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"

void sub_141f7b580(struct s_141f7b580_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v8, v9, v10, v12, v13;
    uint32_t v2, v4, v11, v14, v17, v18;
    void *v3, *v15, *v16;
    int32_t v5;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 40) >> 3) * 0xcccccccd)) * 40);
    v4 = *(uint32_u *)v3;
    if (v4 != -1) {
        v5 = v4;
        v6 = v2;
        for (;;) {
            v7 = v5;
            v8 = (uint32_t)v6;
            v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = v6 - 1;
            v12 = v1 + (uint64_t)(((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v11) * 40;
            if ((uint64_t)a2 < v12) {
                v13 = v8;
            } else {
                v13 = 0;
            }
            if ((uint64_t)v3 >= v12) {
                v8 = 0;
            }
            if ((uint32_t)(((uint64_t)a2 + v13 * 40 - v12) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v3 + v8 * 40 - v12) >> 3) * 0xcccccccd) {
                v14 = v11;
            } else {
                *(uint32_u *)a2 = v5;
                v15 = a2 + 8;
                v16 = v3 + 8;
                sub_140d957a0(v15);
                sub_14192d780(v15, v16);
                v17 = a1->f0x0_32;
                v1 = a1->f0x8_64;
                v14 = v17 - 1;
                v6 = v17;
                a2 = v3;
            }
            v3 = (void *)(v1 + (uint64_t)(v14 & ((uint32_t)(((uint64_t)v3 - v1 + 40) >> 3) * 0xcccccccd)) * 40);
            v18 = *(uint32_u *)v3;
            if (v18 == -1) break;
            v5 = v18;
        }
    }
    *(uint32_u *)a2 = 0xffffffff;
    sub_140d95680(a2 + 8);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
