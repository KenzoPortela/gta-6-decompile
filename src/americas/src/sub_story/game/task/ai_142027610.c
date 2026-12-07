#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142027610.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/task/ai_142027580.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

int8_t class_14641ad90__vf0(struct class_14641ad90 *self, void *a2, void *a3)
{
    uint64_t rax;
    struct s_142027610_32 *v1;
    uint64_t v2, v6, v7, v13, v14;
    int32_t v3, v10;
    void *v4, *v5, *v11, *v12;
    float v8, v16, v17, v18;
    uint8_t v9;
    uint128_t v15;

    v1 = (struct s_142027610_32 *)self->f0x30_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (v2 != (uint64_t)class_14641ab30__vf1) {
            rax = ((fn_t)v2)(v1, a3);
        } else {
            v3 = v1->f0x10_32;
            v4 = a3 + v3;
            v5 = v4 + 676;
            if (*(uint8_t *)v5 == 0) {
                *(uint8_t *)(v4 + 843) = 0;
                *(uint32_u *)(a3 + ((int64_t)v3 << 2) + 8) = 0xc479c000;
                *(uint8_t *)v5 = 1;
                v6 = *(uint64_u *)&g_1487669f8;
                v7 = *(uint64_u *)&g_148766a00;
                if (v6 != 0) {
                    ((fn_t)v7)(v6, (uint32_t)v3);
                } else {
                    ((fn_t)v7)((uint32_t)v3, a3);
                }
            }
            if (*(uint8_t *)(v4 + 843) == 0) {
                v8 = self->f0x28_f32;
                v9 = 0;
                *(float_u *)a2 = v8;
                return v9;
            }
            rax = sub_1453491b0(*(uint32_u *)(a3 + ((int64_t)v3 << 2) + 8), v1->f0x18_32, v1->f0x14_32);
        }
        if ((uint8_t)rax == 0) {
            v8 = self->f0x28_f32;
            v9 = 0;
            *(float_u *)a2 = v8;
            return v9;
        }
    }
    v10 = self->f0x10_32;
    v11 = a3 + v10;
    v12 = v11 + 676;
    if (*(uint8_t *)v12 == 0) {
        *(uint8_t *)(v11 + 843) = 0;
        *(uint32_u *)(a3 + ((int64_t)v10 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v12 = 1;
        v13 = *(uint64_u *)&g_1487669f8;
        v14 = *(uint64_u *)&g_148766a00;
        if (v13 != 0) {
            ((fn_t)v14)(v13, (uint32_t)v10,   &rax);
        } else {
            ((fn_t)v14)((uint32_t)v10, a3,   &rax);
        }
    }
    if (*(uint8_t *)(v11 + 843) != 1) {
        v8 = self->f0x28_f32;
        v9 = 0;
        *(float_u *)a2 = v8;
        return v9;
    }
    v15 = *(uint32_u *)(a3 + ((int64_t)v10 << 2) + 8);
    if (self->f0x14_8 != 0) {
        v15 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (self->f0x15_8 != 0) {
        v16 = self->f0x18_f32;
        v17 = self->f0x1c_f32;
        if (f32_min_x86(v17, v16) > as_f32((uint32_t)v15) || as_f32((uint32_t)v15) > f32_max_x86(v16, v17)) {
            v8 = 1.0f;
            v9 = 0;
            *(float_u *)a2 = v8;
            return v9;
        }
        rax = 0;
    } else {
        v16 = self->f0x18_f32;
        v17 = self->f0x1c_f32;
    }
    v18 = self->f0x20_f32;
    v8 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v15) - v16) / (v17 - v16), 0.0f), 1.0f), self->f0x24_f32 - v18, v18);
    v9 = 1;
    *(float_u *)a2 = v8;
    return v9;
}
