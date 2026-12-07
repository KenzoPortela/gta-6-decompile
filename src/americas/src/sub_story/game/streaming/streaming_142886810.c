#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886810.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142886810_16 *sub_142886810(void)
{
    struct s_142886810_16 *v1;
    v256_t v2;

    v1 = (struct s_142886810_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v2 = *(v256_t *)&g_146162ae0;
        *(uint128_t *)v1 = 0;
        *(v256_u *)((void *)v1 + 16) = v2;
        v1->f0x30_64 = 0x3f800000;
        v1->f0x3c_32 = 0;
        v1->f0x44_64 = 0x1d632ba100000000;
        v1->f0x4c_32 = 0;
        v1->f0x52_8 = 0;
    }
    return v1;
}
