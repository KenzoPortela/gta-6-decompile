#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1455a2da0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1940.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"

void sub_1455a2da0(struct s_1455a2da0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    struct s_1455a2da0_32 *v3, *v6;
    struct s_1404e1970_0 *v4;
    uint32_t v5;

    v1 = a1->f0x54_8;
    if ((((v1 >> 3) | ~v1) & 1) != 0) {
        a1->f0x54_8 = (a1->f0x54_8 & 0xfb) | ((uint8_t)a2 << 2);
        return;
    }
    v2 = v1 & 4;
    if (((v2 == 0) | (uint8_t)a2) == 0) {
        v3 = (struct s_1455a2da0_32 *)a1->f0x40_64;
        v4 = (struct s_1404e1970_0 *)v3->f0xd0_64;
        sub_1404e1940(v3->f0xcc_32, v4);
        v5 = a2;
    } else {
        if ((((uint8_t)a2 ^ 1) | (v2 >> 2)) != 0) {
            a1->f0x54_8 = (a1->f0x54_8 & 0xfb) | ((uint8_t)a2 << 2);
            return;
        }
        v6 = (struct s_1455a2da0_32 *)a1->f0x40_64;
        sub_1404e19d0(v6, a1->f0x38_64);
        v5 = a2;
    }
    a2 = v5;
    a1->f0x54_8 = (a1->f0x54_8 & 0xfb) | ((uint8_t)a2 << 2);
    return;
}
