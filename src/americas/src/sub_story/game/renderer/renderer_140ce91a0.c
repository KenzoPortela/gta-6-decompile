#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce91a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"

void sub_140ce91a0(void)
{
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v10;
    bool v9;

    v1 = *(ptr_u *)&g_14ab45eb8;
    sub_140ce92f0(*(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 160, *(uint64_u *)(v1 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 160, *(uint32_u *)&g_14ab46198);
    v2 = *(uint32_u *)&g_14ab461b0;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        sub_140ce92f0(&g_14ab46360, *(uint64_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)v2 * 56 + 40) + 160, *(uint32_u *)&g_14ab461bc);
    }
    v3 = *(float_u *)&g_14ab46420;
    if (__builtin_expect(!!(v3 > 0.0f), 0)) {
        sub_140ce92f0(&g_14ab46360, &g_14ab46424, v3);
    }
    v4 = *(float_u *)&g_14ab46498;
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        v5 = *(float_u *)&g_14ab4649c - (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
        v6 = v5 / v4;
        v7 = *(float_u *)&g_14ab464a0;
        *(float_u *)&g_14ab4649c = v5;
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v6)), 0, 32)));
        v9 = f32_unordered(v8, 1.0f);
        v10 = 1.0f - v7;
        *(float_u *)&g_14ab46420 = f32_fma(v8, v7 - v10, v10);
        if (!f32_lessgreater(v8, 1.0f) && !v9) {
            *(uint32_u *)&g_14ab46498 = 0;
        }
    }
    return;
}

void sub_140ce92f0(struct s_140ce92f0_0 *a1, struct s_140ce92f0_1 *a2, float a3)
{
    v256_t v1, v2, v3, v4, v5;
    uint128_t v6;
    float v7;

    v1 = *(v256_u *)a1;
    v2 = zext256_32(as_u32(a3));
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)&g_14ab46360 = v_fmuladd32x8(v3, v_fsub32x8(*(v256_u *)a2, v1), v1);
    v4 = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)&g_14ab46380 = v_fmuladd32x8(v3, v_fsub32x8(*(v256_u *)((void *)a2 + 32), v4), v4);
    v5 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&g_14ab463a0 = v_fmuladd32x8(v3, v_fsub32x8(*(v256_u *)((void *)a2 + 64), v5), v5);
    v6 = *(uint128_u *)((void *)a1 + 96);
    *(uint128_u *)&g_14ab463c0 = v_fmuladd32x4(v_fsub32x4(*(uint128_u *)((void *)a2 + 96), v6), trunc128_256(v3), v6);
    v7 = a1->f0x70_f32;
    *(float_u *)&g_14ab463d0 = f32_fma(a3, a2->f0x70_f32 - v7, v7);
    return;
}
