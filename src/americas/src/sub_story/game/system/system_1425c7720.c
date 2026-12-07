#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c7720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142580a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145538ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41c40.h"

int32_t sub_1425c7720(uint64_t a1, struct s_1425c7720_1 *a2)
{
    uint64_t v1, v3, v5, v6, v9, v13;
    uint32_t v2, v4, v8;
    void *v7;
    v256_t v10, v11, v12;
    uint32_t local_c4;
    uint8_t local_c0[17];
    uint8_t local_a8[128];

    if (a2->f0x90_32 != 600) {
        return 0;
    }
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[120] = 0;
    *(uint32_u *)&local_a8[123] = 0;
    v1 = sub_145a41c40(a2, local_a8);
    v2 = v1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v3);
    local_c4 = v3;
    sub_142581760(&g_14ab42dd0, local_c0, &local_c4);
    v4 = *(uint32_u *)&local_c0[12];
    if (*(uint8_t *)&local_c0[16] == 0) {
        v5 = v4 >> 4;
        v6 = v4 & 0xf;
        v7 = *(ptr_u *)local_c0;
    } else {
        v7 = *(ptr_u *)local_c0;
        v8 = v4 & 0xf;
        v5 = v4 >> 4;
        v9 = (v8 << 7) + ((uint64_t)v8 << 3) + (v5 * 2192 + (uint64_t)v7);
        *(uint32_u *)(v9 + 16) = v3;
        *(uint128_u *)(v9 + 24) = 0;
        *(uint32_u *)(v9 + 144) = 0;
        *(uint32_u *)(v9 + 147) = 0;
        v6 = v8;
    }
    v10 = *(v256_u *)local_a8;
    v11 = *(v256_u *)&local_a8[32];
    v12 = *(v256_u *)&local_a8[64];
    v13 = (uint32_t)(((uint32_t)v6 << 7) + (v6 << 3)) + (v5 * 2192 + (uint64_t)v7);
    *(v256_u *)(v13 + 120) = *(v256_u *)&local_a8[96];
    *(v256_u *)(v13 + 88) = v12;
    *(v256_u *)(v13 + 56) = v11;
    *(v256_u *)(v13 + 24) = v10;
    sub_145538ed0(*(uint64_u *)local_a8);
    return v2;
}
