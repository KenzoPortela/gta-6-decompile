#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac4460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1426438a0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa2b0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa2c0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa2f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b871f0.h"

uint64_t sub_145ac4460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77838)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b871f0)), ((uint64_t)(sub_1426438a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f579c = sub_145ac44d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac44d0(void)
{
    return sub_145ac44e0();
}

uint64_t sub_145ac44e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d76020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d76020)), ((uint64_t)(sub_1446aa2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa2c0)), ((uint64_t)(sub_1446aa2f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
