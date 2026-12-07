#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"

struct s_14053f950_0 *sub_14053f950(struct s_14053f950_0 *a1, struct s_14053f950_1 *a2)
{
    a1->f0x15f0_8 = a2->f0x15f0_8;
    sub_14053f980(a1, a2);
    return a1;
}

void sub_14053f980(struct s_14053f980_0 *a1, void *a2)
{
    uint8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x15f0_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_1461fba60 + ((uint64_t)v1 << 3)))(local_10, g_1461fba60, v1);
    }
    return;
}
