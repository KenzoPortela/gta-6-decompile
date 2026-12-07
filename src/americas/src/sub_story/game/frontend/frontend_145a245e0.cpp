#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a245e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdb50.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdb70.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdb80.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143efdbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_143efdbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143efdc00.h"
#include "americas/src/sub_story/game/streaming/streaming_143efdc30.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819530.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddad50.h"
#include "americas/src/sub_story/game/network/network_145effc80.h"

uint64_t sub_145a245e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6f800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6f800)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ddad50)), ((uint64_t)(sub_143efdb50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6f4ff = sub_145a24670();
        *(uint64_u *)&g_146c6f55b = sub_145a24680();
        *(uint64_u *)&g_146c6f5b7 = sub_145a24690();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24670(void)
{
    return sub_145a246f0();
}

uint64_t sub_145a24680(void)
{
    return sub_145a247b0();
}

uint64_t sub_145a24690(void)
{
    return sub_145a246a0();
}

uint64_t sub_145a246a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6f490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6f490)), ((uint64_t)(sub_143efdb60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a246f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6f190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6f190)), ((uint64_t)(sub_143efdbf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143efdc00)));
        *(uint64_u *)&g_146c6f0e4 = sub_145a24750();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24750(void)
{
    return sub_145a24760();
}

uint64_t sub_145a24760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6f058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6f058)), ((uint64_t)(sub_143efdc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a247b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6f3b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6f3b0)), ((uint64_t)(sub_143efdb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143efdb80)));
        *(uint64_u *)&g_146c6f32e = sub_145a24810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24810(void)
{
    return sub_145a24820();
}

uint64_t sub_145a24820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6f2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6f2a0)), ((uint64_t)(sub_143efdbb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143efdbc0)), ((uint64_t)(sub_145effc80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
