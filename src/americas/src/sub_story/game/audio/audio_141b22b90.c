#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b22b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14242a170.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_141b22b90(void *a1, struct s_14242a170_0 *a2)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v6, v7, v8, v10;
    uint64_t v3, v4, v9;
    struct s_144dd3390_0 *v5;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[20];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_145352f90(v1) == 0) {
        return;
    }
    v2 = 0;
    v3 = (uint64_t)local_98;
    v4 = (uint64_t)local_70;
    for (;;) {
        sub_1451e3fc0(&local_9c, v1, v2);
        *(uint128_t *)local_98 = 0;
        v5 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v6 = local_9c;
        if ((uint8_t)sub_144dd3360(v5, v6, v3) == 0) goto continue_b9;
        v7 = (uint32_t)sub_144dd3460(*(uint64_u *)local_98, *(uint64_u *)&local_98[8]);
        if (v7 == 210) {
            ((void (*)(FD_ANYARGS))sub_14242a170)(a2, v6,   &v4,   &v3);
        } else {
            if (v7 != 168) goto continue_b9;
            *(uint32_u *)&local_70[8] = 0;
            local_78 = (uint64_t)v6 | 0xffffffff00000000;
            sub_145213ee0(&local_78, &local_80);
            v8 = local_80;
            *(uint32_u *)&local_70[12] = v8;
            v9 = sub_144dd3550(sub_144ddb100(0), v8, 168);
            if (v9 != 0) {
                *(uint64_u *)local_70 = v9;
                *(uint32_u *)&local_70[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(0) + 172) << 2));
                sub_141b22b90(v4, a2);
            }
        }
    continue_b9:
        v1 = *(ptr_u *)a1;
        v10 = v2 + 1;
        if (v10 < (uint32_t)sub_145352f90(v1)) {
            v2 = v10;
        } else {
            break;
        }
    }
    return;
}
