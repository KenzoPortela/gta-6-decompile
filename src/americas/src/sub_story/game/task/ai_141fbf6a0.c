#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fbf6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

uint64_t sub_141fbf6a0(struct s_141fbf6a0_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_18;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x30_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 40))(v2)   != 0) {
                return sub_144f3d320(a1->f0x30_64);
            }
            v1 = (void *)a1->f0x40_64;
        }
        v3 = *(uint128_t *)(v1 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v1 = (void *)sub_144ea5f40(&local_18);
    }
    return (uint64_t)v1;
}
