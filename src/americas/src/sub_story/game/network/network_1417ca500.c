#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ca500.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1417ca500(uint64_t a1, struct s_1417ca510_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417ca510(a2); return;
}

struct s_1417ca510_0 *sub_1417ca510(struct s_1417ca510_0 *a1)
{
    a1->f0x0_64 = 0x424800003f570a3d;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    return a1;
}
