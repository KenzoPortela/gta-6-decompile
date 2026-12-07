#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe400.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437fe400(struct s_1437fe400_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;

    if (a2 < 11) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v5 = a1->f0x10_64 + 32;
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                v8 = (void *)(v5 + v6);
                *(uint64_u *)v7 = *(uint64_u *)(v8 - 32);
                *(uint128_t *)(v7 + 16) = *(uint128_t *)(v8 - 16);
                *(uint128_t *)(v7 + 32) = *(uint128_t *)v8;
            }
            v6 = v6 + 48;
        } while (v4 != v6);
    }
    v9 = (void *)a1->f0x10_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
