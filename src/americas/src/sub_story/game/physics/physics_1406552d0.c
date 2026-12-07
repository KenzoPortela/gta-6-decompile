#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406552d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_1406553c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

int8_t sub_1406552d0(struct s_1406552d0_0 *a1, uint32_t a2)
{
    struct s_1406552d0_32 *v1;
    struct s_1406552d0_33 *v2;
    uint128_t v3;
    uint16_t v4;
    int32_t v5, v8, v9;
    uint64_t v6;
    bool v7;
    uint8_t v10;

    v1 = (struct s_1406552d0_32 *)sub_1451042b0(a2);
    if (__builtin_expect(!!(v1 == NULL || a1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_1406552d0_33 *)v1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v2->f0xe4_16,   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = v2->f0x20_16;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        v5 = (uint32_t)v4 - 2;
        if (v5 > 8) {
            v6 = v5;
            return 1;
        }
        v6 = *(int32_u *)(g_146759c78 + ((uint64_t)v5 << 2)) + (uint64_t)g_146759c78;
        switch ((uint64_t)v5) {
        case 0:
            v7 = !(0.8f > as_f32((uint32_t)v3));
            break;
        case 1: case 2: case 5: case 6: case 7:
            return 1;
        case 3:
            return 0;
        case 4:
            v7 = !(as_f32((uint32_t)v3) > 0.3f);
            break;
        case 8:
            v7 = !(as_f32((uint32_t)v3) > 0.2f);
            break;
        default:
            __unreachable();
        }
        return v7;
    }
    if (!(0.05f > as_f32((uint32_t)v3))) {
        v6 = v4;
    } else {
        v8 = v2->f0x34_32;
        v6 = sub_1406553c0(v8);
        if ((uint8_t)v6 == 0) {
            v9 = v8 & 0x280000;
            v10 = v9 != 0x80000;
            v6 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
            if (__builtin_expect(!!(((uint8_t)v8 & v10) != 0), 0)) {
                return 1;
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x50_32 & 0x8000020) == 0), 1)) {
        return (v2->f0x36_8 & 0x10) >> 4;
    }
    return 1;
}
