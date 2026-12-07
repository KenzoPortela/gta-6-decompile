#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a22f0.h"

void *sub_1401a22f0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1 + ((uint64_t)(a2 - 1) << 3) + 24);
    return (void *)(v1 == 0 ? v1 : v1 + 32);
}
