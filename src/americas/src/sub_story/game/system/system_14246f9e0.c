#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246f9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_14246f9e0(struct s_1406c8b20_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1451e3ff0_1 *v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_144dd3390_0 *v4;
    uint8_t local_94[12];
    uint128_t local_88;
    uint8_t local_70[20];

    *(ptr_u *)&local_94[4] = a4;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0xffffffff00000000;
    *(uint32_u *)&local_70[16] = 0;
    if ((uint8_t)sub_141b83610(local_70, a2) == 0) {
        return;
    }
    v1 = *(ptr_u *)local_70;
    if ((uint32_t)sub_145352f90(v1) == 0) {
        return;
    }
    v2 = 0;
    v3 = 1;
    for (;;) {
        local_88 = 0;
        v4 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        sub_1451e3fc0(local_94, v1, (uint32_t)v2);
        if ((uint8_t)sub_144dd3360(v4, *(uint32_u *)local_94, &local_88) != 0) {
            v5 = sub_145352f70(v1, (uint32_t)v2);
            sub_1406c8b20(a1, &local_88, a3, (uint32_t)v5, *(uint64_u *)&local_94[4]);
        }
        v2 = v3;
        if ((uint32_t)sub_145352f90(v1) > v3) {
            v3 = v2 + 1;
        } else {
            break;
        }
    }
    return;
}
