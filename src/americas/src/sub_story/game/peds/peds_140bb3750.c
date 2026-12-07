#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb3750.h"
#include "americas/src/sub_story/game/peds/peds_142bc3200.h"

void sub_140bb3750(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    if (a4 == 0 || a4 == 0xe4df46d5) {
        *(uint32_u *)a3 = a2;
        return;
    }
    sub_142bc3200(a3, a1, a4); return;
}
