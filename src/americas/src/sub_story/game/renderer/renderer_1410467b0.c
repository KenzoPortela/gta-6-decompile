#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410467b0.h"
#include "americas/src/sub_story/game/audio/audio_141046140.h"

uint64_t sub_1410467b0(struct s_1410467b0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a1->f0xc28_64;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a1->f0xc20_64 != 0), 0)) {
        v1 = (void *)a1->f0xc30_64;
        v3 = (uint128_t)as_u32(a1->f0xc88_f32 - a1->f0xc14_f32);
        v2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v1, v2);
    }
    *(uint128_t *)a2 = v_fadd32x4(v2, v_shuffle32x4(v2, (uint128_t)a1->f0xc74_32, -1, -1, 4, -1));
    return (uint64_t)v1;
}
