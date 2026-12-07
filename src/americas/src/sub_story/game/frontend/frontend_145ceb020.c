#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceb020.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ceb020_16 *sub_145ceb020(void)
{
    struct s_145ceb020_16 *v1;

    v1 = (struct s_145ceb020_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
