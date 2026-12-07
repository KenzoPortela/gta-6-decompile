#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d350.h"

__regs_t sub_14198d350(struct s_14198d350_0 *a1, uint128_t a2)
{
    int64_t rax;
    float v1, v5, v9;
    uint32_t v2, v6;
    uint128_t v3;
    void *v4;
    uint64_t v7, v8;

    v1 = a1->f0x2c_f32;
    v2 = a1->f0x30_32;
    if (v2 < 2) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = as_f32((uint32_t)sub_14198d440(a2, v1, v1 + 0.04f, *(uint32_u *)v4));
        v6 = 2;
        v7 = 1;
        rax = 0;
        do {
            v8 = v7 + 1;
            v9 = as_f32((uint32_t)sub_14198d440(a2, insert128(__clobbered_xmm4, as_u32(f32_fma(0.04f, (float)(int64_t)(uint64_t)(uint32_t)v7, v1)), 0, 32), f32_fma(0.04f, (float)(int64_t)(uint64_t)v6, v1), *(uint32_u *)(v4 + (v7 << 2))));
            rax = v5 > v9 ? (uint32_t)v7 : (uint32_t)rax;
            v6 = v6 + 1;
            v7 = v8;
            v5 = f32_min_x86(v9, v5);
        } while (v2 != v7);
        v3 = insert128(__clobbered_xmm4, as_u32((float)rax * 0.04f), 0, 32);
    }
    return __regs(  rax,   insert128(v3, as_u32(as_f32((uint32_t)v3) + v1), 0, 32));
}

float sub_14198d440(float a1, uint128_t a2, float a3, float a4)
{
    float v1, v2;

    v1 = f32_min_x86(as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - a1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32(as_u32(a3 - a1) & 0x7fffffff));
    v2 = f32_min_x86(f32_max_x86(v1 * 6.6666665f, 0.0f), 1.0f) + 1.0f;
    return f32_fma(f32_max_x86(a4 + -0.1f, 0.0f), v2 * v2, v1);
}
