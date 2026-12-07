#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df7f40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_143df7f40(struct s_143df7f40_0 *a1, uint32_t a2)
{
    return *(uint64_u *)((void *)a1 + a2 * a1->f0x10_32 + 40);
}

uint64_t sub_143df7f50(struct s_143df7f50_0 *a1)
{
    struct s_143df7f50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143df7f50_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143df7f50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df7f50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df7f50_32 *)a1->f0x0_64;
            v3 = (struct s_143df7f50_33 *)local_10;
        }
    }
    v6 = sub_143df7f40(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}
