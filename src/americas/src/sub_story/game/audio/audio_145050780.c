#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"

void sub_145050780(struct s_1450507e0_0 *a1, void *a2, void *a3)
{
    struct s_145050780_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_145050780_32 *)sub_1450507e0(a1, 0xffffffff);
    if (v1->f0x48_8 != 1) {
        *(uint128_t *)a3 = *(uint128_t *)(a2 + 48);
    } else {
        v2 = *(uint128_t *)((void *)v1 + 32);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return;
}
