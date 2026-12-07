#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

int32_t sub_145412a40(struct s_145412a40_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    struct s_145412a40_33 *v3;
    uint32_t local_30;
    uint8_t local_28[8];

    v1 = sub_144e66270((uint32_t)a2);
    v2 = a1->f0x8_32;
    if (((v2 != (uint32_t)v1) | (v2 == 0)) == 0) {
        v3 = (struct s_145412a40_33 *)sub_144ddb100(0);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2)) == a1->f0x10_32) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
        v1 = (uint32_t)v1;
    }
    a1->f0x8_32 = v1;
    sub_145213fe0((uint8_t)a2, a2 >> 32, local_28);
    sub_145213ee0(local_28, &local_30);
    a1->f0xc_32 = local_30;
    v4 = local_30;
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
