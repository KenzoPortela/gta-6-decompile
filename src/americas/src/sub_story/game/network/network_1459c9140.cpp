#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c9140.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/system/system_144055530.h"
#include "americas/src/sub_story/game/system/system_144055560.h"
#include "americas/src/sub_story/game/frontend/frontend_144055570.h"
#include "americas/src/sub_story/game/frontend/frontend_1440555e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440555f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144055600.h"
#include "americas/src/sub_story/game/frontend/frontend_144055630.h"
#include "americas/src/sub_story/game/frontend/frontend_144055640.h"
#include "americas/src/sub_story/game/frontend/frontend_144055650.h"
#include "americas/src/sub_story/game/renderer/renderer_144055660.h"
#include "americas/src/sub_story/game/renderer/renderer_144055670.h"
#include "americas/src/sub_story/game/renderer/renderer_1440556a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/network/network_145f02740.h"

uint64_t sub_1459c9140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c76c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c76c00)), ((uint64_t)(sub_145f02740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055530)), ((uint64_t)(sub_144055560)), ((uint64_t)(sub_144055570)));
        *(uint64_u *)&g_146c769f3 = sub_1459c91c0();
        *(uint64_u *)&g_146c76ab7 = sub_1459c91d0();
        *(uint64_u *)&g_146c76b7f = sub_1459c91e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c91c0(void)
{
    return sub_1459c91f0();
}

uint64_t sub_1459c91d0(void)
{
    return sub_1459c9240();
}

uint64_t sub_1459c91e0(void)
{
    return sub_1459c9300();
}

uint64_t sub_1459c91f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c764c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c764c8)), ((uint64_t)(sub_144055660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055670)), ((uint64_t)(sub_1440556a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c76740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c76740)), ((uint64_t)(sub_144055640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c766c3 = sub_1459c92a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c92a0(void)
{
    return sub_1459c92b0();
}

uint64_t sub_1459c92b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c76670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c76670)), ((uint64_t)(sub_144055650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c769a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c769a8)), ((uint64_t)(sub_1440555e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146c7692f = sub_1459c9360();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9360(void)
{
    return sub_1459c9370();
}

uint64_t sub_1459c9370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c768e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c768e0)), ((uint64_t)(sub_1440555f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144055600)), ((uint64_t)(sub_145809ca0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c76846 = sub_1459c93e0();
        *(uint64_u *)&g_146c768a2 = sub_1459c93e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c93e0(void)
{
    return sub_1459c93f0();
}

uint64_t sub_1459c93f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c767c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c767c0)), ((uint64_t)(sub_144055630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
