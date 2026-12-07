#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cb600.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_140d01e60.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_1413cb600(struct s_1413cb610_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_1413cb610(a1, a2); return;
}

void sub_1413cb610(struct s_1413cb610_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint32_t v2, v3;

    sub_140d02080(a1, a2);
    sub_1451d2260(a2, (void *)a1 + 40, 4);
    sub_1451d2260(a2, (void *)a1 + 44, 4);
    sub_1451d2260(a2, (void *)a1 + 48, 4);
    sub_1451d2260(a2, (void *)a1 + 52, 4);
    sub_1451d2260(a2, (void *)a1 + 56, 4);
    sub_1451d2260(a2, (void *)a1 + 60, 4);
    sub_1451d2260(a2, (void *)a1 + 64, 4);
    if (a1->f0x40_32 <= 2) {
        sub_1451d2260(a2, (void *)a1 + 68, 4);
    }
    sub_1451d2260(a2, (void *)a1 + 72, 4);
    sub_1451d2260(a2, (void *)a1 + 76, 4);
    sub_1451d2260(a2, (void *)a1 + 80, 4);
    sub_1451d2260(a2, (void *)a1 + 84, 4);
    if (a1->f0x12_8 != 0) {
        v1 = (void *)a1 + 88;
        v2 = 0;
        do {
            sub_1451d2260(a2, v1, 4);
            sub_1451d2260(a2, v1 + 4, 4);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < a1->f0x12_8);
    }
    sub_140d02260(a2, (void *)a1 + (int32_t)a1->f0x24_32 + 36, a1->f0x13_8);
    sub_1413cb780(a2, (void *)a1 + 84 + (int32_t)a1->f0x54_32, a1->f0x50_32); return;
}

void sub_1413cb780(struct s_1451d2260_0 *a1, struct s_1413cb780_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3;
    while (v1 != 0) {
        sub_1451d2260(a1, a2, 2);
        sub_1451d2260(a1, (void *)a2 + 3, 1);
        sub_1451d2260(a1, (void *)a2 + 2, 1);
        sub_1451d2260(a1, (void *)a2 + 4, 4);
        sub_140d02430(a1, (void *)a2 + 8, a2->f0x3_8);
        a2 = (void *)a2 + a2->f0x0_16;
        v1 = v1 - 1;
    }
    return;
}
