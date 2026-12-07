#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e10b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/camera/camera_141b93070.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444e10b0(struct s_1444e10b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444e10b0_32 *v3;
    struct s_141b93070_0 *v4;
    struct class_146517ad0 *v5;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444e10b0_32 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_141b93070_0 *)sub_141029fa0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct class_146517ad0 *)sub_141b93070(v4);
                local_18 = *(uint128_u *)a1;
                sub_141a5f680(&local_18, v5, 144, 0.0, 0, 0, 0, 0, 0);
            }
        }
    }
    return;
}
