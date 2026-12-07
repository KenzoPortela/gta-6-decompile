#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9770.h"

void sub_1432e9860(struct s_1432e9860_0 *a1, struct s_1432e9860_1 *a2, void *a3, uint8_t a4)
{
    struct s_1432e9860_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1432e9860_32 *)a2->f0x10_64;
        sub_1432e9770(v1->f0x8c_32, v1->f0x90_64, a3, a4); return;
    }
    sub_1432e9890(a1->f0x10_64, a3, a4); return;
}

void sub_1432e9890(struct s_1432e9890_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    if (a1->f0x5c_32 <= a3) {
        v1 = 0xe4df46d5;
    } else {
        v1 = *(uint32_u *)(a1->f0x60_64 + (uint64_t)a3 * 20 + 12);
    }
    *(uint32_u *)a2 = v1;
    return;
}
