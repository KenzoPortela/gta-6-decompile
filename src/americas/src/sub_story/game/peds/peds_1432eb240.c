#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432eb240.h"

uint64_t sub_1432eb240(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xce355c82)   != 0 ? (uint64_t)a1 : 0;
}
