#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cba260.h"
#include "americas/src/sub_story/game/peds/peds_145b69080.h"

int8_t sub_142cba260(uint64_t a1, void *a2, uint64_t a3)
{
    sub_145b69110(*(uint64_u *)&g_149e39e08, a2, (a3 & 0xffffffffffffff00) | 1);
    return 1;
}
