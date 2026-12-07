#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db37e0.h"

int32_t sub_142db37e0(uint32_t a1, uint8_t a2)
{
    return (uint16_t)a1 != 5 ? a1 : (uint32_t)(((uint64_t)((uint32_t)a2 & 1) << 2) + 1);
}
