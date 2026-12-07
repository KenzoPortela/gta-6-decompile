#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a0d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"
#include "americas/src/sub_story/game/script/script_140c99370.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/script/script_142ae7190.h"
#include "americas/src/sub_story/game/task/ai_142cb63e0.h"
#include "americas/src/sub_story/game/task/ai_142cb91e0.h"
#include "americas/src/sub_story/game/task/ai_142cb9210.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a220.h"
#include "americas/src/sub_story/game/task/ai_145928f40.h"
#include "americas/src/sub_story/game/script/script_145cec490.h"
#include "americas/src/sub_story/game/renderer/renderer_145d07320.h"

uint64_t sub_14591a0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146986f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146986f18)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145928f40)), ((uint64_t)(sub_145cec490)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146986edf = sub_14591a140();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591a140(void)
{
    return sub_14591a150();
}

uint64_t sub_14591a150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0f248)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457d9f80)), ((uint64_t)(sub_145d07320)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591a1b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591a1b0(void)
{
    return sub_14591a1c0();
}

uint64_t sub_14591a1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0f220)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb91e0)), ((uint64_t)(sub_142cb9210)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591a220());
    }
    return (uint64_t)v1;
}
