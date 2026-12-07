#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e09ed0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e09f10_0 *sub_142e09ed0(void)
{
    struct s_142e09f10_0 *v1;

    v1 = (struct s_142e09f10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_142e09f10(v1);
    }
    return v1;
}

void sub_142e09f00(uint64_t a1, struct s_142e09f10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e09f10(a2); return;
}

struct s_142e09f10_0 *sub_142e09f10(struct s_142e09f10_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    return a1;
}
