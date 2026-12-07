#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c46990.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/stats/stats_143ddc2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143c46990(struct s_143c46990_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    void *v4, *v7;
    uint32_t local_3c;

    local_3c = a3;
    sub_140004b40(a1);
    v1 = *(uint32_u *)&g_1492d7c1c + 1;
    *(uint32_u *)&g_1492d7c1c = v1;
    v2 = a1->f0x24_32;
    if (v2 != a1->f0x20_32) {
        v3 = v2;
        v4 = (void *)a1->f0x28_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 4) {
            v6 = v2;
            v4 = (void *)a1 + 48;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
            v6 = a1->f0x24_32;
        }
        if (v6 != 0) {
            memcpy(v4, a1->f0x28_64, (uint64_t)v6 << 3);
        }
        v7 = (void *)a1->f0x28_64;
        if (((v7 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v7)) == 0) {
            sub_144d9c130(v7);
        }
        a1->f0x28_64 = (uint64_t)v4;
        a1->f0x20_32 = v5;
        v3 = a1->f0x24_32;
    }
    a1->f0x24_32 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a3;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3) + 4) = v1;
    if (v2 == 0) {
        sub_143ddc2b0(a2, 1, &local_3c, 1, 0);
    }
    sub_144d9dab0(a1);
    return v1;
}
