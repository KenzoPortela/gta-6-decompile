#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f183b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_145f183b0(uint8_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a9b3e18 + 6876;
    *(uint32_u *)v1 = ((uint32_t)a1 << 5) | (*(uint32_u *)v1 & 0xffffffdf);
    return;
}
