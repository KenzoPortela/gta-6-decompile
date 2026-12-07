#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a70f00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d30.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c92a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c92e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca480.h"
#include "americas/src/sub_story/game/network/network_1429cb630.h"

uint64_t sub_145a70f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961998)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c92a0)), ((uint64_t)(sub_1429c92e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696195f = sub_145a70f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70f70(void)
{
    return sub_145a70f80();
}

uint64_t sub_145a70f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695fee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695fee8)), ((uint64_t)(sub_1429ca480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14695feaf = sub_145a70fe0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a70fe0(void)
{
    return sub_145a70ff0();
}

uint64_t sub_145a70ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957a40)), ((uint64_t)(sub_1429cb630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d30)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
