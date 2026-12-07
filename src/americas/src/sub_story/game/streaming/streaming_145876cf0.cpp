#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145876cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141747130.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440522b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052330.h"
#include "americas/src/sub_story/game/renderer/renderer_144052340.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/network/network_145f02390.h"

uint64_t sub_145876cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c87de8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c87de8)), ((uint64_t)(sub_145f02390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144052320)));
        *(uint64_u *)&g_146c87d66 = sub_145876d50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145876d50(void)
{
    return sub_145876d60();
}

uint64_t sub_145876d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c87cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c87cb8)), ((uint64_t)(sub_144052330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141747130)), ((uint64_t)(sub_144052340)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c87ab7 = sub_145876dd0();
        *(uint64_u *)&g_146c87b13 = sub_145876dd0();
    }
    return (uint64_t)v1;
}
