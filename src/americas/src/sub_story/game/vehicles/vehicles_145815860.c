#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815860.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a67820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a679c0.h"

void sub_145815860(struct s_145815860_0 *a1, struct s_141a67820_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    void *v2;
    v256_t v4;
    uint8_t local_84[12];
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_141a67820(local_84, a2);
    if (*(uint32_u *)local_84 == 0) {
        v1 = *(uint64_u *)&g_14aaeb6ec;
        a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        a1->f0x0_64 = v1;
    } else {
        v2 = (void *)a5;
        v3 = *(uint64_u *)local_84;
        *(v256_u *)local_48 = *(v256_u *)a6;
        v4 = *(v256_u *)v2;
        *(uint64_u *)local_78 = v3;
        *(uint32_u *)&local_78[8] = *(uint32_u *)&local_84[8];
        *(v256_u *)local_68 = v4;
        sub_141a679c0(a1, local_78, a2, a3, a4, local_68, local_48);
    }
    return;
}
