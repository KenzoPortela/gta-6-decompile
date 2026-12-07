#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bb840.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_1443bb840_16 *sub_1443bb840(struct s_1443bb840_0 *a1)
{
    struct s_1443bb840_16 *v1;

    v1 = (struct s_1443bb840_16 *)sub_144fa1860(*(uint32_u *)(a1->f0x40_64 + 156));
    if (v1 != NULL) {
        v1->f0x15b0_32 = a1->f0x0_32;
        *(uint128_u *)((void *)v1 + 5556) = *(uint128_u *)((void *)a1 + 4);
        v1->f0x15c4_64 = a1->f0x14_64;
        v1->f0x15cc_32 = a1->f0x1c_32;
        *(uint128_u *)((void *)v1 + 5584) = *(uint128_u *)((void *)a1 + 32);
        v1->f0x15e0_64 = a1->f0x30_64;
        v1->f0x15e8_32 = a1->f0x38_32;
    }
    return v1;
}
