#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237c640.h"

void sub_14237c640(uint64_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1 + (((uint32_t)a3 << 2) + ((uint64_t)(a4 ^ 1) << 3)) + 16);
    return;
}
