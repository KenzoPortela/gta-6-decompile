#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144077690.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/peds/peds_142db0050.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_144077690(struct s_144077690_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144077690_32 *v3;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[256];

    sub_140643cd0();
    sub_141d49b50(local_118, 256, a2);
    if (a1->f0x8_32 != 0) {
        v1 = (void *)a1->f0x0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v2);
        v3 = *(ptr_u *)(v1 + ((uint64_t)((uint32_t)v2 % a1->f0x8_32) << 3));
        while (v3 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v4);
            if ((uint32_t)v4 == v3->f0x0_32) {
                return;
            }
            v3 = (struct s_144077690_32 *)v3->f0x8_64;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v5);
    local_11c = v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v6);
    local_120 = v6;
    sub_142db0050(a1, &local_120, &local_11c);
    return;
}
