#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t sub_145478af0(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2)) = a3;
    return a2;
}
