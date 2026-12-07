#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_1403c95c0(uint64_t a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint32_u *)(g_1461777e0 + ((uint64_t)!((a2 >> 41) & 1) << 2));
    local_58 = *(uint128_t *)(sub_145310cd0(a1) + 112);
    sub_144dc3790(&local_58, &local_48);
    local_78 = local_48;
    local_68 = v1;
    return sub_1403c9650(&local_68, __noarg, &local_78, v2);
}
