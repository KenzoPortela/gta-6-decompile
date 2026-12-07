#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/network/network_1416dfc50.h"
#include "americas/src/sub_story/game/audio/audio_141f725f0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

int8_t sub_141f84ad0(struct s_141f84ad0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_141f84ad0_33 *v3;
    uint128_t v5, v6;
    uint8_t local_38[16];

    if (a1 == NULL) {
        return 0;
    }
    sub_1453752a0(a1, local_38);
    v1 = *(uint32_u *)local_38;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    if ((a3 | a4) != 1 || *(uint64_u *)v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9b33c0;
    v4 = a1->f0x160_16;
    if (v4 != v3->f0x148_64 && v4 != v3->f0x128_64 && v4 != v3->f0x158_64 && v4 != v3->f0x168_64 && v4 != v3->f0x138_64) {
        if (v4 != v3->f0x118_64) {
            return 1;
        }
    }
    sub_1406b7e20(a1, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)local_38 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f;
}
