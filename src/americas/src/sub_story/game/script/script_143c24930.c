#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"

void sub_143c24930(struct s_143c24930_0 *a1, int8_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4;
    struct s_143c24930_32 *v3;
    uint8_t v5;
    struct s_143c24930_33 *v6;
    struct s_143c24930_34 *v7;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c24930_32 *)sub_140350170(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144d9fa40(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = *(uint8_t *)(v4 + (a2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
        if (v5 != 30) {
            v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 160);
            if (v6 != NULL) {
                v7 = (struct s_143c24930_34 *)v6->f0x18_64;
                local_28 = *(uint128_t *)a4;
                sub_144fe4690((void *)v7 + (uint64_t)v7->f0x10_32 * 48 + 24, a3, &local_28);
            }
        }
    }
    return;
}
