#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de7d0.h"

uint64_t sub_1457de770(void)
{
    return sub_1457de780();
}

uint64_t sub_1457de780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b89d30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b89d30)), ((uint64_t)(sub_1409aeac0)));
        *(uint64_u *)&g_146b89cf7 = sub_1457de7d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457de7d0());
    }
    return (uint64_t)v1;
}
