#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8d10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144055b20.h"
#include "americas/src/sub_story/game/text/text_145de1e00.h"
#include "americas/src/sub_story/game/network/network_145f02770.h"
#include "americas/src/sub_story/game/network/network_145f02780.h"

uint64_t sub_145aa8d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74aa0)), ((uint64_t)(sub_145f02770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144055ac0)));
        *(uint64_u *)&g_146c74a1f = sub_145aa8d70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa8d70(void)
{
    return sub_145aa8d80();
}

uint64_t sub_145aa8d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c749a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c749a8)), ((uint64_t)(sub_145f02780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1e00)), ((uint64_t)(sub_144055ad0)), ((uint64_t)(sub_144055b20)));
    }
    return (uint64_t)v1;
}
