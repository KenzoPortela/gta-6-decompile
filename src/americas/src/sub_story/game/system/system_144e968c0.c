#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e968c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1401da2a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_144e968c0(struct s_144e968c0_0 *a1, void *a2)
{
    uint64_t v1, v3, v6, v8, v11, v13;
    uint32_t v2;
    struct s_144e968c0_33 *v4;
    float v5, v7, v10, v12;
    struct s_144e968c0_37 *v9;
    struct s_144e968c0_35 *v14;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1465e6020__vf2) {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1, a2, class_1465e6020__vf2);
    } else {
        v2 = a1->f0x1a_16;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465e6020__vf3), 0)) {
        v4 = (struct s_144e968c0_33 *)((fn_t)v3)(a1, 0);
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + ((uint64_t)a1->f0x18_16 << 3));
    }
    if (__builtin_expect(!!(*(uint32_u *)(v4->f0x8_64 + 20) != 0), 0)) {
        if (v2 < 1) {
            v5 = 0.0f;
            *(float_u *)a2 = v5;
            return;
        }
        v6 = 0;
        v7 = 0.0f;
        v5 = 0.0f;
        for (;;) {
            v8 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (__builtin_expect(!!(v8 != (uint64_t)class_1465e6020__vf3), 0)) {
                v9 = (struct s_144e968c0_37 *)((fn_t)v8)(a1, (uint32_t)v6);
            } else {
                v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + ((a1->f0x18_16 + v6) << 3));
            }
            v6 = v6 + 1;
            v10 = f32_fma(v9->f0x18_f32, v9->f0x10_f32, v7);
            v7 = v10;
            v5 = v5 + *(float_u *)(v9->f0x8_64 + 16);
            if ((uint32_t)v2 == (uint32_t)v6) break;
        }
    } else {
        if (v2 < 1) {
            v5 = 0.0f;
            *(float_u *)a2 = v5;
            return;
        }
        v11 = 0;
        v12 = 0.0f;
        v5 = 0.0f;
        do {
            v13 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (v13 != (uint64_t)class_1465e6020__vf3) {
                v14 = (struct s_144e968c0_35 *)((fn_t)v13)(a1, (uint32_t)v11);
            } else {
                v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + ((a1->f0x18_16 + v11) << 3));
            }
            if ((uint8_t)sub_144e96a80(*(uint64_u *)(v14->f0x8_64 + 24)) != 0) {
                v12 = f32_fma(v14->f0x18_f32, v14->f0x10_f32, v12);
                v5 = v5 + *(float_u *)(v14->f0x8_64 + 16);
            }
            v11 = v11 + 1;
        } while ((uint32_t)v2 != (uint32_t)v11);
        v10 = v12;
    }
    if (__builtin_expect(!!(v10 >= 1.0f), 0)) {
        v5 = 0.0f;
    }
    *(float_u *)a2 = v5;
    return;
}

int8_t sub_144e96a80(struct s_144e96a80_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 112);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1401da2a0), 0)) {
        if (v1 != (uint64_t)class_1465e68c0__vf14) {
            v2 = ((fn_t)v1)(a1, class_1465e68c0__vf14);
        } else {
            v2 = (uint128_t)as_u32(a1->f0xf0_f32 * a1->f0x18_f32);
        }
    } else {
        v2 = a1->f0x18_32;
    }
    return as_f32((uint32_t)v2) > 0.001f;
}
