#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1424a0220_16 *sub_1424a0220(void)
{
    struct s_1424a0220_16 *v1;

    v1 = (struct s_1424a0220_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(704, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x24_32 = 0;
        v1->f0x44_32 = 0;
        v1->f0x54_32 = 0;
        v1->f0x68_32 = 0;
        v1->f0x74_32 = 0;
        *(uint128_t *)((void *)v1 + 128) = 0;
        v1->f0x88_32 = 32;
        v1->f0x290_32 = 0;
        v1->f0x2a0_64 = 127;
        v1->f0x298_64 = 0xffffffff00000000;
        v1->f0x2a8_32 = 0;
        v1->f0x2b4_32 = 1000;
    }
    return v1;
}
