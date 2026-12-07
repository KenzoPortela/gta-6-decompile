#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416af000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1416af030_0 *sub_1416af000(void)
{
    struct s_1416af030_0 *v1;

    v1 = (struct s_1416af030_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(68, 4);
    if (v1 != NULL) {
        sub_1416af030(v1);
    }
    return v1;
}

struct s_1416af030_0 *sub_1416af030(struct s_1416af030_0 *a1)
{
    a1->f0x34_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0x3f800000;
    return a1;
}
