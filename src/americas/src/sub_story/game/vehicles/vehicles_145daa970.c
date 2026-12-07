#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"

void sub_145daa970(struct s_145daa970_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_145daa970_32 *v3;
    uint32_t v4, v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daa970_32 *)sub_140350170(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x34_32;
    if (a2 == 0) {
        v5 = v4 & 0xffefffff;
    } else {
        v5 = v4 | 0x100000;
    }
    v3->f0x34_32 = v5;
    return;
}
