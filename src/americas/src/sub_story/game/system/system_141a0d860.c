#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0d860.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140e9cbd0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"

int8_t sub_141a0d860(struct s_141a0d860_0 *a1)
{
    uint64_t v1, v2, v6;
    uint8_t v3;
    uint128_t v4;
    uint32_t v5;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_141a0d910(a1->f0x30_16, &local_59);
    if ((uint8_t)v1 == 0) {
        v2 = sub_141a0d950(a1->f0x32_8, a1->f0x35_8);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
        } else {
            sub_1409a6040(a1, local_58);
            v4 = *(uint32_u *)&g_147ed6064;
            v5 = *(uint32_u *)local_58;
            local_38 = *(uint64_u *)&local_58[4];
            if ((uint8_t)sub_144e3bf50(v5, &local_38, v4) != 0) {
                local_48 = v_shuffle32x4(*(uint128_t *)local_58, v4, 0, 1, 2, 4);
                v6 = sub_140e9cbd0(&local_48);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
            v3 = 0;
        }
    } else {
        v3 = local_59;
    }
    return v3;
}

int8_t sub_141a0d910(uint16_t a1, void *a2)
{
    struct s_141a0d910_32 *v1;
    uint64_t v2;

    if (a1 == 0xffff) {
        return 0;
    }
    v1 = (struct s_141a0d910_32 *)sub_144edf280(a1);
    if (v1 != NULL && v1->f0x4c_8 == 0) {
        v2 = sub_144edf270(v1);
        if ((int32_t)v2 >= 0) {
            *(uint8_t *)a2 = (uint32_t)v2 > 10;
            return 1;
        }
    }
    return 0;
}

int8_t sub_141a0d950(uint8_t a1, uint8_t a2)
{
    return ((a1 == 5) | a2) & 1;
}
