#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea540.h"

void *sub_1432ea540(void *a1)
{
    return (void *)(sub_1432ea560(a1) + 16);
}

uint64_t sub_1432ea560(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x921f621a)   != 0 ? (uint64_t)a1 : 0;
}
