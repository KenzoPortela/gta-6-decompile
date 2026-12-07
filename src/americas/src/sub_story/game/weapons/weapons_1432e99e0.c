#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e99e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfdc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83d00.h"

void sub_1432e99e0(struct s_1432e99e0_0 *a1, struct s_1432e99e0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1432e99e0_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1432e99e0_32 *)a2->f0x10_64;
        sub_1432e9a30(v1->f0xac_32, v1->f0xb0_64, a3, a4); return;
    }
    sub_1432e9a10(a1->f0x10_64, a3, a4); return;
}

void sub_1432e9a10(struct s_1432e9a10_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    if (a1->f0x7c_32 <= a3) {
        v1 = 0x2a13d29a;
    } else {
        v1 = *(uint32_u *)(a1->f0x80_64 + ((uint64_t)a3 << 2));
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1432e9a30(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    *(uint32_u *)a3 = *(uint32_u *)(sub_141d83d00(a1, a2, a4) + 4);
    return;
}
