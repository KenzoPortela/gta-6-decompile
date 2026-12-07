#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c9e890.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14399a510.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_144c9e890(struct s_144c9e890_0 *a1)
{
    struct s_14399a510_0 *v1;
    struct s_144c9e890_33 *v2;
    uint64_t local_20;

    v1 = (struct s_14399a510_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144c9e890_33 *)a1->f0x0_64;
        sub_14023e460(v2->f0x48_64, &local_20);
        sub_14524c040(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40);
        sub_14399a510(v1);
        v2->f0xac_8 = v2->f0xac_8 | 2;
        v2->f0xb0_32 = 0x1ffff;
        sub_14023e460(v2->f0x48_64, &local_20);
        sub_1452ec1a0(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40);
    }
    return;
}
