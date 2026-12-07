#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_14096a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdb50.h"

void sub_141f7cfe0(struct s_141f7cfe0_0 *a1)
{
    struct s_141f7cfe0_32 *v1;
    v256_t v2;
    void *v3;
    uint8_t v4;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    if (*(uint64_u *)&g_14ab760c8 == 0) {
        v1 = (struct s_141f7cfe0_32 *)sub_14096a4f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(v256_u *)((void *)v1 + 64);
            v3 = (void *)v1->f0x20_64;
            v4 = *(uint8_t *)&g_1489681f3;
            *(v256_u *)&local_48[16] = *(v256_u *)((void *)v1 + 80);
            *(v256_u *)local_48 = v2;
            v5 = *(uint128_t *)((void *)v1 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            if (v4 == 0) {
                v7 = *(uint128_t *)(v3 + 48);
                local_68 = *(uint128_t *)(v3 + 64);
                local_58 = v7;
                sub_1428fdb50(&local_58, &local_68, local_48);
            }
        }
    }
    return;
}
