#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96f70.h"
#include "americas/src/sub_story/game/peds/peds_1416568b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142b96f70(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1416568b0(v1);
    }
    return v1;
}
