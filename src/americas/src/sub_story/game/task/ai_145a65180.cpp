#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a65180.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c20c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2890.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2900.h"
#include "americas/src/sub_story/game/task/ai_1431c6600.h"
#include "americas/src/sub_story/game/peds/peds_1431c73f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c7400.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c7430.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/peds/peds_1458c1e50.h"
#include "americas/src/sub_story/game/task/ai_1459b0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb360.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5bc0.h"

uint64_t sub_145a65180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad2eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad2eb0)), ((uint64_t)(sub_145ed5bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c20c0)), ((uint64_t)(sub_1431c20f0)), ((uint64_t)(sub_1431c2100)));
        *(uint64_u *)&g_146ad2cfb = sub_1458c1e50();
        *(uint64_u *)&g_146ad2d97 = sub_1459b0e00();
        *(uint64_u *)&g_146ad2e33 = sub_145a65200();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65200(void)
{
    return sub_145a65210();
}

uint64_t sub_145a65210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad2628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad2628)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c2890)), ((uint64_t)(sub_145aeb360)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ad24b5 = sub_145a652a0();
        *(uint64_u *)&g_146ad2551 = sub_145a652b0();
        *(uint64_u *)&g_146ad25ed = sub_1458c1fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c1e50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a652a0(void)
{
    return sub_145a652c0();
}

uint64_t sub_145a652b0(void)
{
    return sub_145a65310();
}

uint64_t sub_145a652c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac4668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac4668)), ((uint64_t)(sub_1431c73f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7400)), ((uint64_t)(sub_1431c7430)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6b70)), ((uint64_t)(sub_1431c6600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
