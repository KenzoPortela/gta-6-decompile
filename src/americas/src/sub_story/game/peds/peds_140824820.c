#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140824820.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"

void sub_140824820(uint128_t a1, uint8_t a2, struct s_140824860_0 *a3, struct class_14655f2f0 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;

    v1 = a6;
    if ((a2 & 1) == 0) {
        a1 = 0x3f800000;
    }
    sub_140824860(a3, a4, a3, a1, v1);
    return;
}

void sub_140824860(struct s_140824860_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;
    void *v3;

    v1 = a5;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (v1 != 0) {
        sub_1408249e0(a1, a2, (uint8_t)a3, 0);
    } else {
        sub_1408248e0(a1, a2, a3, 0);
    }
    if (a4 > 0.0f) {
        v2 = (uint128_t)as_u32(a4);
        v3 = (void *)a1 + 48;
        *(uint128_t *)v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3);
    }
    return;
}
