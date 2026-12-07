#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339ece0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_14339ece0(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_140b6c9d0_0 *v2;
    v256_t v3;
    uint128_t v4, v5;
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = a2 == 0;
    if (((a1 == NULL) | v1) != 0) {
        v2 = (struct s_140b6c9d0_0 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a2, 0);
        if (v2 != NULL) {
            v3 = *(v256_u *)(a1 + 64);
            *(v256_u *)&local_58[16] = *(v256_u *)(a1 + 80);
            *(v256_u *)local_58 = v3;
            v4 = *(uint128_t *)(a1 + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            sub_144e911f0(v2, local_68, local_58);
            return sub_140b6c9d0(v2);
        }
    }
    return (uint64_t)v2;
}
