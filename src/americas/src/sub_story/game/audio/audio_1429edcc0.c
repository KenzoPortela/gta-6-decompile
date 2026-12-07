#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429edcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vfx/vfx_143c39750.h"
#include "americas/src/sub_story/game/scene/scene_145a19a90.h"

void sub_1429edcc0(struct s_1429edcc0_0 *a1, void *a2, float a3, void *a4)
{
    uint64_t v1, v2, v6;
    struct s_145a19a90_0 *v3;
    uint8_t v4, v5, v7;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145a19a90_0 *)sub_140350170(local_68);
        if (v3 != NULL) {
            v4 = *(uint8_t *)(a4 + 5);
            v5 = *(uint8_t *)(a4 + 3);
            v6 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(a4 + 4);
            v7 = *(uint8_t *)a4 ^ 1;
            local_48 = *(uint128_t *)a2;
            local_58 = *(uint128_u *)a1;
            sub_143c39750(&local_58, &local_48, v5, v6, a3, v7, v4);
            if (*(uint8_t *)(a4 + 1) == 1) {
                sub_145a19a90(v3, *(uint8_t *)(a4 + 2)); return;
            }
        }
    }
    return;
}
