#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c41a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1426435e0.h"
#include "americas/src/sub_story/game/task/ai_144995e50.h"
#include "americas/src/sub_story/game/task/ai_144995e60.h"
#include "americas/src/sub_story/game/task/ai_144995e90.h"
#include "americas/src/sub_story/game/task/ai_144995ea0.h"
#include "americas/src/sub_story/game/task/ai_144995eb0.h"
#include "americas/src/sub_story/game/task/ai_144995ee0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894f50.h"

uint64_t sub_1458c41a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc8690)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145894f50)), ((uint64_t)(sub_1426435e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f89be = sub_1458c4210();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c4210(void)
{
    return sub_1458c4220();
}

uint64_t sub_1458c4220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4958)), ((uint64_t)(sub_144995e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995e60)), ((uint64_t)(sub_144995e90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc46f1 = sub_1458c42d0();
        *(uint64_u *)&g_146dc474d = sub_1458c42d0();
        *(uint64_u *)&g_146dc47a9 = sub_1458c42d0();
        *(uint64_u *)&g_146dc4805 = sub_1458c42d0();
        *(uint64_u *)&g_146dc4861 = sub_1458c42d0();
        *(uint64_u *)&g_146dc48bd = sub_1458c42d0();
        *(uint64_u *)&g_146dc4919 = sub_1458c42d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c42d0(void)
{
    return sub_1458c42e0();
}

uint64_t sub_1458c42e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc44e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc44e0)), ((uint64_t)(sub_144995ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995eb0)), ((uint64_t)(sub_144995ee0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
