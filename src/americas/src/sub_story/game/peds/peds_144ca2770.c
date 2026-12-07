#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca2770.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1cc0.h"

struct s_1458d1cc0_0 *sub_144ca2770(void)
{
    struct s_1458d1cc0_0 *v1;

    v1 = (struct s_1458d1cc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458d1cc0(v1);
    }
    return v1;
}
