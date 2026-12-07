#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c08520.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144c08520(struct s_144c08520_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v5, v7;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v3 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0;
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_50 = v4;
    *(uint64_u *)&local_50[8] = v5;
    if (v4 != 0) {
        v6 = (void *)sub_14526e340(local_50);
        if (v6 != NULL) {
            sub_144ebb6e0(local_50);
            local_58 = 0;
            local_54 = 0xffffffff;
            v7 = sub_142865c10(v6, a2, a3, local_50, &local_54, &local_58);
            if ((uint8_t)v7 == 0) {
                return v7;
            }
            *(uint32_u *)a4 = *(uint32_u *)local_50;
            *(uint32_u *)v3 = *(uint32_u *)&local_50[4];
            *(uint32_u *)v2 = local_54;
            *(uint32_u *)v1 = local_58;
            return v7;
        }
    }
    return 0;
}
