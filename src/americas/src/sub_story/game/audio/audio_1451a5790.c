#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a5790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t sub_1451a5790(struct s_1451a5790_0 *a1)
{
    struct s_144fc0770_0 *v1;
    struct s_1451a5790_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144fc0770_0 *)sub_144f3f020(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fc0770(v1, 0) == 0) {
        return 0;
    }
    v2 = (struct s_1451a5790_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v2 == NULL || (v2->f0xe4b_8 & 0x10) == 0) {
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            return 0;
        }
        v3 = sub_145268800(a1);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return 0;
}
