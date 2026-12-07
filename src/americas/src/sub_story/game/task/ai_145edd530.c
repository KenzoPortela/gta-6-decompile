#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd530.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_143505aa0.h"

int8_t class_14641aa50__vf0(struct class_14641aa50 *self, void *a2, void *a3)
{
    uint64_t rax;
    void *v1, *v5, *v6;
    float v2, v10, v11, v12;
    uint8_t v3;
    int32_t v4;
    uint64_t v7, v8;
    uint128_t v9;

    v1 = (void *)self->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        rax = VCALL(v1, 1)(v1, a3);
        if ((uint8_t)rax == 0) {
            v2 = self->f0x28_f32;
            v3 = 0;
            *(float_u *)a2 = v2;
            return v3;
        }
    }
    v4 = self->f0x10_32;
    v5 = a3 + v4;
    v6 = v5 + 220;
    if (*(uint8_t *)v6 == 0) {
        *(uint8_t *)(v5 + 273) = 0;
        *(uint32_u *)(a3 + ((int64_t)v4 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v6 = 1;
        v7 = *(uint64_u *)&g_1487659e0;
        v8 = *(uint64_u *)&g_1487659e8;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            ((fn_t)v8)(v7, (uint32_t)v4,   &rax);
        } else {
            ((fn_t)v8)((uint32_t)v4, a3,   &rax);
        }
    }
    if (*(uint8_t *)(v5 + 273) != 1) {
        v2 = self->f0x28_f32;
        v3 = 0;
        *(float_u *)a2 = v2;
        return v3;
    }
    v9 = *(uint32_u *)(a3 + ((int64_t)v4 << 2) + 8);
    if (self->f0x14_8 != 0) {
        v9 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (__builtin_expect(!!(self->f0x15_8 != 0), 0)) {
        v10 = self->f0x18_f32;
        v11 = self->f0x1c_f32;
        if (__builtin_expect(!!(f32_min_x86(v11, v10) > as_f32((uint32_t)v9) || as_f32((uint32_t)v9) > f32_max_x86(v10, v11)), 1)) {
            v2 = 1.0f;
            v3 = 0;
            *(float_u *)a2 = v2;
            return v3;
        }
        rax = 0;
    } else {
        v10 = self->f0x18_f32;
        v11 = self->f0x1c_f32;
    }
    v12 = self->f0x20_f32;
    v2 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v9) - v10) / (v11 - v10), 0.0f), 1.0f), self->f0x24_f32 - v12, v12);
    v3 = 1;
    *(float_u *)a2 = v2;
    return v3;
}
