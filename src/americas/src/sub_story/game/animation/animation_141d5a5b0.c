#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5a5b0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b213a0.h"

void sub_141d5a5b0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    struct s_141d5a5b0_32 *v6;

    v1 = *(uint32_u *)&g_147649c24;
    if (v1 >= a1) {
        *(uint32_u *)&g_147649c24 = a1;
        return;
    }
    if (*(uint32_u *)&g_147649c20 >= a1) {
        v2 = v1;
    } else {
        sub_145b213a0(a1);
        v2 = *(uint32_u *)&g_147649c24;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_147649c24 = a1;
        return;
    }
    v3 = v2;
    v4 = a1;
    v5 = (v3 << 1) + (v3 << 2);
    v6 = (struct s_141d5a5b0_32 *)(*(uint64_u *)&g_147649c28 + v5);
    v7 = (v4 << 1) + (v4 << 2) - v5;
    do {
        if (v6 != NULL) {
            v6->f0x0_16 = 0xfffe;
            v6->f0x2_16 = 0xffff;
            v6->f0x4_8 = 0;
        }
        v6 = (void *)v6 + 6;
        v7 = v7 - 6;
    } while (v7 != 0);
    *(uint32_u *)&g_147649c24 = a1;
    return;
}
