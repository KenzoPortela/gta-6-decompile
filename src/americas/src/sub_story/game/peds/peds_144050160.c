#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144050160.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1412fef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1412fef80_0 *sub_144050160(void)
{
    struct s_1412fef80_0 *v1;

    v1 = (struct s_1412fef80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_1412fef80(v1);
    }
    return v1;
}
