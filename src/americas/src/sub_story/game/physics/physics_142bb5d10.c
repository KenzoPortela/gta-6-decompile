#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb5d10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"

uint64_t sub_142bb5d10(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25) << 3) + 160) + 24);
    return ((uint64_t (*)(FD_ANYARGS))sub_142bb5d40)(v1, a2);
}

void sub_142bb5d40(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1 + 536;
    return;
}
