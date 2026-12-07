#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c8d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

float class_14634d170::vf1(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v4;
    float v5;

    sub_145302dc0(((char *)((void *)this)) + 176, a2);
    if (a2 != NULL) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)this)) + 0x30f0) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 9.1552734e-5f;
    this->f0x36bc_32 = f32_to_i32_trunc(v5) + 1;
    return v5;
}
