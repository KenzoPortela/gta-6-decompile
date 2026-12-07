#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a81d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a81dc0_0 *sub_145a81d90(void)
{
    struct s_145a81dc0_0 *v1;

    v1 = (struct s_145a81dc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_145a81dc0(v1);
    }
    return v1;
}

struct s_145a81dc0_0 *sub_145a81dc0(struct s_145a81dc0_0 *a1)
{
    a1->f0x18_32 = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0x40d00000;
    a1->f0x38_32 = 0;
    return a1;
}
