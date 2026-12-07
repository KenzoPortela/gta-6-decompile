#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14404f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14404f700_16 *sub_14404f700(void)
{
    struct s_14404f700_16 *v1;

    v1 = (struct s_14404f700_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x68_32 = 0;
        v1->f0x88_32 = 0;
        v1->f0xac_32 = 0;
        v1->f0xcc_32 = 0;
        v1->f0xf0_64 = 0;
        v1->f0x118_64 = 0;
        v1->f0x120_32 = 0;
        v1->f0x15c_32 = 0;
        v1->f0x170_64 = 0;
        v1->f0x178_32 = 0;
        v1->f0x3c_32 = 0;
        *(uint128_u *)((void *)v1 + 44) = 0;
    }
    return v1;
}
