#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff88d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

__regs_t sub_141ff88d0(struct s_141ff88d0_0 *a1, uint32_t a2, uint128_t a3)
{
    void *rax;
    float v1, v9, v13, v14, v15, v16, v21, v22, v23;
    bool v2;
    uint32_t v3, v5, v12, v17, v18;
    void *v4, *v6, *v19;
    uint64_t v7, v11, v20;
    uint128_t v8;
    int32_t v10;

    if (2.0f > as_f32((uint32_t)a3)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    rax = (void *)sub_144e24670(a2);
    if (__builtin_expect(!!(rax == NULL), 1)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    if (a1->f0x30d_8 != 1 || a1->f0x30f_8 != 1 || a1->f0x311_8 != 1) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = *(float_u *)(rax + 3612) * a1->f0x2d8_f32;
    v2 = (a1->f0x30c_8 & 8) != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return __regs(  (uint64_t)rax,   a3);
        }
        v4 = rax + 3684;
        v5 = f32_to_i64_trunc(*(float_u *)(rax + 3620) * 1000.0f);
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (void *)a1 + 123;
            v7 = 0;
            v8 = 0;
            v9 = 3.4028235e38f;
            v10 = 0;
            v11 = (uint64_t)rax;
            do {
                if (*(uint8_t *)(v6 - 1) == 1 && *(uint8_t *)(v6 - 2) == 1 && *(uint8_t *)v6 != 0) goto continue_b26;
                v12 = *(uint32_u *)(v6 - 11);
                if (v12 == 0) goto continue_b26;
                v11 = sub_144dc06c0(v12);
                if ((uint32_t)v11 < v5) goto continue_b26;
                v13 = *(float_u *)(v6 - 7);
                if (v13 > v1) goto continue_b26;
                if (*(uint32_u *)v4 != v3) {
                    v14 = 1.0f;
                } else {
                    v14 = *(float_u *)(rax + (v7 << 2) + 3656);
                }
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v14), 0, 32);
                v9 = f32_min_x86(v9, v13);
                v10 = v10 + 1;
            continue_b26:
                v7 = v7 + 1;
                v6 = v6 + 96;
            } while (v3 != v7);
            v15 = v9;
            rax = (void *)v11;
            if (v10 < 1) {
                return __regs(  (uint64_t)rax,   a3);
            }
            v16 = v15 / v1;
            a3 = insert128(v8, as_u32(as_f32((uint32_t)v8) * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))), as_f32((uint32_t)a3) + -2.0f, 2.0f - as_f32((uint32_t)a3)) / (float)v10 + as_f32((uint32_t)a3)), 0, 32);
            return __regs(  (uint64_t)rax,   a3);
        }
        v17 = v3;
    } else {
        v18 = a1->f0x14_32;
        if (v18 == 0) {
            return __regs(  (uint64_t)rax,   a3);
        }
        v17 = v18;
        v4 = rax + 3684;
    }
    v19 = (void *)a1 + 123;
    v20 = 0;
    v8 = 0;
    v10 = 0;
    v21 = 3.4028235e38f;
    for (;;) {
        if (*(uint8_t *)(v19 - 1) == 1 && *(uint8_t *)(v19 - 2) == 1 && *(uint8_t *)v19 != 0) goto continue_b13;
        v22 = *(float_u *)(v19 - 7);
        if (v22 > v1) goto continue_b13;
        if (v2 && *(uint32_u *)v4 == v17) {
            v23 = *(float_u *)(rax + (v20 << 2) + 3656);
        } else {
            v23 = 1.0f;
        }
        v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v23), 0, 32);
        v10 = v10 + 1;
        v21 = f32_min_x86(v21, v22);
    continue_b13:
        v20 = v20 + 1;
        if (v17 == v20) {
            v15 = v21;
            if (v10 < 1) {
                return __regs(  (uint64_t)rax,   a3);
            }
            v16 = v15 / v1;
            a3 = insert128(v8, as_u32(as_f32((uint32_t)v8) * f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))), as_f32((uint32_t)a3) + -2.0f, 2.0f - as_f32((uint32_t)a3)) / (float)v10 + as_f32((uint32_t)a3)), 0, 32);
            return __regs(  (uint64_t)rax,   a3);
        }
        v19 = v19 + 96;
    }
}
