#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

__regs_t sub_1453816e0(uint128_t a1)
{
    uint64_t rax;
    uint64_t v1, v3, v9;
    float v2, v4, v5, v7, v8, v10, v11;
    uint128_t v6, v12;

    if (!(0.0f >= as_f32((uint32_t)a1))) {
        if (!(as_f32((uint32_t)a1) > 134.112f)) {
            if (__builtin_expect(!!(44.704f > as_f32((uint32_t)a1)), 0)) {
                v1 = 1;
                v2 = 44.704f;
                v3 = (uint64_t)((uint32_t)v1 - 1) << 2;
                v4 = *(float_u *)(g_1461f7ae0 + v3);
                v5 = *(float_u *)(g_1461f7b00 + v3);
                v6 = (uint128_t)as_u32((*(float_u *)(g_1461f7b00 + (v1 << 2)) - v5) * (as_f32((uint32_t)a1) - v4) / (v2 - v4) + v5);
                return __regs(  v1,   insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)a1))), 0, 32));
            }
            if (89.408f > as_f32((uint32_t)a1)) {
                v1 = 2;
                v2 = 89.408f;
            } else if (116.2304f > as_f32((uint32_t)a1)) {
                v1 = 3;
                v2 = 116.2304f;
            } else {
                if (!(134.112f > as_f32((uint32_t)a1))) {
                    v6 = 0x43061cac;
                    return __regs(  4,   insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)a1))), 0, 32));
                }
                v1 = 4;
                v2 = 134.112f;
            }
            v3 = (uint64_t)((uint32_t)v1 - 1) << 2;
            v4 = *(float_u *)(g_1461f7ae0 + v3);
            v5 = *(float_u *)(g_1461f7b00 + v3);
            v6 = (uint128_t)as_u32((*(float_u *)(g_1461f7b00 + (v1 << 2)) - v5) * (as_f32((uint32_t)a1) - v4) / (v2 - v4) + v5);
            return __regs(  v1,   insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)a1))), 0, 32));
        }
    }
    if (as_f32((uint32_t)a1) > 134.112f) {
        return __regs(  rax,   a1);
    }
    v7 = f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1));
    if (__builtin_expect(!!(44.704f > as_f32((uint32_t)a1)), 1)) {
        rax = 1;
        v8 = 44.704f;
        v9 = (uint64_t)((uint32_t)rax - 1) << 2;
        v10 = *(float_u *)(g_1461f7ae0 + v9);
        v11 = *(float_u *)(g_1461f7b00 + v9);
        v12 = (uint128_t)as_u32((*(float_u *)(g_1461f7b00 + (rax << 2)) - v11) * (v7 - v10) / (v8 - v10) + v11);
        a1 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v7) * as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
        return __regs(  rax,   a1);
    }
    if (__builtin_expect(!!(89.408f > as_f32((uint32_t)a1)), 0)) {
        rax = 2;
        v8 = 89.408f;
    } else if (116.2304f > as_f32((uint32_t)a1)) {
        rax = 3;
        v8 = 116.2304f;
    } else {
        if (!(134.112f > as_f32((uint32_t)a1))) {
            v12 = 0x43061cac;
            rax = 4;
            a1 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v7) * as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
            return __regs(  rax,   a1);
        }
        rax = 4;
        v8 = 134.112f;
    }
    v9 = (uint64_t)((uint32_t)rax - 1) << 2;
    v10 = *(float_u *)(g_1461f7ae0 + v9);
    v11 = *(float_u *)(g_1461f7b00 + v9);
    v12 = (uint128_t)as_u32((*(float_u *)(g_1461f7b00 + (rax << 2)) - v11) * (v7 - v10) / (v8 - v10) + v11);
    a1 = insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), v7) * as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
    return __regs(  rax,   a1);
}
