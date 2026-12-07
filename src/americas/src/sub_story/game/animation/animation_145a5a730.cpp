#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a730.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/scene/scene_14238f280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427221d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427221e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427224f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722540.h"

uint64_t sub_145a5a730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690be08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690be08)), ((uint64_t)(sub_1427221d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1427221e0)));
        *(uint64_u *)&g_14690bd8b = sub_145a5a790();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a790(void)
{
    return sub_145a5a7a0();
}

uint64_t sub_145a5a7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690bd40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690bd40)), ((uint64_t)(sub_142722280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_142722290)));
        *(uint64_u *)&g_14690bcc5 = sub_145a5a800();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a800(void)
{
    return sub_145a5a810();
}

uint64_t sub_145a5a810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690b928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690b928)), ((uint64_t)(sub_1427224f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142722500)), ((uint64_t)(sub_142722540)), ((uint64_t)(sub_14238f280)));
    }
    return (uint64_t)v1;
}
