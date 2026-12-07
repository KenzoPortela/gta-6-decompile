#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142500310.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vfx/vfx_1425002a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int8_t sub_142500310(struct s_142500310_0 *a1, void *a2)
{
    void *v1;
    struct s_1400746e0_0 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint32_t local_1c;

    if (a1->f0x44_32 != 1) {
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 != NULL) {
        v3 = sub_14108d2a0(*(uint64_u *)a2);
        v4 = sub_1400746e0(v2, a1->f0x48_32, &local_1c);
        if ((uint8_t)v4 != 0) {
            v5 = local_1c;
            if ((uint32_t)v3 == v5) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v6 = sub_144e06070(v2, v5, (uint32_t)v3);
            return v6;
        }
    }
    return 0;
}
