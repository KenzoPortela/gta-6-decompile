#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a4c90.h"

void sub_1456a4c90(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | (uint8_t)((uint32_t)1 << (a2 & 0x1f));
    return;
}
