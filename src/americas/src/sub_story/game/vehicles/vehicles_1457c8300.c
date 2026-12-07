#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8300.h"

void sub_1457c8300(void *a1, uint16_t a2, uint16_t a3, uint8_t a4)
{
    *(uint8_t *)(a1 + (a3 - (uint32_t)a2)) = a4;
    return;
}
