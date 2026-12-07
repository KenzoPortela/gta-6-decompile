#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc920.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5c40.h"

void sub_1401bc920(struct s_1401bc920_0 *a1, struct s_1401bc920_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint128_t v2, v3;
    uint8_t local_48[64];

    if ((a2->f0xf8_64 & *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 176) + 256)) != 0) {
        if (((((uint64_t)*(uint8_t *)&g_149e44eb0 - 1) | 0x2000) & a2->f0x100_64) != 0) {
            v1 = *(v256_u *)((void *)a2 + 80);
            *(v256_u *)&local_48[16] = *(v256_u *)((void *)a2 + 96);
            *(v256_u *)local_48 = v1;
            v2 = *(uint128_t *)((void *)a2 + 128);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
            sub_144fb5c40(a1, a2, *(uint64_u *)(a2->f0x8_64 + 32), local_48, a3);
        }
    }
    return;
}
