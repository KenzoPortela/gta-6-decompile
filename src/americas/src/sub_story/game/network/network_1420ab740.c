#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab740_16 *sub_1420ab740(void)
{
    struct s_1420ab740_16 *v1;

    v1 = (struct s_1420ab740_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x14_16 = 0xffff;
        v1->f0x16_8 = 255;
        v1->f0x18_32 = 0xffffffff;
        v1->f0x20_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}
