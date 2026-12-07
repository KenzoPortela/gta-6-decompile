#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"

int32_t sub_1405912f0(struct s_1405912f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    struct s_1405912f0_32 *v4;

    if ((int32_t)a2 <= -1) {
        a2 = a1->f0x16c_32;
    }
    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x170_64 + (v2 << 3));
            v5 = (~v4->f0x130_32 >> 31) + v3;
            v6 = sub_140591360(v4);
            if (v6 != 0) {
                v1 = v5 + (uint32_t)sub_1405912f0(v6, 0xffffffff);
            } else {
                v1 = v5;
            }
            v2 = v2 + 1;
            v3 = v1;
        } while ((uint32_t)a2 != v2);
    }
    return v1;
}
