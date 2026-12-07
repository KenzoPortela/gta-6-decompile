#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d310.h"

void sub_143f2d310(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 4 || a1 == 8) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4056;
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    }
    return;
}
