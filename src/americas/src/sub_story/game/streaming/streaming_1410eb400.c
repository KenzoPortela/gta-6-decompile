#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb400.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

void sub_1410eb400(struct s_1410eb400_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v7, v8;
    void *v2, *v9, *v12, *v13, *v15;
    v256_t v3, v14, v16;
    uint128_t v4;
    uint64_t v5, v6, v10, v11;
    uint8_t local_94[52];
    uint8_t local_60[48];

    v1 = a1->f0xc_32;
    v2 = (void *)a1->f0x10_64;
    if (sub_1451db9f0(v1, v2, a2) != 0) {
        return;
    }
    *(uint64_u *)local_60 = 0x7f7fffff00000000;
    *(uint8_t *)&local_60[8] = 0;
    sub_1408e4d10(&local_60[12], 0.0f, 0.0f, 0.0f);
    *(uint64_u *)&local_60[40] = a3;
    v3 = *(v256_u *)local_60;
    v4 = *(uint128_u *)&local_60[16];
    *(uint64_u *)&local_94[36] = *(uint64_u *)&local_60[32];
    v5 = *(uint64_u *)&local_60[40];
    *(v256_u *)&local_94[4] = v3;
    *(uint128_u *)&local_94[20] = v4;
    *(uint64_u *)&local_94[44] = v5;
    if (v1 != a1->f0x8_32) {
        v6 = v1;
    } else {
        v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v7 * 56);
        v8 = a1->f0xc_32;
        v9 = (void *)a1->f0x10_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 * 56;
            v11 = 0;
            do {
                v12 = v2 + v11;
                if (v12 != NULL) {
                    v13 = v9 + v11;
                    v14 = *(v256_u *)v13;
                    *(v256_u *)(v12 + 24) = *(v256_u *)(v13 + 24);
                    *(v256_u *)v12 = v14;
                }
                v11 = v11 + 56;
            } while (v10 != v11);
            v9 = (void *)a1->f0x10_64;
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x8_32 = v7;
        v6 = a1->f0xc_32;
    }
    a1->f0xc_32 = v6 + 1;
    if (v2 != NULL) {
        v15 = v2 + (uint64_t)(uint32_t)v6 * 56;
        *(uint32_u *)v15 = a2;
        v16 = *(v256_u *)&local_94[20];
        *(v256_u *)(v15 + 4) = *(v256_u *)local_94;
        *(v256_u *)(v15 + 24) = v16;
    }
    return;
}
