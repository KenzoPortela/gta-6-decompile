#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403214b0.h"

int8_t class_14638aff0::vf1(void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;
    bool v3;
    void *v4;

    v1 = v_shuffle32x4((uint128_t)a5, (uint128_t)*(uint32_u *)a4, 0, 4, 2, 3);
    v2 = v_fmax_x86_32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    v3 = as_f32((uint32_t)v2) > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v4 = ((char *)((void *)this)) + ((uint64_t)v3 << 3);
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(v4)) + 12);
    *(uint32_u *)a3 = *(uint32_u *)(((char *)(v4)) + 8);
    return v3;
}
