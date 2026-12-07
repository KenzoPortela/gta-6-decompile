#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1426a1d90_0 *sub_1426a1d50(void)
{
    struct s_1426a1d90_0 *v1;

    v1 = (struct s_1426a1d90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1426a1d90(v1);
    }
    return v1;
}

void sub_1426a1d80(uint64_t a1, struct s_1426a1d90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1426a1d90(a2); return;
}

struct s_1426a1d90_0 *sub_1426a1d90(struct s_1426a1d90_0 *a1)
{
    a1->f0x14_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}
