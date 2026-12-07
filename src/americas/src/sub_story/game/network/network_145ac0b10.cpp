#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0b10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/physics/physics_1409df8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4460.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad4470.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad44e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad44f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b93e0.h"

uint64_t sub_145ac0b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469968a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469968a8)), ((uint64_t)(sub_142ad4460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ad4470)));
        *(uint64_u *)&g_14699682f = sub_145ac0b70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac0b70(void)
{
    return sub_145ac0b80();
}

uint64_t sub_145ac0b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469967e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469967e8)), ((uint64_t)(sub_142ad44e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ad44f0)));
        *(uint64_u *)&g_146996767 = sub_1458b93e0();
    }
    return (uint64_t)v1;
}
