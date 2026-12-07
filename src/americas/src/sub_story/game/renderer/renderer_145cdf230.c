#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145cdf230(struct s_145cdf230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7;
    uint32_t v4;
    void *v5, *v8, *v9, *v11;
    struct s_145cdf230_32 *v10;
    uint64_t local_40;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 6);
    sub_144fc9930(&local_40, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_40);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint128_u *)v8 = *(uint128_u *)v9;
                sub_142a6f9b0(v8 + 16, v9 + 16);
                sub_142a6f9b0(v8 + 32, v9 + 32);
                sub_142a6fb80(v8 + 48, v9 + 48);
                *(uint16_u *)(v8 + 64) = *(uint16_u *)(v9 + 64);
            }
            v7 = v7 + 72;
        } while (v6 != v7);
        v10 = v5 + 32;
        do {
            sub_1422625b0((void *)v10 + 16);
            sub_145507240(v10->f0x18_64);
            v10->f0x18_64 = 0;
            sub_1422ac0e0(v10);
            sub_145507240(v10->f0x8_64);
            v10->f0x8_64 = 0;
            sub_1422ac0e0((void *)v10 - 16);
            v11 = (void *)v10 - 8;
            sub_145507240(*(uint64_u *)v11);
            *(uint64_u *)v11 = 0;
            v10 = (void *)v10 + 72;
            v6 = v6 - 72;
        } while (v6 != 0);
    }
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
