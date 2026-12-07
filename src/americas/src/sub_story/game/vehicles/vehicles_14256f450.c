#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14256f490_0 *sub_14256f450(void)
{
    struct s_14256f490_0 *v1;

    v1 = (struct s_14256f490_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_14256f490(v1);
    }
    return v1;
}

void sub_14256f480(uint64_t a1, struct s_14256f490_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256f490(a2); return;
}

struct s_14256f490_0 *sub_14256f490(struct s_14256f490_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_16 = 768;
    a1->f0x1e_8 = 0;
    return a1;
}
