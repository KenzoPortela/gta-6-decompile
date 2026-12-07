#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_141ca7610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

void sub_141f67040(void)
{
    uint64_t v1, v2, v3, v6, v7;
    uint32_t v4, v9;
    uint8_t v5, v8, v10, v11;

    if (*(uint8_t *)&g_14856c750 != 1) {
        return;
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    v2 = sub_144e4ba80();
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14856c730,   &v3);
    if (*(uint32_u *)&g_14856c708 != 0) {
        v4 = (uint32_t)v2 - *(uint32_u *)&g_14856c704;
        if (v4 < *(uint32_u *)&g_147134d48) {
            v3 = v4;
            v5 = 1;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_141ca7610)((uint32_t)v1, 0, *(uint32_u *)&g_14856c700, 1,   &v3);
            v5 = *(uint32_u *)&g_14856c708 != 0;
        }
    } else {
        v5 = 0;
    }
    if (*(uint32_u *)&g_14856c714 != 0) {
        if ((uint32_t)v2 - *(uint32_u *)&g_14856c710 < *(uint32_u *)&g_147134d48) {
            v6 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_141ca7610)((uint32_t)v1, 1, *(uint32_u *)&g_14856c70c, 1,   &v7);
            v6 = (v7 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14856c714 != 0);
        }
    } else {
        v6 = 0;
    }
    v8 = v5 | (uint8_t)v6;
    if (*(uint32_u *)&g_14856c720 != 0) {
        v9 = (uint32_t)v2 - *(uint32_u *)&g_14856c71c;
        if (v9 < *(uint32_u *)&g_147134d48) {
            v6 = v9;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_141ca7610)((uint32_t)v1, 2, *(uint32_u *)&g_14856c718, 1,   &v6);
        }
    }
    if ((v8 & 1) != 0) {
        v10 = 1;
    } else {
        v10 = *(uint32_u *)&g_14856c720 != 0;
    }
    if (*(uint32_u *)&g_14856c72c != 0) {
        if ((uint32_t)v2 - *(uint32_u *)&g_14856c728 < *(uint32_u *)&g_147134d48) {
            v11 = 1;
        } else {
            sub_141ca7610((uint32_t)v1, 3, *(uint32_u *)&g_14856c724, 1);
            v11 = *(uint32_u *)&g_14856c72c != 0;
        }
    } else {
        v11 = 0;
    }
    *(uint8_t *)&g_14856c750 = (v10 | v11) & 1;
    sub_144d9dab0(&g_14856c730); return;
}
