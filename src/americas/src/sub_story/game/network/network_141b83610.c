#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

int32_t sub_141b83610(struct s_141b83610_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v6;
    struct s_141b83610_33 *v2;
    uint64_t v5;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x8_32;
    if (((v1 != a2) | (v1 == 0)) == 0) {
        v2 = (struct s_141b83610_33 *)sub_144ddb100(0);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v2->f0xac_32 << 2)) == a1->f0x10_32) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
    }
    a1->f0x8_32 = a2;
    sub_145469660(sub_144ddb100(0), local_28, a2);
    v3 = *(uint32_u *)local_28;
    a1->f0xc_32 = v3;
    *(uint64_u *)local_28 = (uint64_t)v3 | 0xffffffff00000000;
    sub_145213ee0(local_28, &local_20);
    a1->f0xc_32 = local_20;
    v4 = local_20;
    v5 = sub_144dd3550(sub_144ddb100(0), v4, 168);
    a1->f0x0_64 = 0;
    v6 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    if (v5 == 0) {
        return v6;
    }
    a1->f0x0_64 = v5;
    a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(0) + 172) << 2));
    return v6;
}
