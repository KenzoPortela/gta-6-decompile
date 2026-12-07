#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e55620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/audio/audio_1418c33a0.h"
#include "americas/src/sub_story/game/camera/camera_143e567d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void sub_143e55620(struct s_143e55620_0 *a1, struct s_143e55620_1 *a2)
{
    struct s_143e55620_32 *v1;
    uint128_t v2, v4, v5;
    v256_t v3;
    uint8_t local_58[64];

    v1 = (struct s_143e55620_32 *)sub_144eaa5c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x41c80000;
    } else {
        v2 = sub_1418c3610(v1->f0x1ff8_64);
    }
    v3 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&local_58[16] = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)local_58 = v3;
    v4 = *(uint128_t *)((void *)a2 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_143e567d0(a1, local_58, 0.02f, v2);
    a1->f0x60_8 = *(uint32_u *)&g_14ab5cc14 != 0;
    return;
}
