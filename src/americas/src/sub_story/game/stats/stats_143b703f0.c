#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b703f0.h"
#include "americas/src/sub_story/game/physics/physics_14006adc0.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_143b703f0(struct class_14652c990 *a1)
{
    uint128_t local_28;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1->f0x30_8 == 0), 0)) {
        sub_145309ff0(a1, 10); return;
    }
    if (a1->f0x154_8 <= 31) {
        local_28 = a1->f0x40_64;
        sub_143b70490(local_18, &local_28);
        sub_145309ff0(a1, 4);
    }
    return;
}

void sub_143b70450(struct s_143b70450_0 *a1)
{
    a1->f0x3c_8 = 1;
    return;
}

void sub_143b70460(struct class_14652c990 *a1)
{
    sub_145309ff0(a1, a1->f0x30_8 != 0 ? (uint32_t)3 : 9); return;
}

void sub_143b70480(struct class_14652c990 *a1)
{
    sub_145309ff0(a1, (uint64_t)((uint32_t)a1->f0x30_8 ^ 1) * 5 + 4); return;
}

void sub_143b70490(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = sub_14006adc0();
    v3 = v_shl32x4(v1, 5);
    v4 = (uint32_t)v2;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_sitof32x4(v_add32x4(v3, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v3)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
    return;
}
