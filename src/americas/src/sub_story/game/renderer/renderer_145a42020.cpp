#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14287aab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14287aac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14287aad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab00.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab10.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab50.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ab60.h"

uint64_t sub_145a42020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469395a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469395a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287a970)), ((uint64_t)(sub_14287a9b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146939381 = sub_145a420b0();
        *(uint64_u *)&g_14693941d = sub_145a420c0();
        *(uint64_u *)&g_1469394b9 = sub_145a420d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a420b0(void)
{
    return sub_145a420e0();
}

uint64_t sub_145a420c0(void)
{
    return sub_145a42130();
}

uint64_t sub_145a420d0(void)
{
    return sub_145a42180();
}

uint64_t sub_145a420e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939160)), ((uint64_t)(sub_14287ab60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a42130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939240)), ((uint64_t)(sub_14287ab10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287ab20)), ((uint64_t)(sub_14287ab50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a42180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146939328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146939328)), ((uint64_t)(sub_14287aac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287aad0)), ((uint64_t)(sub_14287ab00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
