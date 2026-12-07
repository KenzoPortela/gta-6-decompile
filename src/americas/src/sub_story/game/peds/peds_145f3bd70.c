#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3bd70.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_145f3bd70(struct s_145f3bd70_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3;

    if (a1->f0x8_64 == 1) {
        sub_141a1ba80(a1, a1, 0); return;
    }
    v1 = a2 * 40;
    v2 = (void *)(a1->f0x0_64 + v1 + 8);
    v3 = *(uint32_u *)v2;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v4 = ~a2 + a1->f0x8_64;
    v5 = (void *)(a1->f0x0_64 + v1);
    memmove(v5, v5 + 40, (v4 << 3) + (v4 << 5));
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
