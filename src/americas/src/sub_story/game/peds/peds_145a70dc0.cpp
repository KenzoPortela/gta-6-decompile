#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a70dc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c9300.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c9340.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca490.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca4a0.h"
#include "americas/src/sub_story/game/peds/peds_1429caf30.h"

uint64_t sub_145a70dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961918)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9300)), ((uint64_t)(sub_1429c9340)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469618df = sub_145a70e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70e30(void)
{
    return sub_145a70e40();
}

uint64_t sub_145a70e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695fe68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695fe68)), ((uint64_t)(sub_1429ca490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca4a0)), ((uint64_t)(sub_142993fd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14695fe2f = sub_145a70ea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70ea0(void)
{
    return sub_145a70eb0();
}

uint64_t sub_145a70eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695aa20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695aa20)), ((uint64_t)(sub_1429caf30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca4a0)), ((uint64_t)(sub_142993fd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
