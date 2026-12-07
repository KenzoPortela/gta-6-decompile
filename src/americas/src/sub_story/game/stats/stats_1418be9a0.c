#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be9a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_1418be9a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1418be9a0_32 *v2;
    struct s_1418be9a0_33 *v3;
    uint32_t local_14;

    v1 = a2;
    v2 = (struct s_1418be9a0_32 *)sub_144f1f810(a1);
    if (v2 != NULL) {
        v3 = (struct s_1418be9a0_33 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 103);
        if (v3 != NULL) {
            sub_1418be9f0(&local_14, v3->f0x8_32, a2);
            v1 = local_14;
        }
    }
    return v1;
}
