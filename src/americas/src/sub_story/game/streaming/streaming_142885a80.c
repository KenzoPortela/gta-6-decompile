#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a80.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142885a80_16 *sub_142885a80(void)
{
    struct s_142885a80_16 *v1;
    v256_t v2;

    v1 = (struct s_142885a80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x1d632ba1;
        *(uint128_t *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 32) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 40) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 48) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 56) = 0;
        *(uint64_u *)((void *)v1 + 64) = 0;
        *(uint64_u *)((void *)v1 + 72) = 0x3f800000;
        v2 = *(v256_t *)&g_1461621e0;
        *(uint128_t *)((void *)v1 + 80) = 0;
        *(v256_u *)((void *)v1 + 96) = v2;
        v1->f0x90_64 = 0;
        v1->f0x80_32 = 0;
    }
    return v1;
}
