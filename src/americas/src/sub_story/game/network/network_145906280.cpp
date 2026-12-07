#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"

uint64_t sub_145906280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9978)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144a5bab0)), ((uint64_t)(sub_144a5bae0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dc9709 = sub_145906320();
        *(uint64_u *)&g_146dc9765 = sub_145906320();
        *(uint64_u *)&g_146dc97c1 = sub_145906320();
        *(uint64_u *)&g_146dc981d = sub_145906320();
        *(uint64_u *)&g_146dc9879 = sub_145906320();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145906320(void)
{
    return sub_145906330();
}

uint64_t sub_145906330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc96b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc96b0)), ((uint64_t)(sub_144a5baf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_144a5bb00)));
        *(uint64_u *)&g_146dc9631 = sub_145906390();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906390(void)
{
    return sub_1459063a0();
}

uint64_t sub_1459063a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc95c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc95c0)), ((uint64_t)(sub_144a5bb60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146dc9547 = sub_145906400();
    }
    return (uint64_t)v1;
}

uint64_t sub_145906400(void)
{
    return sub_145906410();
}

uint64_t sub_145906410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc94f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc94f8)), ((uint64_t)(sub_144a5bb70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
