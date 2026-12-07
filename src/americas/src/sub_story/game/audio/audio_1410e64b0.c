#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e64b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1410e6580.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169c0.h"

void sub_1410e64b0(struct s_1410e64b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1410e64b0_32 *v1;
    struct s_144e2ab30_2 *v2;
    void *v3, *v4, *v6;
    struct s_1410e64b0_33 *v5;
    uint32_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[32];

    v1 = (struct s_1410e64b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        local_68 = *(uint128_t *)a3;
        sub_1450169c0(v1->f0x0_64, v1->f0x18_64, a2, &local_68);
        *(uint8_t *)a1->f0x18_64 = 1;
    } else {
        v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if ((uint8_t)sub_144e2aae0(v2) != 0) {
            sub_144e2ab00(local_50, a1->f0x0_64, v2);
            v3 = *(ptr_u *)local_50;
            v4 = *(ptr_u *)&local_50[24];
            local_78 = *(uint128_t *)a3;
            sub_1450169c0(v3, v4, a2, &local_78);
            a1->f0x20_8 = 1;
            sub_144e2aa90(local_50);
        } else {
            v5 = (struct s_1410e64b0_33 *)a1->f0x0_64;
            v6 = (void *)v5->f0x0_64;
            v7 = v5->f0x1d8_32;
            local_88 = *(uint128_t *)a3;
            sub_1410e6580(v6, v7, a2, &local_88);
        }
    }
    return;
}
