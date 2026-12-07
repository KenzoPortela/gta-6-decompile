#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceb380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

struct s_145ceb380_16 *sub_145ceb380(void)
{
    struct s_145ceb380_16 *v1;
    uint64_t v2;

    v1 = (struct s_145ceb380_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_145741480((void *)v1 + v2);
            v2 = v2 + 16;
        } while (v2 != 32);
        v1->f0x20_32 = 0;
    }
    return v1;
}
