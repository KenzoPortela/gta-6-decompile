#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf7d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145cdf7d0(struct s_145cdf7d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7;
    uint32_t v4;
    void *v5, *v8, *v9;
    uint64_t local_28;

    v1 = a2;
    v2 = v1 * 9 + v1 * 18 + v1;
    sub_144fc9930(&local_28, 0);
    v3 = sub_144d9c140(4, v2);
    sub_144fd9d80(local_28);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4;
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                *(uint64_u *)(v8 + 4) = *(uint64_u *)(v9 + 4);
                *(uint64_u *)(v8 + 12) = *(uint64_u *)(v9 + 12);
                *(uint32_u *)(v8 + 20) = *(uint32_u *)(v9 + 20);
                *(uint8_t *)(v8 + 24) = *(uint8_t *)(v9 + 24);
            }
            v7 = v7 + 28;
        } while (v6 != v7);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
