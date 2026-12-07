#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055f60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144055f60_16 *sub_144055f60(void)
{
    struct s_144055f60_16 *v1;

    v1 = (struct s_144055f60_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 0x3f800000;
    }
    return v1;
}
