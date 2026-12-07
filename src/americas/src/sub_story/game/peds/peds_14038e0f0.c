#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038e0f0.h"

int8_t sub_14038e0f0(uint64_t a1, uint8_t a2)
{
    return (a1 != 0) & ((a2 & *(uint8_t *)&g_147f0a498) ^ 1);
}
