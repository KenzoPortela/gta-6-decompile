#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"

void sub_1401a1530(struct s_1401a1530_0 *a1, struct s_1448dfd20_0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_21;

    a1->f0xa9_8 = 0;
    if (a2 == NULL) {
        return;
    }
    local_21 = 0;
    v1 = sub_1448dfd20(a2, a3, &local_21, a4);
    a1->f0x80_64 = v1;
    if (v1 != 0) {
        a1->f0xa9_8 = 1;
    }
    v2 = (uint32_t)a4;
    local_21 = 1;
    v3 = sub_1448dfd20(a2, a3, &local_21, v2);
    a1->f0x88_64 = v3;
    if (v3 != 0) {
        a1->f0xa9_8 = 1;
    }
    local_21 = 2;
    v4 = sub_1448dfd20(a2, a3, &local_21, v2);
    a1->f0x90_64 = v4;
    if (v4 != 0) {
        a1->f0xa9_8 = 1;
    }
    local_21 = 3;
    v5 = sub_1448dfd20(a2, a3, &local_21, v2);
    a1->f0x98_64 = v5;
    if (v5 != 0) {
        a1->f0xa9_8 = 1;
    }
    local_21 = 4;
    v6 = sub_1448dfd20(a2, a3, &local_21, v2);
    a1->f0xa0_64 = v6;
    if (v6 != 0) {
        a1->f0xa9_8 = 1;
    }
    return;
}
