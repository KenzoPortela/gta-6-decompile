#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d540.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e2b20.h"

void class_1465210e0::sub_14528d540(struct s_1425e3500_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_14528d540_32 *v4;
    uint64_t v5;
    uint128_t v6;
    uint8_t local_48[32];

    v1 = a2->f0x38_8;
    a2->f0x0_32 = 0x3fffff;
    a2->f0x34_32 = 0x2ffff;
    v2 = this->f0x30_32;
    v3 = this->f0xf0_32 / this->f0xfc_32 * a4 + a3;
    if (v2 != 0) {
        v4 = ((struct s_14528d540_32 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v3 % v2) << 3))));
        for (; v4 != NULL; v4 = ((struct s_14528d540_32 *)(v4->f0x8_64))) {
            if (v3 == v4->f0x0_32) {
                a2->f0x0_32 = v4->f0x4_32;
                break;
            }
        }
    }
    v5 = (uint64_t)this->vt->vf25;
    if (__builtin_expect(!!(v5 != (uint64_t)class_1465210e0__vf25), 0)) {
        ((fn_t)v5)(this, local_48, v3, v2);
    } else {
        class_1465210e0__vf25(this, local_48, v3);
    }
    v6 = *(uint128_t *)&local_48[16];
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_48;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v6;
    a2->f0x38_8 = (v1 & 0xfc) + 1;
    a2->f0x30_32 = (a4 << 16) | (uint16_t)a3;
    return;
}

void *class_1465210e0__vf25(struct class_1465210e0 *self, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = self->f0xf0_32 / self->f0xfc_32;
    v2 = a3 / v1;
    v3 = a3 % v1;
    v4 = (uint64_t)self->vt->vf24;
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465210e0__vf24), 0)) {
        ((fn_t)v4)(self, a2, v3, v2);
    } else {
        class_1465210e0__vf24(self, a2, v3, v2);
    }
    return a2;
}

void *class_1465210e0__vf24(struct class_1465210e0 *self, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v4, v5, v6, v8, v9, v11;
    uint128_t v7, v10, v12, v13;
    uint8_t local_a0[4];
    uint8_t local_9c[4];

    v1 = self->f0xfc_32;
    v2 = *(uint64_u *)modff;
    v3 = 0.5f * (float)(int64_t)(uint64_t)self->f0xf4_32;
    v4 = (float)(int64_t)(uint64_t)v1;
    v5 = v3 + self->f0x114_f32;
    v6 = 1.0f / v4;
    v7 = ((fn_t)v2)(insert128(0x3f800000, as_u32(v6 * v3), 0, 32), local_a0);
    v8 = (float)(int64_t)(uint64_t)self->f0xf0_32;
    v9 = (float)(int64_t)(uint64_t)(a3 * v1) + self->f0x110_f32;
    v10 = ((fn_t)v2)(insert128(0x3f800000, as_u32(v6 * (v8 * 0.5f)), 0, 32), local_9c);
    v11 = self->f0xf8_f32;
    v12 = insert128(__clobbered_xmm2, as_u32(f32_fma(v4, as_f32((uint32_t)v10), f32_fma(v8, -0.5f, v9))), 0, 32);
    v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, insert128(0x3f000000, as_u32(v5 + f32_fma(-v4, as_f32((uint32_t)v7), -(v4 + (float)(int64_t)(uint64_t)(a4 * v1)))), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v11 * -0.5f), 0, 1, 4, 3), v12, 0, 1, 2, 4);
    *(uint128_t *)a2 = v13;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v13, v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), (uint128_t)as_u32(v11), 0, 1, 4, 3));
    return a2;
}
