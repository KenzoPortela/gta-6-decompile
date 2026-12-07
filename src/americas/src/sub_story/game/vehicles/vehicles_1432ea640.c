#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea640.h"

void *sub_1432ea640(void *a1)
{
    return (void *)(sub_1432ea660(a1) + 16);
}

uint64_t sub_1432ea660(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xd78c8d4c)   != 0 ? (uint64_t)a1 : 0;
}
