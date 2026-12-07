#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0770.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432d07b0_0 *sub_1432d0770(void)
{
    struct s_1432d07b0_0 *v1;

    v1 = (struct s_1432d07b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1432d07b0(v1);
    }
    return v1;
}

void sub_1432d07a0(uint64_t a1, struct s_1432d07b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432d07b0(a2); return;
}

struct s_1432d07b0_0 *sub_1432d07b0(struct s_1432d07b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 4;
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    return a1;
}
