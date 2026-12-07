#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455beaa0.h"

uint128_t sub_1455beaa0(float a1, uint32_t a2, void *a3)
{
    int32_t v1;
    float v2, v7, v8, v10;
    uint128_t v3, v4, v5, v6, v9;

    v1 = a2 - 1;
    if (v1 >= 4) {
        *(uint32_u *)a3 = 0;
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint32_u *)a3 = 1;
        if (!(a1 > 0.0f)) {
            return 0x3dced917;
        }
        v2 = f32_fma(a1, 0.899f, 0.101f);
        v3 = insert128(0x3f6624dd, as_u32(v2), 0, 32);
        if (__builtin_expect(!!(!(v2 > 1.0f) && !(0.101f > v2)), 1)) {
            return v3;
        }
        v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
        v5 = u128(0x3dced9173dced917, 0x3dced9173dced917);
        v6 = insert128(0x3f6624dd, (uint32_t)-(int32_t)(v2 < 0.101f), 0, 32);
        break;
    case 1:
        *(uint32_u *)a3 = 2;
        if (__builtin_expect(!!(!(a1 > 0.0f)), 0)) {
            return 0x3f8020c5;
        }
        v7 = f32_fma(a1, 0.49899995f, 1.001f);
        v3 = insert128(0x3eff7cec, as_u32(v7), 0, 32);
        if (!(v7 > 1.5f) && !(1.001f > v7)) {
            return v3;
        }
        v4 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v7)), 0, 32);
        v5 = u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5);
        v6 = insert128(0x3eff7cec, (uint32_t)-(int32_t)(v7 < 1.001f), 0, 32);
        break;
    case 2:
        *(uint32_u *)a3 = 3;
        v8 = f32_fma(a1, 0.49899995f, 1.501f);
        v9 = insert128(0x3eff7cec, as_u32(v8), 0, 32);
        if (__builtin_expect(!!(!(v8 > 2.0f)), 0)) {
            if (!(1.501f > v8)) {
                if (!(a1 > 0.0f)) {
                    return 0x3fc020c5;
                }
                return v9;
            }
        }
        if (a1 > 0.0f) {
            return v_select32x4(insert128(0x3eff7cec, (uint32_t)-(int32_t)(v8 < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v8)), 0, 32));
        }
        return 0x3fc020c5;
    case 3:
        *(uint32_u *)a3 = 4;
        v10 = f32_fma(a1, 0.9990001f, 2.001f);
        v3 = insert128(0x3f7fbe78, as_u32(v10), 0, 32);
        if (__builtin_expect(!!(!(v10 > 3.0f) && !(2.001f > v10) && a1 > 0.0f), 1)) {
            return v3;
        }
        if (!(a1 > 0.0f)) {
            return 0x40001062;
        }
        v4 = insert128(0x40400000, as_u32(f32_min_x86(3.0f, v10)), 0, 32);
        v5 = u128(0x4000106240001062, 0x4000106240001062);
        v6 = insert128(0x3f7fbe78, (uint32_t)-(int32_t)(v10 < 2.001f), 0, 32);
        break;
    default:
        __unreachable();
    }
    return v_select32x4(v6, v5, v4);
}
