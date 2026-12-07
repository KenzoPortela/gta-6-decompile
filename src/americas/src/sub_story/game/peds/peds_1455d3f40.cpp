#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d3f40.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"

int8_t class_146681330::vf6(void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v2 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)((void *)this)) + 32)), *(uint128_u *)(((char *)((void *)this)) + 48)), *(uint128_u *)(((char *)((void *)this)) + 64)), *(uint128_u *)(((char *)((void *)this)) + 80)), *(uint128_u *)(((char *)((void *)this)) + 96)), *(uint128_u *)(((char *)((void *)this)) + 112)), v1);
    v3 = v_fmax_x86_32x4(v2, v1);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return 1;
}
