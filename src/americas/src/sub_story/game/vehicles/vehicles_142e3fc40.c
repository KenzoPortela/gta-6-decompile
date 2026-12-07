#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e3fc40.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"

void sub_142e3fc40(struct s_142e3fc40_0 *a1)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x1c_32;
    v2 = (void *)a1 + ((int64_t)v1 << 2);
    *(v256_u *)(v2 + 32) = *(v256_t *)&g_1461685c0;
    *(uint64_u *)(v2 + 64) = 0x2100000020;
    *(uint32_u *)(v2 + 72) = 325;
    a1->f0x1c_32 = v1 + 12;
    *(uint32_u *)(v2 + 76) = 326;
    return;
}
