#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c1b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_1445ff5a0.h"
#include "americas/src/sub_story/game/network/network_1445ff5d0.h"
#include "americas/src/sub_story/game/network/network_1445ff5e0.h"
#include "americas/src/sub_story/game/network/network_1445ff610.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a154f0.h"

uint64_t sub_145a1c1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6cd28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6cd28)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff5a0)), ((uint64_t)(sub_145a154f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6cb5b = sub_141585360();
        *(uint64_u *)&g_146d6cbb7 = sub_141585360();
        *(uint64_u *)&g_146d6cc13 = sub_145a1c240();
        *(uint64_u *)&g_146d6cca6 = sub_145a1c240();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1c240(void)
{
    return sub_145a1c250();
}

uint64_t sub_145a1c250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6cad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6cad8)), ((uint64_t)(sub_1445ff5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff5e0)), ((uint64_t)(sub_1445ff610)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
