#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a475c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/task/ai_1421275d0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/scene/scene_1448c6f60.h"
#include "americas/src/sub_story/game/scene/scene_1448c70d0.h"
#include "americas/src/sub_story/game/physics/physics_1448c70e0.h"
#include "americas/src/sub_story/game/physics/physics_1448c7110.h"
#include "americas/src/sub_story/game/physics/physics_1448c7120.h"
#include "americas/src/sub_story/game/physics/physics_1448c71c0.h"
#include "americas/src/sub_story/game/physics/physics_1448c71d0.h"
#include "americas/src/sub_story/game/physics/physics_1448c7200.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff6c0.h"
#include "americas/src/sub_story/game/system/system_145f310e0.h"

uint64_t sub_145a475c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd79f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd79f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7050)), ((uint64_t)(sub_1459ff6c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d91507 = sub_145a47640();
        *(uint64_u *)&g_146d91563 = sub_145a47650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47640(void)
{
    return sub_145a47660();
}

uint64_t sub_145a47650(void)
{
    return sub_145a476b0();
}

uint64_t sub_145a47660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d91428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d91428)), ((uint64_t)(sub_1448c70d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c70e0)), ((uint64_t)(sub_1448c7110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a476b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d91308));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d91308)), ((uint64_t)(sub_145f310e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c7120)), ((uint64_t)(sub_1448c7150)), ((uint64_t)(sub_14235dac0)));
        *(uint64_u *)&g_146d9114d = sub_145a47710();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47710(void)
{
    return sub_145a47720();
}

uint64_t sub_145a47720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d91090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d91090)), ((uint64_t)(sub_1448c71c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c71d0)), ((uint64_t)(sub_1448c7200)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
