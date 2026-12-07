#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda2d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"

void sub_145cda2d0(struct s_145cda2d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_145cda2d0_32 *v2, *v4, *v6, *v7;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_145cda2d0_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_145cda2d0_32 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                v6->f0x8_8 = 0;
                v6->f0x0_64 = 0;
                *(uint128_u *)((void *)v6 + 16) = 0;
                sub_14192d780(v6, v7);
                sub_1451fb610((void *)v6 + 32, (void *)v7 + 32);
            }
            v6 = (void *)v6 + 40;
            v7 = (void *)v7 + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        do {
            sub_144fefc30((void *)v4 + 32);
            sub_140d95680(v4);
            v4 = (void *)v4 + 40;
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
