#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f6bb0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1416f6bb0(struct s_144e6e530_1 *a1)
{
    return sub_1416f6bc0(a1);
}

uint64_t sub_1416f6bc0(struct s_144e6e530_1 *a1)
{
    uint32_t v1;
    struct s_1415c6360_2 *v2;
    uint8_t local_14[4];
    uint64_t local_10;

    v1 = *(uint32_u *)&g_149aa3a0c;
    v2 = *(ptr_u *)&g_149aa3a10;
    local_10 = 0;
    sub_1415c6360(local_14, v1, v2, a1, &local_10);
    return local_10;
}
