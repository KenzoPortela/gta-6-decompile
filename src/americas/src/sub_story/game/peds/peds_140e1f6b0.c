#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6b0.h"

void *sub_140e1f6b0(void *a1, uint8_t a2)
{
    return (void *)((int8_t)(a2 - 100) > -1 ? ((uint32_t)a2 << 8) + (uint64_t)a1 - 0x5440 : 0);
}
