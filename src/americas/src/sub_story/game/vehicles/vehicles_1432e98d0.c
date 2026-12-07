#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e98d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e96e0.h"

void sub_1432e98d0(struct s_1432e98d0_0 *a1, struct s_1432e98d0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1432e98d0_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1432e98d0_32 *)a2->f0x10_64;
        sub_1432e96e0(v1->f0x9c_32, v1->f0xa0_64, a3, a4); return;
    }
    sub_1432e9900(a1->f0x10_64, a3, a4); return;
}

void sub_1432e9900(struct s_1432e9900_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    if (a1->f0x6c_32 <= a3) {
        v1 = 0x2a13d29a;
    } else {
        v1 = *(uint32_u *)(a1->f0x70_64 + (uint64_t)a3 * 20 + 4);
    }
    *(uint32_u *)a2 = v1;
    return;
}
