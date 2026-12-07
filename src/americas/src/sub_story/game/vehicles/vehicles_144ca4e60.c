#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4e60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct s_144ca4eb0_0 *sub_144ca4e60(void)
{
    struct s_144ca4eb0_0 *v1;

    v1 = (struct s_144ca4eb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_144ca4eb0(v1);
    }
    return v1;
}

void sub_144ca4e90(uint64_t a1, struct s_144ca4eb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca4eb0(a2); return;
}

void sub_144ca4ea0(uint64_t a1, void *a2)
{
    sub_1457b52e0(a2 + 8); return;
}

struct s_144ca4eb0_0 *sub_144ca4eb0(struct s_144ca4eb0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = (uint64_t)&g_146720420;
    a1->f0x28_32 = 0;
    a1->f0x30_32 = 0xffffffff;
    return a1;
}
