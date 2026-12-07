#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c9c30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1456c9c30(struct s_1456c9c30_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v8;
    uint32_t v4;
    struct s_1456c9c30_32 *v6, *v7;
    uint64_t local_30;

    v1 = (int64_t)a2 << 3;
    sub_144fc9930(&local_30, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_30);
    v3 = (uint32_t)a2;
    memset(v2, 0, v3 << 3);
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x0_64 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_1456c9c30_32 *)v6->f0x10_64;
                v8 = v2 + (((((uint64_t)v6->f0x0_32 << 32) | v6->f0x4_32) % v3) << 3);
                v6->f0x10_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v4);
    }
    a1->f0x8_32 = a2;
    sub_145507240(a1->f0x0_64);
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
