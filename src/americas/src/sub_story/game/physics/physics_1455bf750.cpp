#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf750.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void *class_14646e990::vf23(void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 496);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 512);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)this)) + 480));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 528);
    return a2;
}
