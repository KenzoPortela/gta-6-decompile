#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c40.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418cb0.h"

void *sub_145418c40(struct s_145418cb0_0 *a1, struct s_145418c40_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1451565c0(a2->f0x40_32, a2->f0x58_32) != 0) {
        v1 = sub_145418cb0(a1, a2);
        if (v1 != 0) {
            return (void *)(v1 + 48);
        }
    }
    return NULL;
}
