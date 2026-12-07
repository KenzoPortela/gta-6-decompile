#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142092e70.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"

int32_t sub_142092e70(struct s_142092e70_0 *a1)
{
    if (a1->f0x6fc_16 == 0xffff) {
        return 0;
    }
    return sub_1407dc460(*(uint64_u *)&g_14a9ec940, (void *)a1 + 1788);
}
