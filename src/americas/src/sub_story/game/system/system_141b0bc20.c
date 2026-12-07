#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141b0bc20(struct s_141b0bc20_0 *a1)
{
    uint64_t v1;
    struct s_141b0bc20_32 *v2;

    sub_140004b40(&g_149aea468);
    if (a1 == NULL) {
        return sub_144d9dab0(&g_149aea468);
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_149aea338);
    if (-v1 != 0) {
        return sub_144d9dab0(&g_149aea468);
    }
    v2 = *(ptr_u *)&g_149aea340;
    if (v2 == NULL) {
        *(ptr_u *)&g_149aea340 = a1;
    } else {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)&g_149aea340 = a1;
        if (*(uint64_u *)&g_149aea338 != 0) {
            *(uint64_u *)&g_149aea348 = *(uint64_u *)&g_149aea348 + 1;
            return sub_144d9dab0(&g_149aea468);
        }
    }
    *(ptr_u *)&g_149aea338 = a1;
    *(uint64_u *)&g_149aea348 = *(uint64_u *)&g_149aea348 + 1;
    return sub_144d9dab0(&g_149aea468);
}
