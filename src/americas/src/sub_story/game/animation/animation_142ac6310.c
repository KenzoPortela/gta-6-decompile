#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ac6310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ac6350_0 *sub_142ac6310(void)
{
    struct s_142ac6350_0 *v1;

    v1 = (struct s_142ac6350_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_142ac6350(v1);
    }
    return v1;
}

void sub_142ac6340(uint64_t a1, struct s_142ac6350_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ac6350(a2); return;
}

struct s_142ac6350_0 *sub_142ac6350(struct s_142ac6350_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_8 = 1;
    a1->f0x10_32 = 0x88fd6959;
    return a1;
}
