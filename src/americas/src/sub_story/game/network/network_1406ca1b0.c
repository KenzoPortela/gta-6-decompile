#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406ca1b0.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t sub_1406ca1b0(struct s_1406ca1b0_0 *a1, uint32_t a2)
{
    if (a1->f0xfc_32 <= a2) {
        return 0;
    }
    return sub_144de7c70(*(uint32_u *)((void *)a1 + ((uint64_t)a2 << 4) + 260));
}
