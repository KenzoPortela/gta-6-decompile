#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418be740.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"

int8_t sub_1418be740(struct s_1418be760_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_1418be760(a1, a2) != 0;
    return v1;
}

void *sub_1418be760(struct s_1418be760_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 < 3)) != 0 || (a1->f0xd0_32 & 0x7ff) != 13) {
        a1 = NULL;
    }
    return (void *)a1;
}
