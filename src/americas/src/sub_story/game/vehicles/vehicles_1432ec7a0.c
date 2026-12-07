#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec7a0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"

void sub_1432ec7a0(struct s_1432ec7a0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(a1->f0xc8_64 + ((uint64_t)(a3 % v1) << 3));
    }
    *(uint64_u *)a2 = v2;
    return;
}
