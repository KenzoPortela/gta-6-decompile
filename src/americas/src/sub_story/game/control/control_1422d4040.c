#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4040.h"

void sub_1422d4040(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = (uint64_t)a1 + ((uint32_t)(a2 + 8) >> 3) + 16;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = ((uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7)) & (-a3 ^ v2)) ^ v2;
    return;
}
