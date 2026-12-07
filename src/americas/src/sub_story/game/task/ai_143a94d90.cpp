#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94d90.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

uint64_t class_1465283d0::vf1(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;
    uint64_t v8;
    void *v9;
    uint128_t local_18;

    if (__builtin_expect(!!((this->f0x1d8_8 & 1) == 0), 0)) {
        v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 80));
        v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 32)), 0, 0, 1, 2, 7);
        v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 48)), 0, 0, 1, 2, 7);
        v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 64)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
        v7 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(((char *)((void *)this)) + 96)));
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v7 & 7) == 0);
    } else {
        v9 = (void *)this->f0x1d0_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v8 = 0;
        } else {
            local_18 = *(uint128_t *)a2;
            v8 = VCALL(v9, 22)(v9, &local_18);
        }
    }
    return v8;
}
