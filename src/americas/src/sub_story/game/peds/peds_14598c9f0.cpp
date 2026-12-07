#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598c9f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/streaming/streaming_1445ff620.h"
#include "americas/src/sub_story/game/streaming/streaming_1445ff650.h"
#include "americas/src/sub_story/game/network/network_1445ff660.h"
#include "americas/src/sub_story/game/network/network_1445ff6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1445ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1445ff720.h"
#include "americas/src/sub_story/game/network/network_1445ff730.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab590.h"
#include "americas/src/sub_story/game/frontend/frontend_145f246f0.h"

uint64_t sub_14598c9f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6c9e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6c9e8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff620)), ((uint64_t)(sub_1459ab590)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6c5f9 = sub_141585360();
        *(uint64_u *)&g_146d6c818 = sub_14598ca90();
        *(uint64_u *)&g_146d6c874 = sub_14598ca90();
        *(uint64_u *)&g_146d6c8d0 = sub_14598ca90();
        *(uint64_u *)&g_146d6c984 = sub_14598caa0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ca90(void)
{
    return sub_14598cab0();
}

uint64_t sub_14598caa0(void)
{
    return sub_14598cb10();
}

uint64_t sub_14598cab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6c3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6c3e8)), ((uint64_t)(sub_1445ff6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff6f0)), ((uint64_t)(sub_1445ff720)), ((uint64_t)(sub_1445ff730)));
        *(uint64_u *)&g_146d6c3aa = sub_141139e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6c578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6c578)), ((uint64_t)(sub_145f246f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff660)), ((uint64_t)(sub_1445ff690)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
