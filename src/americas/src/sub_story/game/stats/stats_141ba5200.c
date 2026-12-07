#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba5200.h"

void sub_141ba5200(struct s_141ba5200_0 *a1, uint64_t a2)
{
    struct s_141ba5200_32 *v1, *v2;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = 0x2c0015;
    v1 = (struct s_141ba5200_32 *)a1->f0x30_64;
    while (v1 != NULL) {
        v2 = (struct s_141ba5200_32 *)v1->f0x10_64;
        VCALL(v1, 2)(v1, local_20);
        v1 = v2;
    }
    return;
}
