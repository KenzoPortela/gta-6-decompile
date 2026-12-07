#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432eb180.h"
#include "americas/src/sub_story/game/peds/peds_1432eb150.h"

void sub_1432eb180(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb150(a1) + 20);
    return;
}
