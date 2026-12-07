#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140787dc0.h"

void sub_140787dc0(uint64_t a1)
{
    sub_140787dd0(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 40)); return;
}

void sub_140787dd0(struct s_140787dd0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0xa90_64;
    if (v1 != 0) {
        v2 = (void *)a1 + 2624;
        ((fn_t)v1)(v2);
        v3 = a1->f0xaa0_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        a1->f0xaa0_64 = 0;
        *(uint128_t *)&a1->f0xa90_64 = 0;
    }
    return;
}
