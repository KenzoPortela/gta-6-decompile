#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaa30.h"

uint64_t sub_1432eaa30(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x7355272f)   != 0 ? (uint64_t)a1 : 0;
}
