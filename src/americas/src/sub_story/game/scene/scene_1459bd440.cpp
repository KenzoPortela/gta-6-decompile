#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1459bd440.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/frontend/frontend_144616b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_145974040.h"

uint64_t sub_1459bd440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46930)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616b80)), ((uint64_t)(sub_145974040)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d468f7 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459bd4b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd4b0(void)
{
    return sub_1459bd4c0();
}

uint64_t sub_1459bd4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d468a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d468a8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146d467e7 = sub_1459bd520();
        *(uint64_u *)&g_146d46843 = sub_1459bd520();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bd520(void)
{
    return sub_1459bd530();
}

uint64_t sub_1459bd530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46790)), ((uint64_t)(sub_144616bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616be0)), ((uint64_t)(sub_144616c10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
