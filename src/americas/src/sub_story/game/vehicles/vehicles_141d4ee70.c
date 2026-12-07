#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"

void *sub_141d4ee70(void *a1, void *a2)
{
    *(uint32_u *)a1 = *(uint32_u *)a2;
    *(uint32_u *)a2 = 0xffff;
    return a1;
}
