#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea850.h"

void sub_1432ea830(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432ea850(a1) + 16);
    return;
}
