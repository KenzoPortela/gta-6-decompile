#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2600.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1441d4bb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145df2600(struct s_145df2600_0 *a1)
{
    uint64_t v1;
    struct s_145df2600_32 *v2;

    sub_140004b40(&g_149a620e0);
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149a62110);
    if (-v1 != 0) {
        sub_144d9dab0(&g_149a620e0); return;
    }
    v2 = *(ptr_u *)&g_149a62118;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_149a62118;
        *(ptr_u *)&g_149a62118 = a1;
        if (*(uint64_u *)&g_149a62110 != 0) {
            *(uint64_u *)&g_149a62120 = *(uint64_u *)&g_149a62120 + 1;
            sub_144d9dab0(&g_149a620e0); return;
        }
    } else {
        *(ptr_u *)&g_149a62118 = a1;
    }
    *(ptr_u *)&g_149a62110 = a1;
    *(uint64_u *)&g_149a62120 = *(uint64_u *)&g_149a62120 + 1;
    sub_144d9dab0(&g_149a620e0); return;
}
