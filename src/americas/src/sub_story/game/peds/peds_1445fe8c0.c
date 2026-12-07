#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1445fe8c0.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d7290.h"

struct s_1459d7290_0 *sub_1445fe8c0(void)
{
    struct s_1459d7290_0 *v1;

    v1 = (struct s_1459d7290_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459d7290(v1);
    }
    return v1;
}
