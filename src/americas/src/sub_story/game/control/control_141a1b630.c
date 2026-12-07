#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1b630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141a1b660_0 *sub_141a1b630(void)
{
    struct s_141a1b660_0 *v1;

    v1 = (struct s_141a1b660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_141a1b660(v1);
    }
    return v1;
}

struct s_141a1b660_0 *sub_141a1b660(struct s_141a1b660_0 *a1)
{
    a1->f0x0_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    a1->f0x3c_64 = 0x300000001;
    return a1;
}
