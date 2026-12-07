#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b50.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1457f5940.h"

struct s_1457f5940_0 *sub_1424a0b50(void)
{
    struct s_1457f5940_0 *v1;

    v1 = (struct s_1457f5940_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457f5940(v1);
    }
    return v1;
}
