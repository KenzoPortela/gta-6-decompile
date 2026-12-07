#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98660.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_142c29170.h"
#include "americas/src/sub_story/game/audio/audio_142c293a0.h"
#include "americas/src/sub_story/game/audio/audio_142c293b0.h"
#include "americas/src/sub_story/game/audio/audio_142c293e0.h"
#include "americas/src/sub_story/game/audio/audio_142c293f0.h"
#include "americas/src/sub_story/game/audio/audio_142c29400.h"
#include "americas/src/sub_story/game/audio/audio_142c29430.h"
#include "americas/src/sub_story/game/audio/audio_142c29440.h"
#include "americas/src/sub_story/game/audio/audio_142c29470.h"
#include "americas/src/sub_story/game/audio/audio_142c294d0.h"
#include "americas/src/sub_story/game/audio/audio_142c294e0.h"
#include "americas/src/sub_story/game/network/network_1457c6620.h"
#include "americas/src/sub_story/game/script/script_1457fa300.h"
#include "americas/src/sub_story/game/frontend/frontend_1458054a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fe20.h"
#include "americas/src/sub_story/game/script/script_1459b5d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cff20.h"
#include "americas/src/sub_story/game/peds/peds_145cf7610.h"

uint64_t sub_145a50560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1b00)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf7610)), ((uint64_t)(sub_142c29170)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469d194f = sub_145a505f0();
        *(uint64_u *)&g_1469d19eb = sub_145a50600();
        *(uint64_u *)&g_1469d1a87 = sub_145a50610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582fe80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a505f0(void)
{
    return sub_145a50620();
}

uint64_t sub_145a50600(void)
{
    return sub_145a50750();
}

uint64_t sub_145a50610(void)
{
    return sub_145a506f0();
}

uint64_t sub_145a50620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1748)), ((uint64_t)(sub_142c29430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29440)), ((uint64_t)(sub_1457c6620)), ((uint64_t)(sub_142c29470)));
        *(uint64_u *)&g_1469d16d0 = sub_145a50680();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a50680(void)
{
    return sub_145a50690();
}

uint64_t sub_145a50690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1648)), ((uint64_t)(sub_142c294d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_142c294e0)));
        *(uint64_u *)&g_1469d160f = ((uint64_u)(sub_1458054a0()));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a506f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1840)), ((uint64_t)(sub_142c293f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29400)), ((uint64_t)(sub_1457fa300)), ((uint64_t)(sub_142c293e0)));
        *(uint64_u *)&g_1469d1805 = sub_1459cff20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a50750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469d1900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469d1900)), ((uint64_t)(sub_142c293a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c293b0)), ((uint64_t)(sub_1459b5d30)), ((uint64_t)(sub_142c293e0)));
        *(uint64_u *)&g_1469d18c8 = sub_1459cff20();
    }
    return (uint64_t)v1;
}
