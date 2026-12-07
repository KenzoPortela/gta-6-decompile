#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2980.h"

__regs_t sub_1451a2980(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    uint64_t r10;
    uint64_t r11;
    void *v1;
    float v2;
    bool v3;
    uint128_t v4, v5, v6, v7, v10, v11;
    uint64_t v8, v9;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        v4 = *(uint128_t *)a2;
        *(uint128_t *)a1 = v4;
        return __regs(  rax,   v4);
    }
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v7 = *(uint128_t *)v1;
    v8 = a3;
    v9 = *(int32_u *)(g_146758a24 + (v8 << 2)) + (uint64_t)g_146758a24;
    switch (v8) {
    case 0:
        v10 = v_fmuladd32x4(v6, v5, *(uint128_u *)a2);
        *(uint128_t *)a1 = v10;
        return __regs(  v9,   v6);
    case 1:
        v11 = v_fmuladd32x4(v_fneg32x4(v6), v7, *(uint128_u *)a2);
        break;
    case 2:
        v10 = v_fmuladd32x4(v_fneg32x4(v6), v5, *(uint128_u *)a2);
        *(uint128_t *)a1 = v10;
        return __regs(  v9,   v6);
    case 3:
        v11 = v_fmuladd32x4(v6, v7, *(uint128_u *)a2);
        break;
    default:
        __indirect_jump(__undef64(),   v9,   a1,   a2,   g_146758a24,   a4,   r10,   r11);
    }
    *(uint128_t *)a1 = v11;
    return __regs(  v9,   v6);
}
