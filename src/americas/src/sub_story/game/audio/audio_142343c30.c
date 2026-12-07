#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142343c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"

int8_t class_1461bd930__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142343d20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3((struct class_1461a9ca0 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1461bd930__vf4(uint64_t a1, void *a2)
{
    sub_142343d20(a2);
    return a2;
}

float sub_142343c90(struct s_142343c90_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_58[64];

    sub_144f1d350(sub_14073b020(*(uint64_u *)&g_1474fc248), local_58);
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
    v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v6 = rcpps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v4);
    return 1.0f - as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
}

void sub_142343d20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864410;
    return;
}
