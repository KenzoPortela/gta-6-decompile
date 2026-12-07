#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ceb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145811120.h"

struct s_145ceb1c0_16 *sub_145ceb1c0(void)
{
    struct s_145ceb1c0_16 *v1;
    uint64_t v2;

    v1 = (struct s_145ceb1c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_145811120((void *)v1 + v2);
            v2 = v2 + 32;
        } while (v2 != 64);
        v1->f0x40_32 = 0;
    }
    return v1;
}
