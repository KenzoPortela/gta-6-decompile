#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e4d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/network/network_141de8eb0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1441e4d80(struct s_1441e4d80_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_14[4];

    v1 = a1->f0x1e40_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        if ((uint8_t)sub_1441e4de0(v1) == 0) {
            v2 = 0;
        } else {
            v3 = sub_141de8eb0(a1);
            sub_1441d6480(a1->f0x1e58_32, v3, local_14);
            a1->f0x1e40_32 = 0;
        }
    }
    return v2;
}

int32_t sub_1441e4de0(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1;
    int32_t v2;
    struct s_1441e4de0_32 *v3;
    uint64_t v4;
    struct s_1441e4de0_33 *v5;
    uint8_t v6, v7;
    uint64_t local_20;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1441d6b80() == 0) {
        return v1;
    }
    sub_140004b40(&g_149a61160);
    v2 = *(uint32_u *)&g_149a531a0;
    local_20 = 0;
    if (v2 == 0) {
        sub_144d9dab0(&g_149a61160);
        return v1;
    }
    v3 = (struct s_1441e4de0_32 *)&g_149a4c4e0;
    v4 = (int64_t)v2 * 464;
    while (v3->f0x84_32 != a1) {
        if (v4 == 464) {
            sub_144d9dab0(&g_149a61160);
            return v1;
        }
        v3 = (void *)v3 + 464;
        v4 = v4 - 464;
    }
    if ((uint8_t)sub_1441d6c40(v3, &local_20) != 0) {
        v5 = (struct s_1441e4de0_33 *)local_20;
        v6 = v5->f0x2b_8;
        if (v6 != 0) {
            v7 = v6;
        } else {
            v7 = v3->f0x114_8;
        }
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((v7 & 4) == 0);
    }
    sub_144d9dab0(&g_149a61160);
    return v1;
}
