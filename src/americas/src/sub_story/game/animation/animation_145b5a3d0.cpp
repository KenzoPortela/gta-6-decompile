#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b5a3d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142643bf0.h"
#include "americas/src/sub_story/game/task/ai_142643c00.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145817ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1b2e0.h"

uint64_t sub_145b5a3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77e10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77e10)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b1b2e0)), ((uint64_t)(sub_142643bf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f1d3d = sub_145b5a4a0();
        sub_141293be0(&g_1468f227e, 0xdaec28cd);
        sub_141293be0(&g_1468f22a6, 0xfe241947);
        sub_141293be0(&g_1468f22ce, 0x3377b53d);
        sub_141293be0(&g_1468f22f6, 0x6605a5c2);
        sub_141293be0(&g_1468f231e, 0x95f8cc85);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b5a4a0(void)
{
    return sub_145b5a4b0();
}

uint64_t sub_145b5a4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468f1ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468f1ca0)), ((uint64_t)(sub_142643c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
