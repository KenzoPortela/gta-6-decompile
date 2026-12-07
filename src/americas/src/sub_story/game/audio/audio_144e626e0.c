#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e626e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"

void sub_144e626e0(void *a1, struct s_144e626e0_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm0;
    uint128_t xmm1;
    float v1, v4, v6, v8;
    int32_t v2;
    void *v3, *v15;
    uint64_t v5, v12, v16;
    uint128_t v7, v9;
    uint32_t v10, v11, v13, v14;

    v1 = as_f32(a5);
    v2 = a6;
    if (a2 == NULL) {
        return;
    }
    v3 = a1 + (uint64_t)a3 * 48;
    v4 = (float)(int32_t)(uint32_t)*(uint16_u *)(v3 + 38);
    v5 = *(uint64_u *)(a2->f0x0_64 + 88);
    v6 = f32_fma((float)v2, v1, a4);
    v7 = insert128(xmm1, as_u32(v6), 0, 32);
    v8 = f32_round_floor(v4 * a4);
    v9 = insert128(xmm0, as_u32(v8), 0, 32);
    v10 = f32_to_i64_trunc(v8);
    v11 = f32_to_i64_trunc(f32_round_floor(v6 * v4));
    if (__builtin_expect(!!(v5 != (uint64_t)class_1465f4fc0__vf11), 0)) {
        v12 = ((fn_t)v5)(a2, v9, v7);
    } else {
        v12 = class_1465f4fc0__vf11((struct class_1465f4fc0 *)a2);
    }
    v13 = v11 - v10;
    v14 = v13 >= (uint32_t)v12 ? (uint32_t)v12 : v13;
    if (v14 != 0) {
        v15 = v3 + 28;
        *(uint32_u *)v15 = *(uint32_u *)v15 + v14;
        v16 = *(uint64_u *)(a2->f0x0_64 + 80);
        if (__builtin_expect(!!(v16 != (uint64_t)class_1465f4fc0__vf10), 0)) {
            ((fn_t)v16)(a2, v14); return;
        }
        class_1465f4fc0__vf10((struct class_1465f4fc0 *)a2, v14); return;
    }
    return;
}

int32_t class_1465f4fc0__vf11(struct class_1465f4fc0 *self)
{
    struct s_144e627c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e627c0_32 *)sub_144d9fb90(self->f0x44_32, self->f0x48_64, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32 >> 1;
    }
    return v2;
}

uint64_t class_1465f4fc0__vf10(struct class_1465f4fc0 *self, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144d9fb20((void *)self + 16, a2 << 1, 0);
    self->f0x200c_32 = self->f0x200c_32 + a2;
    return v1;
}
