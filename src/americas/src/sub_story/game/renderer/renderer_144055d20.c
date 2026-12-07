#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055d20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144055d20_16 *sub_144055d20(void)
{
    struct s_144055d20_16 *v1;

    v1 = (struct s_144055d20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 8) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 16) = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)((void *)v1 + 24) = 0x3dcccccd43800000;
        v1->f0x20_32 = 0x815e4fa9;
    }
    return v1;
}
