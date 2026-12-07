#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142092290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142092290(struct s_142092290_0 *a1, uint32_t a2)
{
    struct s_1405c8050_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6, v11;
    void *v5, *v7, *v8;
    v256_t v9, v10;

    v1 = (struct s_1405c8050_0 *)sub_144d9c140(16, (uint64_t)a2 * 1200);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1405c8050_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 1200;
        v5 = (void *)v3 + 1136;
        v6 = 0;
        do {
            v7 = (void *)v1 + v6;
            if (v7 != NULL) {
                v8 = v5 + v6;
                memcpy(v7, v8 - 1136, 1056);
                *(uint128_t *)(v7 + 1056) = *(uint128_t *)(v8 - 80);
                *(uint128_t *)(v7 + 1072) = *(uint128_t *)(v8 - 64);
                v9 = *(v256_u *)(v8 - 48);
                *(v256_u *)(v7 + 1104) = *(v256_u *)(v8 - 32);
                *(v256_u *)(v7 + 1088) = v9;
                v10 = *(v256_u *)(v8 + 17);
                *(v256_u *)(v7 + 1136) = *(v256_u *)v8;
                *(v256_u *)(v7 + 1153) = v10;
            }
            v6 = v6 + 1200;
        } while (v4 != v6);
        do {
            sub_1405c8050(v3);
            v3 = (void *)v3 + 1200;
            v4 = v4 - 1200;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
