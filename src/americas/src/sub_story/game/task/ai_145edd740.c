#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd740.h"
#include "americas/src/sub_story/game/task/ai_143506c30.h"
#include "americas/src/sub_story/game/physics/physics_1452613d0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

float class_14641a8f0__vf0(struct class_14641a8f0 *self, void *a2, struct s_1452617d0_1 *a3, uint64_t a4)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    struct s_1452617d0_1 *v3;
    int32_t v4;
    uint64_t v7, v8;

    v1 = (void *)self->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a3)   == 0) {
            v2 = self->f0x18_32;
            *(uint32_u *)a2 = v2;
            return as_f32(v2);
        }
        v3 = (struct s_1452617d0_1 *)__clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v3 = a3;
    }
    v4 = self->f0x10_32;
    v5 = (void *)a3 + v4;
    v6 = v5 + 224;
    if (*(uint8_t *)v6 == 0) {
        *(uint8_t *)(v5 + 278) = 0;
        *(uint32_u *)((void *)a3 + ((int64_t)v4 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v6 = 1;
        v7 = *(uint64_u *)&g_148766108;
        v8 = *(uint64_u *)&g_148766110;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            ((fn_t)v8)(v7, (uint32_t)v4);
        } else if (v8 != (uint64_t)sub_1452617d0) {
            ((fn_t)v8)((uint32_t)v4, a3);
        } else {
            sub_1452617d0((uint32_t)v4, a3, v3, a4);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(v5 + 278) == 1), 0)) {
        v2 = as_u32(self->f0x14_f32 * *(float_u *)((void *)a3 + ((int64_t)v4 << 2) + 8));
        *(uint32_u *)a2 = v2;
        return as_f32(v2);
    }
    v2 = self->f0x18_32;
    *(uint32_u *)a2 = v2;
    return as_f32(v2);
}
