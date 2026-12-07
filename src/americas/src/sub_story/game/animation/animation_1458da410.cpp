#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458da410.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/peds/peds_142e5bb60.h"
#include "americas/src/sub_story/game/peds/peds_142e5be10.h"
#include "americas/src/sub_story/game/scene/scene_142e5bf30.h"
#include "americas/src/sub_story/game/scene/scene_142e5bff0.h"
#include "americas/src/sub_story/game/scene/scene_142e5c000.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a9d50.h"
#include "americas/src/sub_story/game/peds/peds_145bafec0.h"

uint64_t sub_1458da410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3d510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3d510)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5bb60)), ((uint64_t)(sub_145bafec0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3ce09 = sub_1458da500();
        *(uint64_u *)&g_146a3ce65 = sub_1458da500();
        *(uint64_u *)&g_146a3cec1 = sub_1458da500();
        *(uint64_u *)&g_146a3cf1d = sub_1458da500();
        *(uint64_u *)&g_146a3cf79 = sub_1458da500();
        *(uint64_u *)&g_146a3cfd5 = sub_1458da500();
        *(uint64_u *)&g_146a3d031 = sub_1458da500();
        *(uint64_u *)&g_146a3d0cd = sub_1458da500();
        *(uint64_u *)&g_146a3d36d = sub_1458da510();
        *(uint64_u *)&g_146a3d435 = sub_1458da520();
        *(uint64_u *)&g_146a3d4d1 = sub_1458a9d50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458da500(void)
{
    return sub_1458da530();
}

uint64_t sub_1458da510(void)
{
    return sub_1458da580();
}

uint64_t sub_1458da520(void)
{
    return sub_1458da5e0();
}

uint64_t sub_1458da530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3cb90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3cb90)), ((uint64_t)(sub_142e5c000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458da580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3cc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3cc40)), ((uint64_t)(sub_142e5bff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a3cbdd = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458da5e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3cd68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3cd68)), ((uint64_t)(sub_142e5bf70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5bf80)), ((uint64_t)(sub_142e5bfb0)), ((uint64_t)(sub_142e5bfc0)));
        *(uint64_u *)&g_146a3cc8f = sub_140435740();
    }
    return (uint64_t)v1;
}
