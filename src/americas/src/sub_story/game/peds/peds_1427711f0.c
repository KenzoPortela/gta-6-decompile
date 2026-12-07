#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427711f0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451a3230.h"

struct s_1451a3230_0 *sub_1427711f0(void)
{
    struct s_1451a3230_0 *v1;

    v1 = (struct s_1451a3230_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_1451a3230(v1);
    }
    return v1;
}
