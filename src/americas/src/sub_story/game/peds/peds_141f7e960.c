#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141f7e960.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141f7e960(struct s_1417b1710_2 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_141f7e960_32 *v2;
    struct s_141f7e960_33 *v3;
    uint64_t v4;
    struct s_141f7e960_34 *v5;
    struct s_141f7e960_35 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_141f7e960_32 *)sub_144fa1860(a3);
    v3 = (struct s_141f7e960_33 *)sub_144da10f0(a3);
    if (v2 == NULL || v3 == NULL) {
        v4 = (uint64_t)local_48;
    } else {
        if ((v2->f0xe45_8 & 4) != 0) {
            v5 = (struct s_141f7e960_34 *)sub_144f3ea40(v3->f0x668_64, 61);
            if (v5 != NULL) {
                v6 = (struct s_141f7e960_35 *)v5->f0x488_64;
                local_38 = *(uint128_t *)((void *)v6 + 224);
                sub_1417b1710(v6->f0x328_32, v6->f0x330_64, a1, &local_38);
                return;
            }
        }
        v4 = (uint64_t)local_58;
    }
    *(uint128_t *)v4 = v1;
    sub_144dc3790(v4, a1);
    return;
}
