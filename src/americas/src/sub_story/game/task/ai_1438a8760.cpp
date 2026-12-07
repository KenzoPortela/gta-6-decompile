#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146519000::vf35()
{
    uint64_t v1, v5, v12;
    uint32_t v2, v4;
    struct s_1438a8760_34 *v3;
    void *v6, *v7;
    struct s_1438a8760_36 *v8;
    struct s_1438a8760_37 *v9;
    struct s_1438a8760_38 *v10;
    struct s_1438a8760_39 *v11;

    if ((this->f0xd0_32 & 0x1fc0000) != 0x640000) {
        return 36;
    }
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1438a8760_34 *)sub_144f3f020(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if ((uint8_t)sub_144ec11b0(v3->f0x130_32, 26) != 0) {
            return 36;
        }
        v4 = *(uint32_u *)v1;
    }
    v5 = ((uint64_t)(sub_1450a16e0(v4)));
    if (v5 != 0) {
        v6 = (void *)(v5 + 200);
        v7 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v7 = 0x9925c067;
        v8 = (struct s_1438a8760_36 *)sub_144d9c140(4, 8);
        v8->f0x0_32 = *(uint32_u *)v7;
        sub_144d9c130(((uint64_t)(v7)));
        v8->f0x4_32 = 0x5cb9f45;
        v9 = (struct s_1438a8760_37 *)sub_144d9c140(4, 12);
        v9->f0x0_64 = v8->f0x0_64;
        sub_144d9c130(((uint64_t)(v8)));
        v9->f0x8_32 = 0xaa762282;
        v10 = (struct s_1438a8760_38 *)sub_144d9c140(4, 16);
        v10->f0x0_64 = v9->f0x0_64;
        v10->f0x8_32 = v9->f0x8_32;
        sub_144d9c130(((uint64_t)(v9)));
        v10->f0xc_32 = 0xd49a5421;
        v11 = (struct s_1438a8760_39 *)sub_144d9c140(4, 24);
        *(uint128_u *)v11 = *(uint128_u *)v10;
        sub_144d9c130(((uint64_t)(v10)));
        v11->f0x10_32 = 0xbcc9a791;
        v12 = sub_1427a93a0(((struct s_140183fc0_32 *)(v6)), 5, v11);
        sub_144d9c130(((uint64_t)(v11)));
        if ((uint8_t)v12 != 0) {
            return 36;
        }
    }
    return 25;
}
