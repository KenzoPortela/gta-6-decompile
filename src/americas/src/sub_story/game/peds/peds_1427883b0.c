#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427883b0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427883b0(void)
{
    struct s_1427883b0_32 *v1;

    v1 = *(ptr_u *)&g_14a922bd0;
    if (v1 != NULL) {
        sub_140159e60(v1->f0x23360_64, v1->f0x2336a_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        *(uint64_u *)&g_14a922bd0 = 0;
    }
    return;
}
