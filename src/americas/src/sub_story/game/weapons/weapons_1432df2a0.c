#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df2a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432df2e0_0 *sub_1432df2a0(void)
{
    struct s_1432df2e0_0 *v1;

    v1 = (struct s_1432df2e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 2);
    if (v1 != NULL) {
        sub_1432df2e0(v1);
    }
    return v1;
}

void sub_1432df2d0(uint64_t a1, struct s_1432df2e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432df2e0(a2); return;
}

struct s_1432df2e0_0 *sub_1432df2e0(struct s_1432df2e0_0 *a1)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    a1->f0x0_16 = v1;
    a1->f0x2_8 = 0;
    return a1;
}
