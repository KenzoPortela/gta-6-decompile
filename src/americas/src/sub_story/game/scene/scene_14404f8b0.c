#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14404f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14404f8b0_16 *sub_14404f8b0(void)
{
    struct s_14404f8b0_16 *v1;

    v1 = (struct s_14404f8b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(324, 4);
    if (v1 != NULL) {
        v1->f0x58_32 = 0;
        v1->f0x78_32 = 0;
        v1->f0x9c_32 = 0;
        v1->f0xbc_32 = 0;
        v1->f0xe0_64 = 0;
        v1->f0x108_64 = 0;
        v1->f0x110_32 = 0;
        v1->f0x2c_32 = 0;
        *(uint128_u *)((void *)v1 + 28) = 0;
    }
    return v1;
}
