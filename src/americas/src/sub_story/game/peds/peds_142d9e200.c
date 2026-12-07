#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_142d9e200(struct s_142d9e200_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v1 <= v2 ? v2 : v1;
    return;
}
