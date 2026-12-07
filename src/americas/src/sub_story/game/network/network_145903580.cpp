#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145903580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/scene/scene_141fddbf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_142ae7910.h"
#include "americas/src/sub_story/game/audio/audio_142c29440.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2470.h"
#include "americas/src/sub_story/game/task/ai_142dd2cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2cf0.h"
#include "americas/src/sub_story/game/task/ai_142dd2d00.h"
#include "americas/src/sub_story/game/task/ai_142dd2d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1457c6620.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c460.h"
#include "americas/src/sub_story/game/audio/audio_1458bc880.h"
#include "americas/src/sub_story/game/peds/peds_145944ec0.h"
#include "americas/src/sub_story/game/peds/peds_1459dc1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cec550.h"
#include "americas/src/sub_story/game/frontend/frontend_145cec5b0.h"

uint64_t sub_145903580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469855f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469855f8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cec550)), ((uint64_t)(sub_145cec5b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146985487 = sub_145903620();
        *(uint64_u *)&g_1469854e3 = sub_141a35880();
        *(uint64_u *)&g_14698557f = sub_145903610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145903610(void)
{
    return sub_145903630();
}

uint64_t sub_145903620(void)
{
    return sub_145903680();
}

uint64_t sub_145903630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26fa8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14580c460());
    }
    return (uint64_t)v1;
}

uint64_t sub_145903680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a233b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a233b0)), ((uint64_t)(sub_142dd2cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2cc0)), ((uint64_t)(sub_142dd2cf0)), ((uint64_t)(sub_142dd2d00)));
        *(uint64_u *)&g_146a22dc1 = sub_1459dc640();
        *(uint64_u *)&g_146a22f9d = sub_145944ec0();
        *(uint64_u *)&g_146a23197 = sub_145903710();
        *(uint64_u *)&g_146a232e3 = sub_1458bc880();
        sub_141293be0(&g_146a2306d, 0x1d632ba1);
    }
    return (uint64_t)v1;
}

uint64_t sub_145903710(void)
{
    return sub_145903720();
}

uint64_t sub_145903720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a228c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a228c0)), ((uint64_t)(sub_142dd2d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29440)), ((uint64_t)(sub_1457c6620)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
