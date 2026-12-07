#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145906930(struct s_14192d780_1 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_2c;
    uint64_t local_28;

    local_28 = a2;
    local_2c = a3;
    sub_140004b40(&g_14ab444b8);
    sub_145906980(a1, &local_28, &local_2c);
    sub_144d9dab0(&g_14ab444b8); return;
}

void sub_145906980(struct s_14192d780_1 *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    void *v3, *v6;

    v1 = *(uint32_u *)&g_14ab444ac;
    if (v1 == *(uint32_u *)&g_14ab444a8) {
        sub_145906a30((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14ab444ac;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14ab444b0;
    *(uint32_u *)&g_14ab444ac = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint64_u *)a2;
        v5 = *(uint32_u *)a3;
        v6 = v3 + (uint64_t)(uint32_t)v2 * 48;
        *(uint8_t *)(v6 + 8) = 0;
        *(uint64_u *)v6 = 0;
        *(uint128_u *)(v6 + 16) = 0;
        sub_14192d780(v6, a1);
        *(uint64_u *)(v6 + 32) = v4;
        *(uint32_u *)(v6 + 40) = v5;
    }
    return;
}

void sub_145906a30(uint32_t a1)
{
    uint64_t v1, v5, v8, v9;
    struct s_145906a30_32 *v2, *v6;
    uint32_t v3;
    struct s_145906a30_33 *v4, *v7;

    v1 = a1;
    v2 = (struct s_145906a30_32 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_14ab444ac;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14ab444b0;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                v6->f0x8_8 = 0;
                v6->f0x0_64 = 0;
                *(uint128_u *)((void *)v6 + 16) = 0;
                sub_14192d780(v6, v7);
                v6->f0x28_32 = v7->f0x28_32;
                v6->f0x20_64 = v7->f0x20_64;
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        do {
            sub_140d95680(v4);
            v4 = (void *)v4 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v9 = *(uint64_u *)&g_14ab444b0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_14ab444b0 = v2;
    *(uint32_u *)&g_14ab444a8 = a1;
    return;
}
