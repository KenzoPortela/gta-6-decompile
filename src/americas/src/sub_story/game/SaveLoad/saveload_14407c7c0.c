#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c7c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *sub_14407c7c0(struct s_14407c7c0_0 *a1)
{
    uint64_t v1, v2;

    while (a1 != NULL) {
        v1 = a1->f0x0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1 == 0 ? (uint64_t)"Item" : v1,   &v2);
        if ((uint32_t)v2 == 0x45b9c415) {
            return (void *)a1;
        }
        a1 = (struct s_14407c7c0_0 *)a1->f0x30_64;
    }
    a1 = NULL;
    return (void *)a1;
}
