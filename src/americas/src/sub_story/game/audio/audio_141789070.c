#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141789070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

uint64_t sub_141789070(struct s_141789070_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x8_32;
    if (((v1 != a2) | (v1 == 0)) == 0) {
        v2 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(2) + 172) << 2));
        if (v2 == a1->f0x10_32) {
            return v2;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
    }
    a1->f0x8_32 = a2;
    sub_145469660(sub_144ddb100(2), local_28, a2);
    v3 = *(uint32_u *)local_28;
    a1->f0xc_32 = v3;
    *(uint64_u *)local_28 = (uint64_t)v3 | 0xffffffff00000000;
    sub_145213ee0(local_28, &local_20);
    a1->f0xc_32 = local_20;
    v4 = local_20;
    v5 = sub_144dd3550(sub_144ddb100(2), v4, 4);
    a1->f0x0_64 = 0;
    if (v5 == 0) {
        return v5;
    }
    a1->f0x0_64 = v5;
    v6 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(2) + 172) << 2));
    a1->f0x10_32 = v6;
    return v6;
}
