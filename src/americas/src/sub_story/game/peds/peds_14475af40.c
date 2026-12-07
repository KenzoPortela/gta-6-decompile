#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14475af40.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56b70.h"

void sub_14475af40(struct s_14475af40_0 *a1)
{
    uint8_t v1, v3;
    struct s_14475af40_33 *v2;
    uint8_t local_11;

    v1 = a1->f0x3e8_8;
    if ((v1 & 1) == 0) {
        a1->f0x3e8_8 = v1 | 1;
    }
    v2 = (struct s_14475af40_33 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && v2->f0x1438_8 == 1) {
        sub_141c56b70(v2, &local_11, a1->f0x10_64);
        v3 = local_11;
        if (a1->f0x400_8 != v3) {
            a1->f0x400_8 = v3;
        }
    }
    return;
}
