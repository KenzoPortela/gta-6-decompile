#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd810.h"
#include "americas/src/sub_story/game/task/ai_143506b80.h"
#include "americas/src/sub_story/game/physics/physics_1452613d0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

int8_t class_14641a910__vf0(struct class_14641a910 *self, void *a2, struct s_1452617d0_1 *a3, uint64_t a4)
{
    uint64_t rax;
    void *v1, *v6, *v7;
    float v2, v11, v12, v13;
    uint8_t v3;
    struct s_1452617d0_1 *v4;
    int32_t v5;
    uint64_t v8, v9;
    uint128_t v10;

    v1 = (void *)self->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        rax = VCALL(v1, 1)(v1, a3);
        if ((uint8_t)rax == 0) {
            v2 = self->f0x28_f32;
            v3 = 0;
            *(float_u *)a2 = v2;
            return v3;
        }
        v4 = (struct s_1452617d0_1 *)__clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v4 = a3;
    }
    v5 = self->f0x10_32;
    v6 = (void *)a3 + v5;
    v7 = v6 + 224;
    if (*(uint8_t *)v7 == 0) {
        *(uint8_t *)(v6 + 278) = 0;
        *(uint32_u *)((void *)a3 + ((int64_t)v5 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v7 = 1;
        v8 = *(uint64_u *)&g_148766108;
        v9 = *(uint64_u *)&g_148766110;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            ((fn_t)v9)(v8, (uint32_t)v5,   &rax);
        } else if (v9 != (uint64_t)sub_1452617d0) {
            ((fn_t)v9)((uint32_t)v5, a3,   &rax);
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1452617d0)((uint32_t)v5, a3, v4, a4,   &rax);
        }
    }
    if (*(uint8_t *)(v6 + 278) != 1) {
        v2 = self->f0x28_f32;
        v3 = 0;
        *(float_u *)a2 = v2;
        return v3;
    }
    v10 = *(uint32_u *)((void *)a3 + ((int64_t)v5 << 2) + 8);
    if (__builtin_expect(!!(self->f0x14_8 != 0), 0)) {
        v10 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (self->f0x15_8 == 0) {
        v11 = self->f0x18_f32;
        v12 = self->f0x1c_f32;
    } else {
        v11 = self->f0x18_f32;
        v12 = self->f0x1c_f32;
        if (f32_min_x86(v12, v11) > as_f32((uint32_t)v10) || as_f32((uint32_t)v10) > f32_max_x86(v11, v12)) {
            v2 = 1.0f;
            v3 = 0;
            *(float_u *)a2 = v2;
            return v3;
        }
        rax = 0;
    }
    v13 = self->f0x20_f32;
    v2 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v10) - v11) / (v12 - v11), 0.0f), 1.0f), self->f0x24_f32 - v13, v13);
    v3 = 1;
    *(float_u *)a2 = v2;
    return v3;
}
