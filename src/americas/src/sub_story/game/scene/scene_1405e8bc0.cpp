#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"

uint64_t class_1463ae1c0::vf18(void *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_78[62];

    v1 = sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40, 0);
    v2 = sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 44, 0);
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        sub_1411538f0(((struct s_141153750_0 *)(local_78)));
        v3 = (uint32_t)(uint8_t)v1 << 4;
        *(uint32_u *)&local_78[56] = (uint8_t)v2 == 0 ? v3 : v3 + 128;
        *(uint32_u *)local_78 = 0;
        sub_141a0ea40(((struct s_141153750_0 *)(local_78)), a3);
        *(uint8_t *)&local_78[61] = 1;
        *(uint8_t *)&local_78[53] = 1;
        sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
        sub_141153750(((struct s_141153750_0 *)(local_78)));
    }
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    *(uint32_u *)&local_78[56] = 0x201000;
    *(uint32_u *)local_78 = 0;
    sub_141a0ea40(((struct s_141153750_0 *)(local_78)), a3);
    *(uint8_t *)&local_78[61] = 0;
    *(uint8_t *)&local_78[53] = 1;
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    return sub_141153750(((struct s_141153750_0 *)(local_78)));
}
