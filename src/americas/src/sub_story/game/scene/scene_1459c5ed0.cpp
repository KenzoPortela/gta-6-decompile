#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1459c5ed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616df0.h"

uint64_t sub_1459c5ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d466a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d466a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616c20)), ((uint64_t)(sub_144616c60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459c5f30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5f30(void)
{
    return sub_1459c5f40();
}

uint64_t sub_1459c5f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46670)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146d46575 = sub_1459c5fa0();
        *(uint64_u *)&g_146d465d1 = sub_1459c5fa0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c5fa0(void)
{
    return sub_1459c5fb0();
}

uint64_t sub_1459c5fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46520)), ((uint64_t)(sub_144616df0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d464ba = sub_140435740();
    }
    return (uint64_t)v1;
}
