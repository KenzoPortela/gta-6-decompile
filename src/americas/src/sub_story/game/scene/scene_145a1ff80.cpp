#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a1ff80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/camera/camera_1433d6170.h"
#include "americas/src/sub_story/game/task/ai_1445ffc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1445ffca0.h"
#include "americas/src/sub_story/game/network/network_1445ffcb0.h"
#include "americas/src/sub_story/game/network/network_1445ffcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145a6b200.h"

uint64_t sub_145a1ff80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6b2e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6b2e0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ffc70)), ((uint64_t)(sub_145a6b200)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6b1bd = sub_141585360();
        *(uint64_u *)&g_146d6b245 = sub_145a20010();
        *(uint64_u *)&g_146d6b2a1 = sub_145a20010();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20010(void)
{
    return sub_145a20020();
}

uint64_t sub_145a20020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6b140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6b140)), ((uint64_t)(sub_1445ffcb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ffcc0)), ((uint64_t)(sub_1445ffcf0)), ((uint64_t)(sub_1433d6170)));
        *(uint64_u *)&g_146d6b0df = sub_140435740();
    }
    return (uint64_t)v1;
}
