#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854be0.h"

void sub_145854be0(uint64_t a1, struct s_145854bf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145854bf0(a2); return;
}

struct s_145854bf0_0 *sub_145854bf0(struct s_145854bf0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x10_64 = 0;
    a1->f0x15_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0;
    return a1;
}
