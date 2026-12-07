#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459189f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2bca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432f00f0.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"

__regs_t sub_1459189f0(struct s_1459189f0_0 *a1, struct s_1459189f0_1 *a2)
{
    uint64_t v1, v7;
    uint128_t v2;
    uint32_t v3, v10;
    uint8_t v4, v5, v6, v9;
    struct s_140203db0_0 *v8;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    v3 = v1 - 100;
    if (__builtin_expect(!!(v3 <= 7), 1)) {
        switch ((uint64_t)v3) {
        case 0:
            v4 = a2->f0x10_8;
            if ((v4 & 1) == 0) {
                return __regs(  ((uint64_t)&g_146756f4c & 0xffffffffffffff00) | v4,   v2);
            }
            v5 = a1->f0x60_8;
            v6 = v4 & 4;
            v7 = ((uint64_t)&g_146756f4c & 0xffffffffffffff00) | v6;
            a1->f0x60_8 = v6 >> 2;
            if (v6 == 0 || v5 != 0) {
                return __regs(  v7,   v2);
            }
            return __tailcall(sub_145918af0(a1, a2));
        case 1:
            v8 = (void *)a1 + 32;
            break;
        case 2:
            a1->f0x61_8 = a2->f0x14_32 != 0;
            return __regs(  (uint64_t)&g_146756f4c,   v2);
        case 3: case 4: case 5:
            return __regs(  (uint64_t)&g_146756f4c,   v2);
        case 6:
            v7 = sub_141c2bca0(a2->f0x10_32);
            if ((uint8_t)v7 != 0) {
                v9 = a2->f0x14_8;
                a1->f0x61_8 = v9;
                v7 = (v7 & 0xffffffffffffff00) | v9;
            }
            return __regs(  v7,   v2);
        case 7:
            v7 = ((int32_t (*)(FD_ANYARGS))sub_145918b30)((void *)a1 + 80, a2,   &v2);
            if ((uint32_t)v7 != 2) {
                return __regs(  v7,   v2);
            }
            v8 = (void *)a1 + 16;
            break;
        default:
            __unreachable();
        }
        return __tailcall(sub_1409620b0(v8, 1));
    }
    v10 = (uint32_t)v1 - 39;
    if (v10 <= 37 && ((uint64_t)0x2a22000001 >> ((uint64_t)v10 & 0x3f)) & 1) {
        a1->f0x54_32 = 0;
        return __tailcall(sub_145918ae0(a1));
    }
    return __regs(  v10,   v2);
}

void sub_145918ae0(struct s_145918ae0_0 *a1)
{
    a1->f0x60_8 = 0;
    return;
}

void sub_145918af0(void *a1, struct s_145918af0_1 *a2)
{
    sub_1409620b0(a1 + 48, 1);
    if ((a2->f0x10_8 & 8) != 0) {
        sub_1409620b0(a1 + 64, 1); return;
    }
    return;
}

int32_t sub_145918b30(struct s_145918b30_0 *a1, struct s_145918c40_1 *a2)
{
    struct s_145918c70_0 *v1, *v4, *v11;
    uint32_t v2, v3, v6, v7, v8, v9;
    uint64_t v5, v10;
    v256_t v12;
    void *v13;
    uint8_t local_78[48];

    v1 = (struct s_145918c70_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 2;
    } else {
        v4 = v1;
        v3 = 2;
        v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            v6 = (uint32_t)sub_145918c70(v4, a2);
            if (__builtin_expect(!!(v6 == 0), 0)) {
                return 0;
            }
            v3 = v6 == 1 ? v6 : v3;
            v4 = (void *)v4 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v7 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == v7), 0)) {
        memmove(v1, (void *)v1 + 48, (uint64_t)v2 * 48 - 48);
        v8 = a1->f0x0_32;
        v9 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v9;
        v10 = v9;
    } else {
        v10 = v2;
        v8 = v7;
    }
    sub_145918c40(local_78, a2);
    if (__builtin_expect(!!((uint32_t)v10 == v8), 0)) {
        sub_1456ea900(a1, (v8 > 1 ? v8 >> 1 : 1) + v8);
        v10 = a1->f0x4_32;
    }
    v11 = (struct s_145918c70_0 *)a1->f0x8_64;
    a1->f0x4_32 = v10 + 1;
    v12 = *(v256_u *)local_78;
    v13 = (void *)v11 + (uint64_t)(uint32_t)v10 * 48;
    *(v256_u *)(v13 + 16) = *(v256_u *)&local_78[16];
    *(v256_u *)v13 = v12;
    return v3;
}

struct s_145918c40_0 *sub_145918c40(struct s_145918c40_0 *a1, struct s_145918c40_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 16);
    a1->f0x10_32 = a2->f0x2c_32;
    a1->f0x14_32 = a2->f0x30_32;
    a1->f0x18_32 = a2->f0x28_32;
    a1->f0x1c_32 = a2->f0x20_32;
    a1->f0x20_32 = a2->f0x34_32;
    return a1;
}

int32_t sub_145918c70(struct s_145918c70_0 *a1, struct s_145918c70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint128_t v6, v7;

    if (__builtin_expect(!!(a2->f0x28_32 == a1->f0x18_32), 1)) {
        v1 = 0;
    } else {
        if (a2->f0x20_32 != a1->f0x1c_32) {
            return 2;
        }
        v1 = 1;
    }
    if (a2->f0x24_8 == 1) {
        v2 = a1->f0x10_32;
        if (v2 != 0x1ffff && a2->f0x2c_32 == v2) {
            return v1;
        }
    }
    if (a2->f0x25_8 == 1) {
        v3 = a1->f0x14_32;
        if (v3 != 0x1ffff && a2->f0x30_32 == v3) {
            return v1;
        }
    }
    if (a2->f0x26_8 == 1 && (v4 = a2->f0x34_32, v5 = a1->f0x20_32, (v4 < v5 ? v5 - v4 : v4 - v5) < *(uint32_u *)&g_14856bd08)) {
        return v1;
    }
    if (a2->f0x27_8 != 1) {
        return 2;
    }
    v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)((void *)a2 + 16));
    v7 = v_fmul32x4(v6, v6);
    if (!(*(float_u *)&g_14856bd40 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        v1 = 2;
    }
    return v1;
}
