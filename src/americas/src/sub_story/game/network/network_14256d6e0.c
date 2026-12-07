#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14256d6e0_16 *sub_14256d6e0(void)
{
    struct s_14256d6e0_16 *v1;

    v1 = (struct s_14256d6e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x38_8 = 1;
        v1->f0x50_32 = 0xffffffff;
    }
    return v1;
}
