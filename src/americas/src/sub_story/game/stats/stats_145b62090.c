#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b62090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/stats/stats_141d796a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_145b62090(struct s_145b62090_0 *a1)
{
    struct s_144edb730_0 *v1;
    struct s_145b62090_32 *v2;
    uint64_t v3;
    uint32_t local_94;
    uint8_t local_90[120];

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144edb730(v1, 141) != 0) {
            return 0;
        }
    }
    sub_14030c270(local_90, a1);
    sub_140a389e0(local_90, &local_94);
    v2 = (struct s_145b62090_32 *)sub_141d796a0(local_94);
    sub_14030c370(local_90);
    if (v2 == NULL || (v2->f0x28_8 & 4) == 0) {
        v3 = sub_140668f90(sub_140669080(a1, 0, 0));
        return (uint32_t)v3 != 4;
    }
    return 0;
}
