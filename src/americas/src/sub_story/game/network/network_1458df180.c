#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458df180.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"

int32_t sub_1458df180(uint32_t a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint32_t v1, v2, v4, v5, v6, v7;
    uint64_t v3;

    if ((int32_t)a1 > -1) {
        if (a1 <= 3) {
            v1 = *(uint32_u *)(sub_1451181c0(a1, __noarg, r8)   + 640);
            return sub_1450903f0(v1);
        }
    } else {
        v2 = *(uint32_u *)(sub_1451181c0(0, __noarg, r8)   + 640);
        v3 = sub_1450903f0(v2);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        v5 = *(uint32_u *)(sub_1451181c0(1, __noarg, __noarg)   + 640);
        if ((uint8_t)sub_1450903f0(v5) != 0) {
            return v4;
        }
        v6 = *(uint32_u *)(sub_1451181c0(2, __noarg, __noarg)   + 640);
        if ((uint8_t)sub_1450903f0(v6) != 0) {
            return v4;
        }
        v7 = *(uint32_u *)(sub_1451181c0(3, __noarg, __noarg)   + 640);
        if ((uint8_t)sub_1450903f0(v7) != 0) {
            return v4;
        }
    }
    return 0;
}
