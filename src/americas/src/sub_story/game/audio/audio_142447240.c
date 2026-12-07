#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142447240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_142447240(void *a1, struct s_14102c500_0 *a2)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v4, v5, v6, v8;
    struct s_144dd3390_0 *v3;
    uint64_t v7;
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
    for (;;) {
        sub_1451e3fc0(&local_9c, v1, v2);
        *(uint128_t *)local_98 = 0;
        v3 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v4 = local_9c;
        if ((uint8_t)sub_144dd3360(v3, v4, local_98) == 0) goto continue_b9;
        v5 = (uint32_t)sub_144dd3460(*(uint64_u *)local_98, *(uint64_u *)&local_98[8]);
        if (v5 == 210) {
            sub_14102c500(a2, v4, (__clobbered_r8 & 0xffffffffffff0000) | 513, 0);
        } else {
            if (v5 != 168) goto continue_b9;
            *(uint32_u *)&local_70[8] = 0;
            local_78 = (uint64_t)v4 | 0xffffffff00000000;
            sub_145213ee0(&local_78, &local_80);
            v6 = local_80;
            *(uint32_u *)&local_70[12] = v6;
            v7 = sub_144dd3550(sub_144ddb100(0), v6, 168);
            if (v7 != 0) {
                *(uint64_u *)local_70 = v7;
                *(uint32_u *)&local_70[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(0) + 172) << 2));
                sub_142447240(local_70, a2);
            }
        }
    continue_b9:
        v1 = *(ptr_u *)a1;
        v8 = v2 + 1;
        if (v8 < (uint32_t)sub_145352f90(v1)) {
            v2 = v8;
        } else {
            break;
        }
    }
    return;
}
