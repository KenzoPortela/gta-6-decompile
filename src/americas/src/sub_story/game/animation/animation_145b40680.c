#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b40680.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145b40680(struct s_145b40680_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    v3 = (void *)sub_145b406f0(a2);
    if (a2 != 0) {
        v4 = v3;
        v5 = (v2 << 3) + (v2 << 5);
        do {
            if (v4 != NULL) {
                *(uint32_u *)v4 = 0;
                *(uint128_u *)(v4 + 8) = 0;
                *(uint128_u *)(v4 + 20) = 0;
            }
            v4 = v4 + 40;
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    sub_145b40740(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void *sub_145b406f0(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = (v2 << 3) + (v2 << 5);
        sub_144fc9930(&local_18, 0);
        v1 = (void *)sub_144d9c140(8, v3);
        sub_144fd9d80(local_18);
    }
    return v1;
}

void sub_145b40740(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_145507240(a1); return;
    }
    v1 = a2;
    v2 = a1 + 8;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 26) != 0) {
            sub_145507240(*(uint64_u *)(v5 + 16));
        }
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4 = v4 + 40;
        *(uint128_u *)v5 = 0;
        if (v3 == v4) break;
    }
    sub_145507240(a1); return;
}
