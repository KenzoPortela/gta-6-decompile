#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb10.h"

uint64_t sub_1455ceb10(void *a1, uint32_t a2)
{
    return *(uint64_u *)(a1 + ((uint64_t)a2 << 3)) & 0x3fffffffff;
}
