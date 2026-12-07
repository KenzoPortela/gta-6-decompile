#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc3270.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

struct s_144fc3270_0 *sub_144fc3270(struct s_144fc3270_0 *a1, struct s_144fc3270_1 *a2, struct s_144fc3270_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&a1->f0x50_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0) = v2;
            a1->f0x50_64 = (uint64_t)sub_142e7e900;
            a1->f0x58_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x60_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v1);
        a1->f0x50_64 = a2->f0x8_64;
        a1->f0x60_64 = a2->f0x18_64;
        a1->f0x58_64 = a2->f0x10_64;
    }
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&a1->f0xb8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 119) & 0xfffffffffffffff0) = v4;
            a1->f0xb8_64 = (uint64_t)sub_142e7e900;
            a1->f0xc0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xc8_64 = 0;
    } else {
        v5 = a3->f0x10_64;
        if (__builtin_expect(!!(v5 != (uint64_t)sub_145955790), 0)) {
            ((fn_t)v5)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, v3, sub_145955790);
        }
        a1->f0xb8_64 = a3->f0x8_64;
        a1->f0xc0_64 = a3->f0x10_64;
        a1->f0xc8_64 = a3->f0x18_64;
    }
    return a1;
}
