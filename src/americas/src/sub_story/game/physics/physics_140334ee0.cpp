#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334ee0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"

uint128_t class_14667cfd0::vf10(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)(((char *)(a2)) + 16);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 912)), 0, 0, 1, 2, 7);
    v3 = this->f0x3e0_32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v5, *(uint128_u *)(((char *)((void *)this)) + 944), v1);
    v6 = v_fmuladd32x4(v5, *(uint128_t *)(((char *)((void *)this)) + 928), *(uint128_u *)a2);
    *(uint128_t *)a3 = v6;
    return v6;
}
