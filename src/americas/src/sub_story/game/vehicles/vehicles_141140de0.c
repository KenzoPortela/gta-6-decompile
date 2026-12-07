#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140de0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_140d01e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140f80.h"
#include "americas/src/sub_story/game/stats/stats_1413cb600.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_141140de0(struct s_141140df0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_141140df0(a1, a2); return;
}

void sub_141140df0(struct s_141140df0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4;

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
    v1 = (void *)a1 + 88;
    sub_1451d2260(a2, v1, 4);
    sub_141140f80(v1, a2);
    if (a1->f0x12_8 != 0) {
        v2 = (void *)sub_141140f70(v1);
        v3 = 0;
        do {
            sub_1451d2260(a2, v2, 4);
            sub_1451d2260(a2, v2 + 4, 4);
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < a1->f0x12_8);
    }
    sub_1413cb780(a2, (void *)a1 + 84 + (int32_t)a1->f0x54_32, a1->f0x50_32); return;
}
