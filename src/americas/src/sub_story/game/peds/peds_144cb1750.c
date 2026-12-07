#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144cb1790_0 *sub_144cb1750(void)
{
    struct s_144cb1790_0 *v1;

    v1 = (struct s_144cb1790_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_144cb1790(v1);
    }
    return v1;
}

void sub_144cb1780(uint64_t a1, struct s_144cb1790_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144cb1790(a2); return;
}

struct s_144cb1790_0 *sub_144cb1790(struct s_144cb1790_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x20_16 = 256;
    *(uint128_t *)((void *)a1 + 16) = 0;
    return a1;
}
