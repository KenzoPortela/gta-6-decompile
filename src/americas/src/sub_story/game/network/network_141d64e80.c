#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d64e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_145cab5b0.h"

void sub_141d64e80(struct class_1466e56c0 *a1, struct s_141d64e80_1 *a2)
{
    uint32_t v1, v3, v4, v8, v9;
    bool v2, v7;
    uint64_t v5;
    struct s_141d64e80_32 *v6;
    uint128_t local_28;

    v1 = a2->f0xc0_32;
    if (v1 != 0xe28ece7e) {
        v2 = (uint8_t)sub_145cab5b0(a2->f0x8c_32, *(uint32_u *)(a2->f0x150_64 + 12)) == 0;
        v3 = v1;
        v4 = 0x3fe34ce0;
        v5 = v2 ? v3 : v4;
    } else {
        v6 = (struct s_141d64e80_32 *)sub_1405e46f0(a2->f0x118_32);
        if (v6 == NULL) {
            v5 = 0xe28ece7e;
        } else {
            v7 = (uint8_t)sub_144e23920(v6->f0x9c_32) == 0;
            v8 = 0xbadc882;
            v9 = 0xe28ece7e;
            v5 = v7 ? v8 : v9;
        }
    }
    sub_142465850(a1, v5);
    local_28 = *(uint128_t *)((void *)a2 + 320);
    sub_141cc4c10(a1, &local_28, 0);
    return;
}
