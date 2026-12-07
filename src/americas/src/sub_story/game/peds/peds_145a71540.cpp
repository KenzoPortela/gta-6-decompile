#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a71540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f160.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c90f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429c9130.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca400.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca410.h"
#include "americas/src/sub_story/game/peds/peds_1429caf10.h"

uint64_t sub_145a71540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961c18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c90f0)), ((uint64_t)(sub_1429c9130)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146961bdf = sub_145a715b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a715b0(void)
{
    return sub_145a715c0();
}

uint64_t sub_145a715c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960228)), ((uint64_t)(sub_1429ca400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca410)), ((uint64_t)(sub_14167f160)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469601ef = sub_145a71620();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a71620(void)
{
    return sub_145a71630();
}

uint64_t sub_145a71630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695adf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695adf8)), ((uint64_t)(sub_1429caf10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca410)), ((uint64_t)(sub_14167f160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
