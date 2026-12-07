#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85ae0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/audio/audio_14430b030.h"
#include "americas/src/sub_story/game/audio/audio_14430b300.h"
#include "americas/src/sub_story/game/peds/peds_14430b310.h"
#include "americas/src/sub_story/game/peds/peds_14430b320.h"
#include "americas/src/sub_story/game/peds/peds_14430b390.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1459c3020.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09a40.h"

uint64_t sub_145a85ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc0fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc0fe0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430b030)), ((uint64_t)(sub_1459c3020)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc0f67 = sub_145a85b50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a85b60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a85b50(void)
{
    return sub_145a85b70();
}

uint64_t sub_145a85b60(void)
{
    return sub_145a85bd0();
}

uint64_t sub_145a85b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc0f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc0f10)), ((uint64_t)(sub_14430b310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430b320)), ((uint64_t)(sub_14430b350)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146cc0e1b = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a85bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc0db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc0db8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430b390)), ((uint64_t)(sub_145e09a40)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
