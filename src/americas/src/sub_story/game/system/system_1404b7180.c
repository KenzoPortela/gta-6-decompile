#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404b7180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"

void sub_1404b7180(struct s_144d9e2f0_0 *a1, uint128_t a2, struct s_1404b7180_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    void *v6;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1463fa300 + v1);
        local_70 = 0;
        sub_140092750(&local_60, sub_144d9e2f0(a1, v2));
        if ((uint8_t)sub_140092760(local_60, &local_70) == 0) goto continue_b6;
        v3 = local_70;
        if (v3 == 0 || v3 == 0x2cbca648) goto continue_b6;
        sub_144debac0(&local_68, sub_144d9e2f0(a1, *(uint32_u *)(g_1463fa330 + v1)));
        if ((uint8_t)sub_140825de0(local_68) != 0) {
            sub_144dec240(local_68, &local_6c, a2);
            v4 = a3->f0x4_32;
            v5 = local_6c;
            a3->f0x4_32 = v4 + 1;
            v6 = (void *)a3 + ((uint64_t)v4 << 3);
            *(uint32_u *)(v6 + 8) = v3;
            *(uint32_u *)(v6 + 12) = v5;
        }
    continue_b6:
        v1 = v1 + 4;
    } while (v1 != 40);
    return;
}
