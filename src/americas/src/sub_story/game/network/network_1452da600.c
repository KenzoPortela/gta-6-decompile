#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1452da600(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 2216) >= *(uint32_u *)&g_14abbef40;
}
