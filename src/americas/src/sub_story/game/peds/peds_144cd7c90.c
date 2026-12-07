#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cd7c90.h"

void sub_144cd7c90(void *a1, void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 640);
    return;
}
