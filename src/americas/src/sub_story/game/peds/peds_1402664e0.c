#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402664e0.h"

void sub_1402664e0(void *a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (int64_t)*(int16_u *)(a2 + ((uint32_t)((uint64_t)a4 * 5) << 4) + 72) * 112 + 8;
    *(uint32_u *)a3 = *(uint32_u *)v1;
    return;
}
