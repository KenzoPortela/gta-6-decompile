#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e5040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_1457e5040(struct class_1466dc680 *a1, struct s_144e2d5a0_1 *a2, struct s_1457e5040_2 *a3)
{
    uint32_t v1, v5, v6, v7;
    void *v2, *v3, *v4;
    uint8_t local_14[4];
    uint8_t local_10[16];

    v1 = a1->f0x140_32;
    if (v1 == 0) {
        v2 = (void *)a3 + 0x28a4;
        v3 = (void *)a3 + 0x28a0;
        v4 = (void *)a3 + 0x28a8;
        v5 = a3->f0x28ac_32;
    } else {
        v2 = (void *)a1 + 312;
        v3 = (void *)a1 + 308;
        v4 = (void *)a1 + 316;
        v5 = v1;
    }
    v6 = *(uint32_u *)v2;
    v7 = *(uint32_u *)v4;
    *(uint32_u *)local_10 = *(uint32_u *)v3;
    *(uint32_u *)&local_10[4] = v6;
    *(uint32_u *)&local_10[8] = v7;
    *(uint32_u *)&local_10[12] = v5;
    sub_144e2d5a0(local_10, a2, local_14, 0, 0);
    return;
}
