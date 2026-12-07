#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"

float class_14641ad70__vf0(struct class_14641ad70 *self, void *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    int32_t v3;
    uint64_t v6, v7;

    v1 = (void *)self->f0x20_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a3)   == 0) {
            v2 = self->f0x18_32;
            *(uint32_u *)a2 = v2;
            return as_f32(v2);
        }
    }
    v3 = self->f0x10_32;
    v4 = a3 + v3;
    v5 = v4 + 676;
    if (__builtin_expect(!!(*(uint8_t *)v5 == 0), 0)) {
        *(uint8_t *)(v4 + 843) = 0;
        *(uint32_u *)(a3 + ((int64_t)v3 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v5 = 1;
        v6 = *(uint64_u *)&g_1487669f8;
        v7 = *(uint64_u *)&g_148766a00;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            ((fn_t)v7)(v6, (uint32_t)v3);
        } else {
            ((fn_t)v7)((uint32_t)v3, a3);
        }
    }
    if (*(uint8_t *)(v4 + 843) != 1) {
        v2 = self->f0x18_32;
        *(uint32_u *)a2 = v2;
        return as_f32(v2);
    }
    v2 = as_u32(self->f0x14_f32 * *(float_u *)(a3 + ((int64_t)v3 << 2) + 8));
    *(uint32_u *)a2 = v2;
    return as_f32(v2);
}
