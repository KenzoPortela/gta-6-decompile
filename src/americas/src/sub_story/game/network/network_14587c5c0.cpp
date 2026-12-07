#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de30.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de50.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de60.h"
#include "americas/src/sub_story/game/frontend/frontend_1416183d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_141a623c0.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/audio/audio_142256b70.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/audio/audio_14576b3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4fe10.h"

uint64_t sub_14587c5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146849df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146849df0)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a4fe10)), ((uint64_t)(sub_142255f20)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c620());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587c620(void)
{
    return sub_14587c630();
}

uint64_t sub_14587c630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a258)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418ba4f0)), ((uint64_t)(sub_142253f70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c690());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587c690(void)
{
    return sub_14587c6a0();
}

uint64_t sub_14587c6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a218)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142255e40)), ((uint64_t)(sub_142255e70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146849ffb = sub_14587c720();
        *(uint64_u *)&g_14684a097 = sub_14587c720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c730());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587c720(void)
{
    return sub_14587c740();
}

uint64_t sub_14587c730(void)
{
    return sub_14587c780();
}

uint64_t sub_14587c740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684a408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684a408)), ((uint64_t)(sub_1409aeac0)));
        *(uint64_u *)&g_14684a309 = sub_1416183d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14587c780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146849dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146849dc8)), ((uint64_t)(sub_14156de30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a623c0)), ((uint64_t)(sub_142256b70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587c7e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14587c7e0(void)
{
    return ((uint64_t)(sub_14587c7f0()));
}

struct class_14659e650 *sub_14587c7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469695f0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469695f0)), ((uint64_t)(sub_14156de30)));
    }
    return v1;
}
