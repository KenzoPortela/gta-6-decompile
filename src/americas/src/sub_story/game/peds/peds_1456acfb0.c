#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acfb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269cc0.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/peds/peds_140e79510.h"
#include "americas/src/sub_story/game/network/network_141df3de0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/stats/stats_145db1ac0.h"

void sub_1456acfb0(struct s_1456acfb0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v1 != 4) {
        if (v1 > 1) {
            return;
        }
        if ((uint8_t)sub_144fb0ea0(0, __noarg, __noarg)   != 0) {
            v2 = *(uint32_u *)(sub_1451181c0(0, __noarg, __noarg)   + 640);
            if ((uint8_t)sub_1450903f0(v2) != 0) {
                sub_145db1ac0(0);
            }
        }
        sub_140e79510(0);
        sub_140e78c00(0);
        if ((uint8_t)sub_144fb0ea0(1, __noarg, __noarg)   != 0) {
            v3 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
            if ((uint8_t)sub_1450903f0(v3) != 0) {
                sub_145db1ac0(1);
            }
        }
        sub_140e79510(1);
        sub_140e78c00(1);
        if ((uint8_t)sub_144fb0ea0(2, __noarg, __noarg)   != 0) {
            v4 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
            if ((uint8_t)sub_1450903f0(v4) != 0) {
                sub_145db1ac0(2);
            }
        }
        sub_140e79510(2);
        sub_140e78c00(2);
        if ((uint8_t)sub_144fb0ea0(3, __noarg, __noarg)   != 0) {
            v5 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
            if ((uint8_t)sub_1450903f0(v5) != 0) {
                sub_145db1ac0(3);
            }
        }
        sub_140e79510(3);
        sub_140e78c00(3); return;
    }
    if (a1->f0xc_8 == 1) {
        sub_141df3de0(a1->f0x8_32);
        sub_140269cc0(a1->f0x8_32); return;
    }
    return;
}
