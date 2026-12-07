#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ed0.h"
#include "americas/src/sub_story/game/control/control_141037360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141037360_0 *sub_1447b5ed0(void)
{
    struct s_141037360_0 *v1;

    v1 = (struct s_141037360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1447b5f10(v1);
    }
    return v1;
}

void sub_1447b5f00(uint64_t a1, struct s_141037360_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1447b5f10(a2); return;
}

struct s_141037360_0 *sub_1447b5f10(struct s_141037360_0 *a1)
{
    sub_141037360(a1);
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
