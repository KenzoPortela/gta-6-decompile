#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea6a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422222c0.h"

uint128_t sub_145ea6a70(uint128_t a1, struct s_145ea6a70_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x20_8 = 1;
        a2->f0x38_64 = 0;
        a1 = 0;
    }
    return a1;
}
