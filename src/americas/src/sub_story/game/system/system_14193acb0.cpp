#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193acb0.h"
#include "americas/src/sub_story/game/system/system_14193abd0.h"

void *class_146324100::vf1(void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = this->vt->vf3__purecall(this);
    v2 = cosf(v1);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    v5 = this->f0x50_32;
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 64), *(uint128_u *)(((char *)((void *)this)) + 48))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return a2;
}
