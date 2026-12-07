#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142222370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142222370_16 *sub_142222370(void)
{
    struct s_142222370_16 *v1;

    v1 = (struct s_142222370_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
        v1->f0x38_8 = 1;
    }
    return v1;
}
