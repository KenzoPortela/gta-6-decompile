#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416446b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

uint64_t sub_1416446b0(void *a1, struct s_1416446c0_1 *a2)
{
    return sub_1416446c0(a1 + 1264, a2);
}

uint64_t sub_1416446c0(struct s_1416446c0_0 *a1, struct s_1416446c0_1 *a2)
{
    uint32_t v1, v21;
    struct s_1416446c0_32 *v2, *v13;
    uint128_t v3, v4, v5, v6, v7, v8, v17, v19, v22, v23, v31, v32;
    float v9, v11, v14, v15, v16, v18, v20, v24, v25, v26, v27, v28, v29, v30;
    bool v10, v12;
    uint64_t local_58;
    uint32_t local_4c;

    v1 = a2->f0x10_32;
    v2 = (struct s_1416446c0_32 *)a2->f0x8_64;
    a1->f0x0_32 = v1;
    if (a1->f0x4_32 != v1) {
        sub_140092750(&local_58, sub_144d9e2f0(v2, 0x4139fec0));
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x5c_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xdf7a321b, 0), 0);
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x58_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0x164f9b6b, 0), 0);
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x64_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xfa57eb92, 0), 0);
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x60_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xa5a7bd2, 0), 0);
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x6c_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0x2b40cb6d, 0), 0);
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x68_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_140092750)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xe9e77f5f, 0), 0);
        sub_140014c20(local_58, &local_4c, 0);
        a1->f0x8c_32 = local_4c;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xb5317599, 0), 0);
        a1->f0x88_8 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e3b920)(local_58, 0, 0);
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0x870bfb25, 0), 0);
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v3);
        a1->f0x70_32 = v3;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0x187959de, 0), 0);
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v4);
        a1->f0x74_32 = v4;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xbc21a279, 0), 0);
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v5);
        a1->f0x78_32 = v5;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xc8eab73f, 0), 0);
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v6);
        a1->f0x7c_32 = v6;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0x9d6b950, 0), 0);
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v7);
        a1->f0x80_32 = v7;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_58, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v2, 0xcc150edc, 0), 0);
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_58,   &v8);
        a1->f0x84_32 = v8;
        a1->f0x48_64 = 0;
        a1->f0x50_32 = 0;
        a1->f0x54_8 = a1->f0x54_8 | 7;
        if (a1->f0x88_8 >= 4) {
            a1->f0x88_8 = 0;
        }
        v9 = a1->f0x7c_f32;
        v10 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v10) {
            a1->f0x7c_32 = 0x3f800000;
        }
        v11 = a1->f0x80_f32;
        v12 = f32_unordered(v11, 0.0f);
        if (!f32_lessgreater(v11, 0.0f) && !v12) {
            a1->f0x80_32 = 0x3f800000;
        }
        v13 = (struct s_1416446c0_32 *)a2->f0x8_64;
        v14 = v13->f0x48_f32;
        v15 = v13->f0x4c_f32;
        v16 = v15 - v14;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v14 <= v15), (uint128_t)as_u32(v16 + 1.0f), (uint128_t)as_u32(v16));
        v18 = a2->f0x1c_f32;
        v19 = (uint128_t)as_u32(v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = as_f32((uint32_t)v17) * as_f32((uint32_t)v19);
        a1->f0x10_32 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), insert128(v19, as_u32(f32_fma(-as_f32((uint32_t)v17), as_f32((uint32_t)v19), -0.0f)), 0, 32), insert128(v17, as_u32(v20), 0, 32));
        v21 = 0xbf800000;
        v22 = (uint128_t)as_u32(v15);
        v23 = (uint128_t)as_u32(v14);
    } else {
        v21 = a1->f0x8_32;
        v18 = a2->f0x1c_f32;
        v22 = v2->f0x4c_32;
        v23 = v2->f0x48_32;
        v13 = (struct s_1416446c0_32 *)(uint64_t)v1;
    }
    a1->f0xc_32 = v21;
    v24 = a2->f0x18_f32;
    if (!(0.0f > v18)) {
        if (as_f32((uint32_t)v22) >= as_f32((uint32_t)v23)) {
            if (as_f32((uint32_t)v23) > v24) {
                v25 = 0.0f;
                a1->f0x8_32 = as_u32(v25);
                return (uint64_t)v13;
            }
            v26 = as_f32((uint32_t)v22) - as_f32((uint32_t)v23);
            v25 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v24), 0, 32), 0x3f800000, v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v26 == 0.0f), 0, 32), 0x3f800000, (uint128_t)as_u32((v24 - as_f32((uint32_t)v23)) / v26))));
            a1->f0x8_32 = as_u32(v25);
            return (uint64_t)v13;
        }
    }
    if (as_f32((uint32_t)v23) > as_f32((uint32_t)v22)) {
        v27 = as_f32((uint32_t)v22) + 1.0f;
        if (!(as_f32((uint32_t)v22) > v24)) {
            v28 = v24;
        } else {
            v28 = v24 + 1.0f;
        }
    } else {
        v28 = v24;
        v27 = as_f32((uint32_t)v22);
    }
    if (v28 >= as_f32((uint32_t)v23) && v27 >= v28) {
        v29 = v27 - as_f32((uint32_t)v23);
        if (v29 != 0.0f) {
            v25 = (v28 - as_f32((uint32_t)v23)) / v29;
            a1->f0x8_32 = as_u32(v25);
            return (uint64_t)v13;
        }
    }
    v30 = (as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)!(as_f32((uint32_t)v23) <= as_f32((uint32_t)v22)), 0, 32), v23, insert128(v23, as_u32(as_f32((uint32_t)v23) + 1.0f), 0, 32))) + as_f32((uint32_t)v22)) * 0.5f;
    if (!(as_f32((uint32_t)v22) >= as_f32((uint32_t)v23))) {
        v31 = (uint128_t)as_u32(v24);
    } else {
        v31 = (uint128_t)as_u32(v24 + 1.0f);
    }
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v24 < as_f32((uint32_t)v23)), (uint128_t)as_u32(v24), v31);
    v25 = as_f32((uint32_t)(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < v30), 0, 32) & 0x3f800000));
    a1->f0x8_32 = as_u32(v25);
    return (uint64_t)v13;
}
