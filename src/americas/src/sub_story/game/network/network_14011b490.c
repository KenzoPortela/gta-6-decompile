#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011b490.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e7d6c0.h"
#include "americas/src/sub_story/game/task/ai_14532b140.h"
#include "americas/src/sub_story/game/peds/peds_1455cfd20.h"

void sub_14011b490(struct s_144e2ac90_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v9;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6, v8;
    uint8_t local_60[40];

    v1 = a8;
    v2 = (void *)a7;
    v3 = a6;
    v4 = ((sub_144e7d6c0(v2, v1) + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v3 ^ v4)) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    v7 = *(ptr_u *)a2;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)v7;
    }
    if (v6 != v8) {
        v9 = a5;
        *(ptr_u *)local_60 = v2;
        *(uint64_u *)&local_60[8] = a3;
        *(ptr_u *)&local_60[16] = a4;
        *(uint32_u *)&local_60[24] = v1;
        *(uint64_u *)&local_60[28] = 0x800000004;
        *(uint32_u *)&local_60[36] = v9;
        sub_144e2ac90(a1, v6, 13, sub_1455cfd20, sub_14532b140, local_60, a2);
    }
    return;
}
