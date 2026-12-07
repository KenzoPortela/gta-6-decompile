#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d5d1a0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1455e126c.h"
#include "americas/src/sub_story/game/network/network_1455e12f8.h"
#include "americas/src/sub_story/game/network/network_1455e1368.h"
#include "americas/src/sub_story/game/network/network_1455e1468.h"

int8_t sub_141d5d1a0(struct s_141d5d1a0_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v7;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;

    a1->f0x1c4_32 = 0xffffffff;
    v1 = (uint32_t)sub_1455e126c();
    *(uint32_u *)a3 = v1;
    if (v1 < 0) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v4);
        local_38 = v1;
        local_40 = v2;
        local_48 = v3;
        local_50 = 1331;
        local_58 = 0x5d4abe21;
        v5 = 4;
        v6 = 550;
        sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
    } else if ((uint8_t)sub_1455e12f8() != 0) {
        v7 = (uint32_t)sub_1455e1368();
        *(uint32_u *)a3 = v7;
        if (v7 < 0) {
            v8 = a1->f0x110_32;
            v9 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v10);
            local_38 = v7;
            local_40 = v8;
            local_48 = v9;
            local_50 = 1331;
            local_58 = 0x29188234;
            v11 = 4;
            v12 = 556;
            sub_1402675a0(v10, v11, __noarg, v12, local_58, local_50);
        } else {
            a1->f0x1c4_32 = 1;
        }
    }
    if (a2 != 0) {
        sub_1455e1468();
    }
    return a1->f0x1c4_32 == -1;
}
