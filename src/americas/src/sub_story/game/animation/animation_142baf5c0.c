#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baf5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142baf600_0 *sub_142baf5c0(void)
{
    struct s_142baf600_0 *v1;

    v1 = (struct s_142baf600_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_142baf600(v1);
    }
    return v1;
}

void sub_142baf5f0(uint64_t a1, struct s_142baf600_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142baf600(a2); return;
}

struct s_142baf600_0 *sub_142baf600(struct s_142baf600_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_16 = 0;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_8 = 0;
    a1->f0x24_32 = 2;
    return a1;
}
