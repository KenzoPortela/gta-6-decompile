#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144304fb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144304ff0_0 *sub_144304fb0(void)
{
    struct s_144304ff0_0 *v1;

    v1 = (struct s_144304ff0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_144304ff0(v1);
    }
    return v1;
}

void sub_144304fe0(uint64_t a1, struct s_144304ff0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144304ff0(a2); return;
}

struct s_144304ff0_0 *sub_144304ff0(struct s_144304ff0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x10_32 = 0x81d2d8be;
    return a1;
}
