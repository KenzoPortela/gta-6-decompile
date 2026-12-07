#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143760280_16 *sub_143760280(void)
{
    struct s_143760280_16 *v1;

    v1 = (struct s_143760280_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
        v1->f0x70_64 = 0;
        *(uint128_u *)((void *)v1 + 76) = 0;
    }
    return v1;
}
