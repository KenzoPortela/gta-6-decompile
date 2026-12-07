#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a0970.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"

void sub_1455a0970(struct s_144da2980_0 *a1, uint64_t a2, uint64_t a3, struct s_1455a0970_3 *a4)
{
    uint16_t v1;
    bool v2, v3;

    v1 = *(uint16_u *)(sub_144da2980(a1) + 96);
    v2 = a2 == 0;
    v3 = a3 == 0;
    a4->f0x10_64 = (v2 ? a2 : a2 + 32) - ((uint64_t)v1 << 1);
    a4->f0x18_64 = (v3 ? a3 : a3 + 32) - ((uint32_t)v1 << 4);
    if (__builtin_expect(!!(v2 || v3), 0)) {
        *(uint128_u *)&a4->f0x10_64 = 0;
    }
    return;
}
