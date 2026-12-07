#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db0020.h"
#include "americas/src/sub_story/game/peds/peds_142db0050.h"

void sub_142db0020(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a2;
    local_8 = a3;
    sub_142db0050(a1 + 7248, &local_4, &local_8);
    return;
}
