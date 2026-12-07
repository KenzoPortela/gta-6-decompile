#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e8260.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/stats/stats_14493fa60.h"
#include "americas/src/sub_story/game/stats/stats_14493fa70.h"
#include "americas/src/sub_story/game/camera/camera_1456d04a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff90.h"
#include "americas/src/sub_story/game/script/script_145e859c0.h"

uint64_t sub_1459e8260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbdf48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbdf48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e859c0)), ((uint64_t)(sub_14493fa60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dbde83 = sub_1459e82e0();
        *(uint64_u *)&g_146dbdedf = sub_1459e82e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e82e0(void)
{
    return sub_1459e82f0();
}

uint64_t sub_1459e82f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbde28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbde28)), ((uint64_t)(sub_14493fa70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
