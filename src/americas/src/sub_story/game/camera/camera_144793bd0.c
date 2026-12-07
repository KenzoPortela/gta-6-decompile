#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144793bd0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

void sub_144793bd0(struct s_144793bd0_0 *a1, struct s_1400746e0_0 *a2, struct s_144793bd0_2 *a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v8, v10;
    int32_t v5;
    int64_t v6, v7;
    uint32_t local_28;
    uint32_t local_24;

    a1->f0x56_8 = 0;
    a1->f0x0_64 = (uint64_t)a3;
    if ((uint8_t)sub_1400746e0(a2, a3->f0x8_32, (void *)a1 + 80) == 0) {
        return;
    }
    local_24 = 0xffffffff;
    if ((uint8_t)sub_1400746e0(a2, *(uint32_u *)a1->f0x0_64, &local_24) == 0) {
        return;
    }
    local_28 = 0xffffffff;
    if ((uint8_t)sub_1400746e0(a2, *(uint32_u *)(a1->f0x0_64 + 4), &local_28) == 0) {
        return;
    }
    a1->f0xc_32 = 0;
    v1 = (uint32_t)sub_144da5a50(a2, local_28);
    v2 = local_24;
    if (v2 == v1) {
        a1->f0x56_8 = 1;
        return;
    }
    v3 = 0xffffffff;
    v4 = v2;
    do {
        v5 = v3 + 1;
        a1->f0xc_32 = v3 + 2;
        *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v5 << 2) + 16) = v4;
        v4 = sub_144da5a50(a2, (uint32_t)v4);
        v3 = v5;
    } while ((uint32_t)v4 != v1);
    if (v5 >= 1) {
        v6 = 0;
        v7 = (uint64_t)(uint32_t)v5 - 1;
        for (;;) {
            v8 = (uint64_t)a1 + (v6 << 2) + 16;
            v9 = *(uint32_u *)v8;
            v10 = (uint64_t)a1 + (v7 << 2) + 20;
            *(uint32_u *)v8 = *(uint32_u *)v10;
            v6 = v6 + 1;
            *(uint32_u *)v10 = v9;
            if (v6 < v7) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    }
    a1->f0x56_8 = 1;
    return;
}
