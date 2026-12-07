#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de1e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144055e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145de1e60_16 *sub_145de1e60(void)
{
    struct s_145de1e60_16 *v1;

    v1 = (struct s_145de1e60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        v1->f0x48_8 = 0;
        v1->f0x4c_32 = 0;
    }
    return v1;
}
