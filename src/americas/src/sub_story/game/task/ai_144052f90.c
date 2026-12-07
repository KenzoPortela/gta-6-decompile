#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144052f90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144052f90_16 *sub_144052f90(void)
{
    struct s_144052f90_16 *v1;

    v1 = (struct s_144052f90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
