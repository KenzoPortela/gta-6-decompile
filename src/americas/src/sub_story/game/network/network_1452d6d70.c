#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d6d70.h"
#include "americas/src/sub_story/game/stats/stats_1404e1940.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"

void sub_1452d6d70(struct s_1452d6d70_0 *a1, uint64_t a2)
{
    uint8_t v1, v4;
    struct s_1452d6d70_32 *v2, *v5;
    struct s_1404e1970_0 *v3;

    v1 = a1->f0x54_8;
    if ((((v1 & 8) == 0) | (uint8_t)a2) == 0 && (((v1 & 4) >> 2) & v1) == 0) {
        v2 = (struct s_1452d6d70_32 *)a1->f0x40_64;
        v3 = (struct s_1404e1970_0 *)v2->f0xd0_64;
        sub_1404e1940(v2->f0xcc_32, v3);
        v4 = a1->f0x54_8;
        a2 = (uint32_t)a2;
    } else {
        v4 = v1;
    }
    if ((((uint8_t)a2 ^ 1) | ((v4 & 8) >> 3)) == 0 && (((v4 & 4) >> 2) & v4) == 0) {
        v5 = (struct s_1452d6d70_32 *)a1->f0x40_64;
        sub_1404e19d0(v5, a1->f0x38_64);
        a2 = (uint32_t)a2;
        v4 = a1->f0x54_8;
    }
    a1->f0x54_8 = (v4 & 0xf7) | ((uint8_t)a2 << 3);
    return;
}
