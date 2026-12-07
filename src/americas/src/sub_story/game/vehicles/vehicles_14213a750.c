#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213a750.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/physics/physics_140bfbdb0.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"

void sub_14213a750(void *a1)
{
    uint64_t r12;
    uint64_t v1, v2, v5, v6;
    void *v3, *v7, *v8;
    uint16_t v4;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_t *)a1;
    sub_144e99360(local_68, &local_58);
    *(uint32_u *)&g_14a14bfe0 = *(uint32_u *)local_68;
    v1 = 0;
    v2 = (uint64_t)&g_14a052350;
    v3 = (void *)&g_14a04ec30;
    do {
        v4 = v1 - 10;
        v5 = 16;
        r12 = (r12 & 0xffffffffffff0000) | 0xfff6;
        v6 = v2;
        do {
            v7 = v3 + v5;
            v8 = v7 - 8;
            *(uint16_u *)v8 = v4;
            *(uint16_u *)(v7 - 6) = r12;
            sub_140bfc970(local_68, *(uint32_u *)v8);
            r12 = (uint32_t)r12 + 1;
            *(uint128_t *)v7 = *(uint128_t *)local_68;
            *(uint64_u *)(v7 - 16) = v6;
            v5 = v5 + 32;
            v6 = v6 + 2320;
        } while (v5 != 688);
        v1 = v1 + 1;
        v2 = v2 + 0xbe50;
        v3 = v3 + 672;
    } while (v1 != 21);
    return;
}
