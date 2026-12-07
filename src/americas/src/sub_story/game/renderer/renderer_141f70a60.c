#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70a60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

struct s_141f70a60_0 *sub_141f70a60(struct s_141f70a60_0 *a1, void *a2, struct s_141f70a60_2 *a3)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = *(uint32_u *)a2;
    v1 = a3->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&a1->f0x98_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0) = v2;
            a1->f0x98_64 = (uint64_t)sub_1406b9e30;
            a1->f0xa0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xa8_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, v1);
        a1->f0x98_64 = a3->f0x8_64;
        a1->f0xa0_64 = a3->f0x10_64;
        a1->f0xa8_64 = a3->f0x18_64;
    }
    return a1;
}
