#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453db510.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"

int32_t sub_1453db510(struct s_1453db510_0 *a1)
{
    if (a1->f0x28_16 == 0xffff) {
        return 0;
    }
    return sub_1407dc460(*(uint64_u *)&g_14ab72e08, (void *)a1 + 40);
}
