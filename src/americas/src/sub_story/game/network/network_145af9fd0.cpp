#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9fd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/task/ai_1445feae0.h"
#include "americas/src/sub_story/game/network/network_1445feb10.h"
#include "americas/src/sub_story/game/task/ai_1445feb20.h"
#include "americas/src/sub_story/game/task/ai_1445feb50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145937da0.h"
#include "americas/src/sub_story/game/task/ai_145a8fff0.h"

uint64_t sub_145af9fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6f058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6f058)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445feae0)), ((uint64_t)(sub_145a8fff0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6ec7b = sub_145937ea0();
        *(uint64_u *)&g_146d6f01b = sub_145afa050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afa050(void)
{
    return sub_145afa060();
}

uint64_t sub_145afa060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6ebf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6ebf0)), ((uint64_t)(sub_1445feb10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445feb20)), ((uint64_t)(sub_1445feb50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
