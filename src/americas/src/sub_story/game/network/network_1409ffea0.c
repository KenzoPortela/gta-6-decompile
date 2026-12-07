#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409ffea0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_142101280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0d80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1409ffea0(struct s_1409ffea0_0 *a1)
{
    struct s_1409ffea0_33 *v1;
    void *v2;
    struct s_1409ffea0_34 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6;

    if (a1->f0x0_8 == 1) {
        v1 = *(ptr_u *)(a1->f0x18_64 + 40);
        v2 = (void *)v1 + 88;
        sub_1445e0cd0(v2, a1->f0x60_64);
        sub_1445e0d80(v2, a1->f0x60_64, a1->f0x68_64);
        sub_142101280((void *)v1 + 120, (void *)a1 + 80);
        v3 = (struct s_1409ffea0_34 *)v1->f0x98_64;
        v4 = ((uint64_t)v3 - v1->f0xa0_64 + 32) >> 5;
        for (;;) {
            if (v4 == 0) break;
            v5 = v3->f0x0_32;
            if ((v5 & 0x1e) < 10) goto continue_b7;
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        continue_b7:
            v3 = (struct s_1409ffea0_34 *)(v1->f0x98_64 - 32);
            v1->f0x98_64 = (uint64_t)v3;
            v4 = v4 - 1;
        }
        sub_1445e0d80((void *)v1 + 152, a1->f0x70_64, a1->f0x78_64);
        v6 = *(uint64_u *)(a1->f0x18_64 + 304) + (uint64_t)a1->f0x20_32 * 80 + 45;
        *(uint8_t *)v6 = *(uint8_t *)v6 - 1;
    }
    v7 = a1->f0x80_32;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0((void *)a1 + 128);
        } else {
            sub_145282af0((void *)a1 + 128);
        }
    }
    sub_140d3d810((void *)a1 + 72); return;
}
