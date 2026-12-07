#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a540.h"

int8_t sub_14471a540(uint32_t a1)
{
    return ((uint32_t)(((int32_t)(a1 << 7) >> 25) - 1) & 0xfffffffd) == 0;
}
