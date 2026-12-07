#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1cff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/scene/scene_142f1c860.h"
#include "americas/src/sub_story/game/scene/scene_142f1c8a0.h"
#include "americas/src/sub_story/game/scene/scene_142f1c8b0.h"
#include "americas/src/sub_story/game/scene/scene_142f1c8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc9a0.h"
#include "americas/src/sub_story/game/scene/scene_145a35ab0.h"

uint64_t sub_145b1cff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5ef78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5ef78)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c860)), ((uint64_t)(sub_145a35ab0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a5edcb = sub_145b1d060();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1d060(void)
{
    return sub_145b1d070();
}

uint64_t sub_145b1d070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5ed40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5ed40)), ((uint64_t)(sub_142f1c8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2080)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_142f1c8c0)));
        *(uint64_u *)&g_146a5ec1d = sub_140435740();
        *(uint64_u *)&g_146a5ec79 = sub_1419bea10();
        *(uint64_u *)&g_146a5ecd5 = sub_1458bc9a0();
    }
    return (uint64_t)v1;
}
