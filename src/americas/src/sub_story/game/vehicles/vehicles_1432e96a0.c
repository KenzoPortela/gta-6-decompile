#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e96a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e96e0.h"

void sub_1432e96a0(struct s_1432e96a0_0 *a1, struct s_1432e96a0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1432e96a0_33 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1432e96a0_33 *)a2->f0x10_64;
        sub_1432e96e0(v1->f0x7c_32, v1->f0x80_64, a3, a4); return;
    }
    sub_1432e96d0(*(uint64_u *)(a1->f0x10_64 + 80), a3, a4); return;
}

void sub_1432e96d0(void *a1, void *a2, uint8_t a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1 + (uint64_t)a3 * 20 + 4);
    return;
}
