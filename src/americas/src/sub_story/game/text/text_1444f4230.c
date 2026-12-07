#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f4230(struct s_1444f4230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444f4230_32 *v3;
    struct s_1444f4230_33 *v4;
    struct s_140d34a30_0 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f4230_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (struct s_1444f4230_33 *)sub_1450ab0f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_140d34a30_0 *)sub_140504440(v4->f0x50_64, v4->f0x58_32, a2);
            if (v5 != NULL) {
                return sub_140d34a30(v5, 0);
            }
        }
    }
    return 0;
}
