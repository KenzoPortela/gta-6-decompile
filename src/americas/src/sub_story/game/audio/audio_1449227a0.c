#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1449227a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_141190330.h"

void sub_1449227a0(struct s_1449227a0_0 *a1, struct s_1449227a0_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(v1 + 496);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_141190330(a1->f0x10_64, a3, &local_18);
    }
    return;
}
