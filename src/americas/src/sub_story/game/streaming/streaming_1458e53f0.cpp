#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e53f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140a64830.h"
#include "americas/src/sub_story/game/system/system_140af4e10.h"
#include "americas/src/sub_story/game/peds/peds_140af4e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d3400.h"
#include "americas/src/sub_story/game/peds/peds_1459e4a60.h"
#include "americas/src/sub_story/game/peds/peds_145ceb860.h"
#include "americas/src/sub_story/game/peds/peds_145ec15f0.h"

uint64_t sub_1458e53f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469965a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469965a0)), ((uint64_t)(sub_140af4e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459e4a60)), ((uint64_t)(sub_145ceb860)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146996351 = sub_1458e5490();
        *(uint64_u *)&g_1469963ed = sub_1458e5480();
        *(uint64_u *)&g_146996449 = sub_1458e5480();
        *(uint64_u *)&g_1469964cd = sub_1458e5480();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3400());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5480(void)
{
    return sub_1458e54a0();
}

uint64_t sub_1458e5490(void)
{
    return sub_1458e5500();
}

uint64_t sub_1458e54a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146994b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146994b78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f30)), ((uint64_t)(sub_145ec15f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146994aff = sub_1416bf7f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e5500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146996220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146996220)), ((uint64_t)(sub_142ad55e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad55f0)), ((uint64_t)(sub_142ad5620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
