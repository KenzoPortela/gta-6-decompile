#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"

int32_t sub_1402eb890(struct s_1402eb890_0 *a1)
{
    uint32_t v1, v2, v4, v7;
    struct s_1402eb890_32 *v3;
    uint8_t v5;
    uint64_t v6;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_1402eb890_32 *)sub_144f68b80(v2);
        if (v3 == NULL) {
            v4 = v2;
            v5 = 1;
        } else {
            sub_140019da0(v3->f0xcc00_32, &local_4c);
            v5 = sub_140493a30(a1, local_4c, 0) == 0;
            v4 = a1->f0x9c_32;
        }
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, local_38);
        v6 = sub_1451ac800(0, v4, 0x1ffff, local_38);
        if (v5 == 0 || (uint8_t)v6 != 0) {
            v1 = 0;
        } else {
            v7 = (uint32_t)sub_1402eb950();
            v1 = (v7 != 0) & (v7 != 6);
        }
    }
    return v1;
}

int32_t sub_1402eb950(void)
{
    return *(uint32_u *)&g_148efe7d8;
}
