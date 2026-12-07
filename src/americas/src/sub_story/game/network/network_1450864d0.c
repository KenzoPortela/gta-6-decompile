#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

int32_t sub_1450864d0(struct s_1450864d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint32_t local_24;

    v1 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(a1->f0x4_32) + 172) << 2));
    if (a1->f0xc_32 != v1) {
        a1->f0x0_32 = 0xffffffff;
        v2 = 0xffffffff;
    } else {
        v2 = a1->f0x0_32;
    }
    if ((uint32_t)sub_144e66270(v2) == 0) {
        v3 = a1->f0x8_32;
        if (v3 != 0) {
            sub_1453cee00(&local_24, v3, a1->f0x4_32);
            a1->f0x0_32 = local_24;
            a1->f0xc_32 = v1;
        }
    }
    v4 = a1->f0x0_32;
    *(uint32_u *)a2 = v4;
    return v4;
}
