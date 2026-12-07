#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498f160.h"

void sub_14498f160(uint32_t a1, void *a2, void *a3)
{
    *(uint8_t *)a2 = ((uint8_t)a1 >> 5) & 1;
    *(uint8_t *)a3 = (uint8_t)(a1 >> 28) & 1;
    return;
}
