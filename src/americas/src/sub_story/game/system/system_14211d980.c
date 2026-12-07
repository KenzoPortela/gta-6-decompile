#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae700.h"

void sub_14211d980(void)
{
    struct s_144efd1d0_0 *v1;
    bool v2;
    struct s_14211d980_32 *v3;
    uint32_t v4, v5, v7;
    uint128_t v6;
    struct s_14211d980_33 *v8;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&g_14aab8570 = 0;
    *(uint64_u *)&g_14aab8578 = 0x10000000000;
    *(v256_u *)&g_14aab8550 = v256(0, 0, 0, 0);
    sub_144e3af40(&g_14aab8574);
    sub_144ec37c0(&local_68);
    v1 = (struct s_144efd1d0_0 *)sub_1451ae700();
    local_70 = 0;
    v2 = v1 == NULL;
    if (!v2) {
        sub_145112fe0(v1, &local_70);
        v3 = (struct s_14211d980_32 *)local_70;
        if (v3 != NULL) {
            v4 = v3->f0x90_32;
            local_38 = local_68;
            if ((uint8_t)sub_140255c30(v4, &local_38) == 0) {
                return;
            }
            v5 = v4;
            goto L_b8;
        }
    }
    v6 = local_68;
    local_48 = v6;
    v3 = (struct s_14211d980_32 *)sub_1451130d0(&local_48);
    local_70 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v7 = v3->f0x90_32;
    local_58 = v6;
    if ((uint8_t)sub_140255c30(v7, &local_58) == 0) {
        return;
    }
    if (v2) {
        sub_14025c690(v3, &g_14aab8550);
        return;
    }
    v5 = v7;
L_b8:
    if (v3->f0x8_32 - 4 <= 2) {
        sub_14025c690(v3, &g_14aab8550);
        return;
    }
    v8 = (struct s_14211d980_33 *)sub_145112f30(v5);
    if (v8 == NULL) {
        sub_14025c690(v3, &g_14aab8550);
        return;
    }
    if ((uint8_t)sub_145113050(v8->f0x1c_32, v8->f0x20_64, v1) == 0) {
        return;
    }
    sub_14025c690(v3, &g_14aab8550);
    return;
}
