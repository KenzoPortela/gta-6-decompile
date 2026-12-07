#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b2e340.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145b2e340(struct s_145b2e340_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_145b2e3a0(a1, (uint64_t)v1 + 1, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(v256_u *)(v3 + ((uint32_t)(uint16_t)v2 << 5)) = *(v256_u *)a2;
    return a1->f0x0_64 + ((uint32_t)a1->f0x8_16 << 5) - 32;
}

void sub_145b2e3a0(struct s_145b2e3a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0x7fffffff;
                *(uint128_u *)(v5 + 8) = 0;
            }
            v5 = v5 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
