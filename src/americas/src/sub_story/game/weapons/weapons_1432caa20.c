#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432caa20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432caa60_0 *sub_1432caa20(void)
{
    struct s_1432caa60_0 *v1;

    v1 = (struct s_1432caa60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1432caa60(v1);
    }
    return v1;
}

void sub_1432caa50(uint64_t a1, struct s_1432caa60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432caa60(a2); return;
}

struct s_1432caa60_0 *sub_1432caa60(struct s_1432caa60_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0x40a000003f800000;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
