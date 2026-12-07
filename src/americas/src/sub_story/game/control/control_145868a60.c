#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868a60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145868a90_0 *sub_145868a60(void)
{
    struct s_145868a90_0 *v1;

    v1 = (struct s_145868a90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_145868a90(v1);
    }
    return v1;
}

struct s_145868a90_0 *sub_145868a90(struct s_145868a90_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xe_64 = 0;
    return a1;
}
