#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ad8310.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142ad8310(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_140438820(v1);
        *(uint128_u *)(v1 + 16) = 0;
    }
    return v1;
}
