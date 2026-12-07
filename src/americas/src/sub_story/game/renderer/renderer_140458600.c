#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140458600.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

int32_t sub_140458600(struct s_140458610_0 *a1, uint32_t a2)
{
    return sub_140458610(a1, a2);
}

int32_t sub_140458610(struct s_140458610_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1400746e0_0 *v2;
    uint64_t v3;
    uint32_t local_18;
    uint8_t local_14[4];

    if ((uint8_t)sub_1400746e0(a1->f0x8_64, a2, &local_18) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1400746e0_0 *)a1->f0x8_64;
        v3 = sub_144da5a50(v2, local_18);
        if ((uint32_t)v3 == -1) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(sub_144da1090(v2, (uint32_t)v3, local_14) + 28);
        }
    }
    return v1;
}
