#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19c00.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"

uint64_t class_1465283b0::vf1(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 80));
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 32)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 48)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 64)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    v7 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(((char *)((void *)this)) + 96)));
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v7 & 7) == 0);
}
