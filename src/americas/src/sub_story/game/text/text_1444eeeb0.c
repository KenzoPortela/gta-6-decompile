#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eeeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"

void sub_1444eeeb0(struct s_1444eeeb0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1444eeeb0_32 *v3;
    struct s_1444eeeb0_33 *v4;
    struct s_1444eeeb0_34 *v5;
    uint16_t v6;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444eeeb0_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444eeeb0_33 *)sub_144fe39f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1444eeeb0_34 *)sub_1408a3b20(v4->f0x78_64, 477);
        if (v5 != NULL) {
            local_28 = *(uint128_t *)a2;
            sub_1452fe170(v5, &local_28);
            v6 = v5->f0x320_16;
            if (((uint8_t)v6 & 1) == 0) {
                v5->f0x320_16 = (uint32_t)v6 | 1;
            }
        }
    }
    return;
}
