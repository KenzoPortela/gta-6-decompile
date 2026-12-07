#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144970530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"

int8_t sub_144970530(uint64_t a1, uint32_t a2)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a1;
    *(uint32_u *)&local_10[8] = a2;
    return sub_141571a10(local_10, 0);
}

int8_t sub_144970550(struct s_144970550_0 *a1)
{
    struct s_144970550_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144970550_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144970550_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144970550_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144970550_32 *)a1->f0x0_64;
            v3 = (struct s_144970550_33 *)local_10;
        }
    }
    v6 = sub_144970530(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
