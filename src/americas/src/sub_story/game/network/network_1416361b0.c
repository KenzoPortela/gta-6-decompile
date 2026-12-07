#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416361b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_1416361b0(uint64_t a1)
{
    return sub_1416361c0(*(uint64_u *)&g_1499a9f80, a1);
}

int32_t sub_1416361c0(struct class_14651c9a0 *a1, uint64_t a2)
{
    struct s_1416361c0_32 *v1;
    uint32_t v2, v5;
    uint16_t v3, v6;
    struct s_1416361c0_34 *v4;

    v1 = *(ptr_u *)&g_1499aaee0;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 24), v3, v2);
    v4 = *(ptr_u *)&g_1499aaee0;
    v5 = v4->f0x8_32;
    v6 = (a2 - v4->f0x0_64) / v5;
    return sub_145308500(*(uint64_u *)(a1->f0x440_64 + 24), v6, v5);
}
