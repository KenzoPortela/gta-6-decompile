#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e77e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_1432c9050.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9290.h"
#include "americas/src/sub_story/game/peds/peds_1432c92a0.h"
#include "americas/src/sub_story/game/peds/peds_1432c92d0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/peds/peds_145989110.h"

uint64_t sub_1459e77e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afddc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afddc0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c9050)), ((uint64_t)(sub_145989110)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afdd25 = sub_1459e7860();
        *(uint64_u *)&g_146afdd81 = sub_1459e7860();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7860(void)
{
    return sub_1459e7870();
}

uint64_t sub_1459e7870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afdc30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afdc30)), ((uint64_t)(sub_1432c9290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c92a0)), ((uint64_t)(sub_1432c92d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
