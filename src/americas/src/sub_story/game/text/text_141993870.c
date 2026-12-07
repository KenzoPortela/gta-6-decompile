#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141993870.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"

struct s_141993870_16 *sub_141993870(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct class_14663da30 *v1;
    struct s_141993870_16 *v2;
    uint8_t local_20[24];
    uint8_t stack_arg_1[8];

    v1 = (struct class_14663da30 *)a5;
    *(uint64_u *)local_20 = a3;
    *(ptr_u *)&local_20[8] = a4;
    *(uint64_u *)&local_20[16] = 0;
    v2 = (struct s_141993870_16 *)VCALL(a2, 4)(a2, a1, local_20, v1, stack_arg_1, 3);
    sub_1419938e0(v2);
    v2->f0x6b_8 = v2->f0x6b_8 | 8;
    return v2;
}
