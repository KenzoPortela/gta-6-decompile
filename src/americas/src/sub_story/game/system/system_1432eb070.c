#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1432eb070.h"
#include "americas/src/sub_story/game/system/system_1432eb020.h"

void sub_1432eb070(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb020(a1) + 24);
    return;
}
