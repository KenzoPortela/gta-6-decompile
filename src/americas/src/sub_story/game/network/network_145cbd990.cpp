#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cbd990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_142643870.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f640.h"

uint64_t sub_145cbd990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469eabb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469eabb8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b8f640)), ((uint64_t)(sub_142643870)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
