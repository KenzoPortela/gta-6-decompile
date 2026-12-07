#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb09c0.h"
#include "americas/src/sub_story/game/task/ai_141535290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142bb09c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(uint128_u *)(v1 + 8) = 0;
        sub_141535290(v1 + 24);
        *(uint128_u *)(v1 + 104) = 0;
    }
    return v1;
}
