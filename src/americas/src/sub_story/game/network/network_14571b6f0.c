#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_14571b7f0.h"

int32_t sub_14571b6f0(struct s_14571b6f0_0 *a1)
{
    uint64_t v1;
    struct s_14571b6f0_32 *v2;
    struct s_14571b6f0_33 *v3;

    v1 = sub_140e64660();
    if (*(float_u *)(g_147bd1780 + ((uint64_t)*(uint8_t *)&g_147bd178c << 2)) > (float)(int64_t)(uint64_t)(uint32_t)v1) {
        return 0;
    }
    v2 = (struct s_14571b6f0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14571b6f0_33 *)v2->f0x1078_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1450a0e90(v3->f0x180_32) != 0) {
                return 0;
            }
        }
    }
    return sub_14571b7f0(a1);
}
