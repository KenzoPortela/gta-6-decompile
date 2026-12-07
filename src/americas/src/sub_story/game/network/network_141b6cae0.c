#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6cae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/network/network_141b6cc60.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t sub_141b6cae0(struct class_1466dc680 *a1, struct s_141b6cae0_1 *a2, uint16_t a3)
{
    uint8_t v1, v4;
    struct s_141b6cae0_32 *v2;
    uint64_t v3, v6;
    uint32_t v5;
    uint8_t local_38[24];

    if ((a2->f0x56_8 & 4) != 0) {
        v1 = 0;
    } else {
        sub_144f92060(a2, local_38);
        v2 = (struct s_141b6cae0_32 *)a1->f0x10_64;
        v3 = sub_144e72530(v2->f0x9c_32);
        v4 = *(uint32_u *)(v2->f0x20_64 + 456) != 0;
        if ((uint8_t)v3 != 0) {
            v5 = *(uint32_u *)&g_14a951c6c;
        } else {
            v5 = 0;
        }
        v6 = sub_141b6cb90(a3, local_38, -1.0f, -1.0f, v2, 0, a2, 0, v5, 0, 0, v4, v2);
        v1 = (uint8_t)v6 ^ 1;
    }
    return v1;
}

int8_t sub_141b6cb90(uint16_t a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint64_t a13)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    uint8_t v4, v6, v7, v8, v9;
    bool v10;
    uint128_t local_38;

    v1 = a9;
    v2 = a13;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a8;
    v7 = a10;
    v8 = a11;
    v9 = a12;
    local_38 = *(uint128_t *)a2;
    v10 = (uint32_t)sub_141b6cc60(a1, &local_38, a3, a4, v3, v4, v5, v6, v1, v7, v8, v9, 1, 0, 0, 1, v2) == 76;
    return v10;
}
