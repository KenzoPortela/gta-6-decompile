#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc020.h"

int8_t sub_1455cc020(uint64_t a1, uint32_t a2, uint8_t a3)
{
    return *(uint8_t *)(a1 + (a3 | (uint64_t)(a2 << 1)));
}
