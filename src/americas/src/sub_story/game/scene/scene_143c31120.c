#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c31120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1455af990.h"

int32_t sub_143c31120(struct s_143c31120_0 *a1)
{
    uint64_t v1, v2;
    struct s_1455af990_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1455af990_0 *)sub_140350170(local_10);
    }
    return sub_143c31160(v3);
}

int32_t sub_143c31160(struct s_1455af990_0 *a1)
{
    if (a1 != NULL) {
        return sub_1455af990(a1);
    }
    return 255;
}
