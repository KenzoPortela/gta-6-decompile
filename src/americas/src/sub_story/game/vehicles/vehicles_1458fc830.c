#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458fc860_0 *sub_1458fc830(void)
{
    struct s_1458fc860_0 *v1;

    v1 = (struct s_1458fc860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1458fc860(v1);
    }
    return v1;
}

struct s_1458fc860_0 *sub_1458fc860(struct s_1458fc860_0 *a1)
{
    a1->f0x4_64 = 0;
    a1->f0x10_64 = 0;
    return a1;
}
