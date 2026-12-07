#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438e1f40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"

void sub_1438e1f40(void *a1, struct s_1438e1f40_1 *a2)
{
    int16_t v1;
    uint64_t v2, v8, v12;
    uint32_t v3, v11;
    uint128_t v4, v5;
    float v6, v10;
    struct s_1438e1f40_34 *v7;
    struct s_1438e1f40_35 *v9;

    v1 = *(uint16_u *)(a2->f0x1a8_64 + 54);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, (uint32_t)v2)   != 0xffff) break;
            v3 = (uint32_t)v2 + 1;
            if (v1 == (uint16_t)v3) {
                v4 = 0;
                v5 = (uint32_t)v4;
                *(uint128_t *)a1 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 1, 5, 5)), v_shuffle32x4(v4, v4, 2, 2, 6, 6)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                return;
            }
            v2 = v3;
        }
    }
    if (__builtin_expect(!!((uint16_t)v2 >= v1), 0)) {
        v4 = 0;
        v5 = (uint32_t)v4;
        *(uint128_t *)a1 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 1, 5, 5)), v_shuffle32x4(v4, v4, 2, 2, 6, 6)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return;
    }
    v6 = 0.0f;
    v4 = 0;
    for (;;) {
        v7 = *(ptr_u *)(a2->f0x8_64 + 32);
        v8 = VCALL(a2, 129)(a2, (uint32_t)v2);
        v9 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)(uint16_t)v8 << 3));
        v10 = v9->f0x6c_f32;
        if (v10 > v6) {
            v6 = v10;
            v4 = v_fsub32x4(*(uint128_t *)((void *)v9 + 32), *(uint128_u *)((void *)v9 + 48));
        }
        do {
            v11 = v2 + 1;
            if ((uint16_t)v11 >= v1) {
                v5 = (uint32_t)v4;
                *(uint128_t *)a1 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 1, 5, 5)), v_shuffle32x4(v4, v4, 2, 2, 6, 6)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                return;
            }
            v12 = VCALL(a2, 129)(a2, v11);
            v2 = (uint32_t)v2 + 1;
        } while ((uint16_t)v12 == 0xffff);
    }
}
