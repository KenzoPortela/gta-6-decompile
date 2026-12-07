#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e2c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_145c8e2c0(struct s_145c8e2c0_0 *a1, struct s_145c8e2c0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x60_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a2->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_u *)&a1->f0x50_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0) = v3;
            a1->f0x50_64 = (uint64_t)sub_1406b9e30;
            a1->f0x58_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x60_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v2);
        a1->f0x50_64 = a2->f0x8_64;
        a1->f0x60_64 = a2->f0x18_64;
        a1->f0x58_64 = a2->f0x10_64;
    }
    a1->f0x78_64 = (uint64_t)a4;
    a1->f0x80_64 = a3;
    return;
}
