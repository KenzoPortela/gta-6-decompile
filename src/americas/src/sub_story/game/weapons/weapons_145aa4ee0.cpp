#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa4ee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcd30.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcd70.h"

uint64_t sub_145aa4ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146947460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146947460)), ((uint64_t)(sub_1428dcc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dcc40)), ((uint64_t)(sub_1428dcc70)), ((uint64_t)(sub_1428dcc80)));
        *(uint64_u *)&g_1469473cd = sub_145aa4f40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa4f40(void)
{
    return sub_145aa4f50();
}

uint64_t sub_145aa4f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146947290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146947290)), ((uint64_t)(sub_1428dcd20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dcd30)), ((uint64_t)(sub_1428dcd70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
