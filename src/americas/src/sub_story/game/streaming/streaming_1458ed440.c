#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458ed440(struct s_1458ed440_0 *a1, struct s_14192d780_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1458ed4c0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
    *(uint8_t *)(v4 + 8) = 0;
    *(uint64_u *)v4 = 0;
    *(uint128_u *)(v4 + 16) = 0;
    sub_14192d780(v4, a2); return;
}

void sub_1458ed4c0(struct s_1458ed4c0_0 *a1, uint32_t a2)
{
    struct s_1458ed4c0_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_1458ed4c0_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1458ed4c0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_8 = 0;
                v5->f0x0_64 = 0;
                *(uint128_u *)((void *)v5 + 16) = 0;
                sub_14192d780(v5, v6);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        do {
            sub_140d95680(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
