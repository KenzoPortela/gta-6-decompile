#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea4d0.h"

void *sub_1432ea4d0(void *a1)
{
    return (void *)(sub_1432ea4f0(a1) + 16);
}

uint64_t sub_1432ea4f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xa1691c10)   != 0 ? (uint64_t)a1 : 0;
}

void *sub_1432ea520(void *a1)
{
    return (void *)(sub_1432ea4f0(a1) + 32);
}
