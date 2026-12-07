#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917bf0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_145917bf0(uint64_t a1, struct s_145917c00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145917c00(a2); return;
}

struct s_145917c00_0 *sub_145917c00(struct s_145917c00_0 *a1)
{
    a1->f0x0_64 = 0x3dcccccd3f000000;
    a1->f0x8_32 = 0x3f000000;
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 64) = 0;
    return a1;
}
