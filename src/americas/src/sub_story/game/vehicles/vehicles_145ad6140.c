#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6140.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/task/ai_141d31260.h"
#include "americas/src/sub_story/game/animation/animation_142bb2200.h"
#include "americas/src/sub_story/game/system/system_1454f11f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145728250.h"

void sub_145ad6140(struct s_1454f11f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141d31260_0 *v5;

    v1 = *(uint32_u *)&g_147bdd69c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdd6a0;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        sub_141d31260(v5, a1);
        if ((uint64_t)v5 != sub_145ad6200()) goto continue_b5;
        if (*(uint64_u *)&g_147bdd700 == 0) {
            *(ptr_u *)&g_147bdd6f8 = v5;
            *(uint64_u *)&g_147bdd700 = sub_145ad61c0(v5);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_145ad61c0(struct s_145ad61e0_0 *a1)
{
    return sub_145ad61e0(a1) - (uint64_t)a1;
}

void *sub_145ad61e0(struct s_145ad61e0_0 *a1)
{
    struct s_145ad61e0_32 *v1;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)(a1->f0x14_32 - 1) << 3) + 40);
    return (void *)v1 + *(uint16_u *)(v1->f0x8_64 + 112) + 16;
}

uint64_t sub_145ad6200(void)
{
    uint32_t v1, v4, v6, v7;
    uint64_t v2;
    void *v3, *v5;

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bdd678 + ((0xb713fce6 % (uint64_t)*(uint32_u *)&g_147bdd680) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
        return sub_145728250(&g_147bdd5e8, v2);
    }
    v3 = *(ptr_u *)&g_147bdd668;
    v4 = v1;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == 0xb713fce6) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            v2 = 0x3fffff;
            return sub_145728250(&g_147bdd5e8, v2);
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        v2 = 0x3fffff;
    } else {
        v2 = ((*(uint32_u *)&g_147bdd5f4 & 0x3f) << 22) | (v7 & 0x3fffff);
    }
    return sub_145728250(&g_147bdd5e8, v2);
}
