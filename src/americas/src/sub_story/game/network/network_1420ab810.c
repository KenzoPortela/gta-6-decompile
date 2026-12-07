#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab810_16 *sub_1420ab810(void)
{
    struct s_1420ab810_16 *v1;

    v1 = (struct s_1420ab810_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x20_16 = 0xffff;
        v1->f0x22_8 = 255;
        v1->f0x24_32 = 0xffffffff;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
    }
    return v1;
}
