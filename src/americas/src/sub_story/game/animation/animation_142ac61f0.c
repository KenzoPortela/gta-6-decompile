#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ac61f0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac6230_0 *sub_142ac61f0(void)
{
    struct s_142ac6230_0 *v1;

    v1 = (struct s_142ac6230_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_142ac6230(v1);
    }
    return v1;
}

void sub_142ac6220(uint64_t a1, struct s_142ac6230_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac6230(a2); return;
}

struct s_142ac6230_0 *sub_142ac6230(struct s_142ac6230_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x1e_64 = 0;
    return a1;
}
