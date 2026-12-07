#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edcf10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

struct s_145edcf10_0 *sub_145edcf10(struct s_145edcf10_0 *a1, struct s_145edcf10_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0x1ffff0001ffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = a1->f0x14_8 & 0xe0;
    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&a1->f0xa8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 39) & 0xfffffffffffffff0) = v2;
            a1->f0xa8_64 = (uint64_t)sub_14095eb60;
            a1->f0xb0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xb8_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, v1);
        a1->f0xa8_64 = a2->f0x8_64;
        a1->f0xb0_64 = a2->f0x10_64;
        a1->f0xb8_64 = a2->f0x18_64;
    }
    a1->f0xc0_8 = (a1->f0xc0_8 & 0xf8) + 1;
    return a1;
}
