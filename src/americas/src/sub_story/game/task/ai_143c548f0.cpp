#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c548f0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"

uint64_t class_146537530::sub_143c548f0()
{
    struct s_143c548f0_32 *v1, *v5;
    uint128_t v2, v4, v7, v8, v9;
    uint32_t v3;
    int32_t v6;

    v1 = (struct s_143c548f0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (struct s_143c548f0_32 *)v1->f0x8_64;
            v6 = v3 + 1;
            v4 = v_fadd32x4(v4, *(uint128_u *)(v1->f0x0_64 + 512));
            v1 = v5;
            v3 = v6;
        } while (v1 != NULL);
        v7 = (uint128_t)as_u32((float)v6);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v4);
        v1 = v5;
    }
    *(uint128_t *)(((char *)((void *)this)) + 64) = v2;
    return (uint64_t)v1;
}
