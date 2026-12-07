#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14256cdd0.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b90fa0.h"

struct s_14256ce20_0 *sub_14256cdd0(void)
{
    struct s_14256ce20_0 *v1;

    v1 = (struct s_14256ce20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_14256ce20(v1);
    }
    return v1;
}

void sub_14256ce00(uint64_t a1, struct s_14256ce20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256ce20(a2); return;
}

void sub_14256ce10(uint64_t a1, struct s_145b91720_0 *a2)
{
    sub_145b91720(a2); return;
}

struct s_14256ce20_0 *sub_14256ce20(struct s_14256ce20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    return a1;
}
