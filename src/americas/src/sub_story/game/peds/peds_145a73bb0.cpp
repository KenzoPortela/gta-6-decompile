#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73bb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_143e50b60.h"
#include "americas/src/sub_story/game/network/network_143e51800.h"
#include "americas/src/sub_story/game/network/network_143e51930.h"
#include "americas/src/sub_story/game/network/network_143e51940.h"
#include "americas/src/sub_story/game/scene/scene_143e51950.h"
#include "americas/src/sub_story/game/scene/scene_143e519d0.h"
#include "americas/src/sub_story/game/scene/scene_143e519e0.h"
#include "americas/src/sub_story/game/scene/scene_14591d360.h"

uint64_t sub_145a73bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c62b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c62b58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51800)), ((uint64_t)(sub_143e51830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c62adb = sub_145a73c20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d360());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73c20(void)
{
    return sub_145a73c30();
}

uint64_t sub_145a73c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c629d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c629d8)), ((uint64_t)(sub_143e51940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51950)), ((uint64_t)(sub_143e51980)), ((uint64_t)(sub_143e50b60)));
        *(uint64_u *)&g_146c62959 = sub_145a73c90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73c90(void)
{
    return sub_145a73ca0();
}

uint64_t sub_145a73ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c62800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c62800)), ((uint64_t)(sub_143e519d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e519e0)), ((uint64_t)(sub_143e51a10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
