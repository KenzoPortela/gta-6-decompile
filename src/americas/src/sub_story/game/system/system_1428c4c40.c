#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c4c40.h"
#include "americas/src/sub_story/game/system/system_14081c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct s_1428c4cd0_0 *sub_1428c4c40(void)
{
    struct s_1428c4cd0_0 *v1;

    v1 = (struct s_1428c4cd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1428c4cd0(v1);
    }
    return v1;
}

void sub_1428c4c70(uint64_t a1, struct s_1428c4cd0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428c4cd0(a2); return;
}

void sub_1428c4c80(uint64_t a1, struct s_1428c4c80_1 *a2)
{
    uint64_t v1;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_144fb0750(a2->f0x18_64);
    sub_144fb0750(a2->f0x8_64);
    sub_144fb0750(a2->f0x0_64); return;
}

struct s_1428c4cd0_0 *sub_1428c4cd0(struct s_1428c4cd0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = 0;
    return a1;
}
