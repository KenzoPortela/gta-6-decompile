#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cc740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458cc770_0 *sub_1458cc740(void)
{
    struct s_1458cc770_0 *v1;

    v1 = (struct s_1458cc770_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        sub_1458cc770(v1);
    }
    return v1;
}

struct s_1458cc770_0 *sub_1458cc770(struct s_1458cc770_0 *a1)
{
    *(v256_u *)((void *)a1 + 9) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x29_16 = 257;
    return a1;
}
