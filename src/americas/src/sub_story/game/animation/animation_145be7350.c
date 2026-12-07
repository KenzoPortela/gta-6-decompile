#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be7350.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_141ddfd40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"

void sub_145be7350(struct s_145be7350_0 *a1, void *a2, int32_t a3)
{
    struct s_144eaada0_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_145be7350_32 *v3;
    void *v4, *v6;
    int16_t v5;
    uint8_t local_48[40];

    v1 = (struct s_144eaada0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_144eaada0(v1, a2, (uint32_t)a3); return;
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) != 0) {
        sub_144e2ab00(local_48, a1->f0x0_64, v2);
        sub_144eaada0(local_48, a2, (uint32_t)a3);
        sub_144e2aa90(local_48);
    } else {
        v3 = (struct s_145be7350_32 *)a1->f0x0_64;
        v4 = (void *)v3->f0x0_64;
        v5 = *(uint16_u *)(v4 + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)a3 << 1) + 48);
        if (v5 == -1) {
            v6 = (void *)sub_144da1090(v3, (uint32_t)a3, local_48);
        } else {
            v6 = v4 + (int64_t)v5 * 48;
        }
        *(uint128_t *)a2 = *(uint128_t *)v6;
    }
    return;
}
