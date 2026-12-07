#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339ec50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14339ec50(struct s_14339ec50_0 *a1)
{
    uint32_t v1;
    struct s_140b6c9d0_0 *v2;
    v256_t v3;
    uint128_t v4, v5;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = *(uint32_u *)(sub_144fa4a90(a1->f0x9c_32) + 364);
    v2 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_58[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_58 = v3;
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_144e911f0(v2, local_68, local_58);
    sub_140b6c9d0(v2); return;
}
