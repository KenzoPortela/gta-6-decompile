#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c4a7f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_140ed05b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95df0.h"
#include "americas/src/sub_story/game/scene/scene_141e490f0.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/physics/physics_142625d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"

void sub_145c4a7f0(void)
{
    int32_t v1;
    uint64_t v2;

    sub_141e490f0();
    *(uint32_u *)&g_147b99638 = 3;
    *(uint32_u *)&g_147b99654 = 3;
    *(uint64_u *)&g_147b995e0 = 0x20000000200;
    *(uint64_u *)((void *)&g_147b995e0 + 8) = 0x33e000000;
    *(uint64_u *)&g_147b995c8 = 0x20000000200;
    *(uint64_u *)((void *)&g_147b995c8 + 8) = 0x2003e000000;
    *(uint64_u *)&g_147b995d8 = 0x3e00000000000200;
    *(uint8_t *)&g_147b9965a = 1;
    *(uint16_u *)&g_147b99658 = 257;
    sub_145c4a8a0(&g_147b99998, 2);
    v1 = *(uint32_u *)&g_147b99a20;
    v2 = (int64_t)v1 * 24;
    *(ptr_u *)(g_147b999f0 + v2) = (void *)&g_147b99998;
    *(uint128_u *)(g_147b999f8 + v2) = 0;
    *(uint32_u *)&g_147b99a20 = v1 + 2;
    *(ptr_u *)(g_147b99a08 + v2) = (void *)&g_147b99998;
    *(uint128_u *)(g_147b99a10 + v2) = 0;
    return;
}

void sub_145c4a8a0(struct s_145c4a8a0_0 *a1, uint32_t a2)
{
    if (a2 != 2) {
        return;
    }
    sub_141e49230(a1->f0x38_64); return;
}
