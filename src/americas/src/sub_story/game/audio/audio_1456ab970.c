#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456ab970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1456ab970(struct s_1456ab970_0 *a1, uint32_t a2)
{
    struct s_1451e3ff0_1 *v1;
    struct s_144dd3390_0 *v2;
    uint64_t v3, v5;
    int32_t v4;
    uint32_t v6;
    uint8_t local_48[16];
    uint32_t local_2c;

    v1 = (struct s_1451e3ff0_1 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    v2 = (struct s_144dd3390_0 *)sub_144ddb100(0);
    v3 = a2;
    v4 = (uint32_t)sub_145352f00(v1, a2);
    if (v4 < 0) {
        v5 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_2c, v1, (uint32_t)v4);
        v5 = local_2c;
    }
    if ((uint8_t)sub_144dd3360(v2, v5, local_48) == 0) {
        return;
    }
    v6 = (uint32_t)sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
    if (v6 == 174 || v6 == 168) {
        VCALL(a1, 18)(a1, local_48, v3);
        if (*(uint64_u *)local_48 != 0) {
            sub_1406c8b20(a1, local_48, 0, v3, 0);
        }
    }
    return;
}
