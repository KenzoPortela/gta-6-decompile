#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418a4c20_0 *sub_1418a4bf0(void)
{
    struct s_1418a4c20_0 *v1;

    v1 = (struct s_1418a4c20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1418a4c20(v1);
    }
    return v1;
}

struct s_1418a4c20_0 *sub_1418a4c20(struct s_1418a4c20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0;
    return a1;
}
