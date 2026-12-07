#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458630e0.h"

void *sub_1458630e0(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | (1 << (a2 & 7));
    return a1;
}
