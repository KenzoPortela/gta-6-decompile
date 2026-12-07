#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79540.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143b79540(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_1407cc710(v1);
        sub_1407cc710(v1 + 8);
        sub_1407cc710(v1 + 16);
    }
    return v1;
}
