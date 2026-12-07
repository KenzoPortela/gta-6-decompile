#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d20.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8fe50.h"

void sub_1400f7d20(struct s_1400f7d20_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint128_t local_48;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    if (a1->f0x8_16 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_144f902b0(a1->f0x0_64 + v2, &local_48);
            v1 = v_fmax_x86_32x4(v1, local_48);
            v3 = v3 + 1;
            v2 = v2 + 48;
        } while (v3 < a1->f0x8_16);
    }
    *(uint128_t *)a2 = v1;
    return;
}
