#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597d180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14597d210.h"

struct s_14597d1b0_0 *sub_14597d180(void)
{
    struct s_14597d1b0_0 *v1;

    v1 = (struct s_14597d1b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_14597d1b0(v1);
    }
    return v1;
}

struct s_14597d1b0_0 *sub_14597d1b0(struct s_14597d1b0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x58_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    ((struct s_14597d210_0 * (*)(FD_ANYARGS))sub_14597d210)((void *)a1 + 128, __noarg);
    return a1;
}
