#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432df180.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432df1c0_0 *sub_1432df180(void)
{
    struct s_1432df1c0_0 *v1;

    v1 = (struct s_1432df1c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1432df1c0(v1);
    }
    return v1;
}

void sub_1432df1b0(uint64_t a1, struct s_1432df1c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432df1c0(a2); return;
}

struct s_1432df1c0_0 *sub_1432df1c0(struct s_1432df1c0_0 *a1)
{
    uint128_t v1;

    a1->f0x0_32 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    a1->f0x4_16 = v1;
    return a1;
}
