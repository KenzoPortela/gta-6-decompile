#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_14411d820(struct s_14411d820_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40 + 5000;
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v1 <= v2 ? v2 : v1;
    return;
}
