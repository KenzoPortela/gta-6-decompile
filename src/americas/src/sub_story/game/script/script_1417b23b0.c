#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417b23b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1417b23e0_0 *sub_1417b23b0(void)
{
    struct s_1417b23e0_0 *v1;

    v1 = (struct s_1417b23e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_1417b23e0(v1);
    }
    return v1;
}

struct s_1417b23e0_0 *sub_1417b23e0(struct s_1417b23e0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x78_32 = 0x1ffff;
    *(uint64_u *)((void *)a1 + 104) = 0x8834587752286504;
    *(uint64_u *)((void *)a1 + 112) = 0;
    return a1;
}
