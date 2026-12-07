#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a265a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142643980.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa150.h"
#include "americas/src/sub_story/game/peds/peds_1446aa160.h"
#include "americas/src/sub_story/game/peds/peds_1446aa190.h"
#include "americas/src/sub_story/game/peds/peds_1446aa1a0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa220.h"
#include "americas/src/sub_story/game/peds/peds_1446aa230.h"
#include "americas/src/sub_story/game/peds/peds_1446aa240.h"
#include "americas/src/sub_story/game/peds/peds_1446aa250.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/animation/animation_145817da0.h"
#include "americas/src/sub_story/game/animation/animation_145b2c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"

uint64_t sub_145a265a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77910)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b2c5b0)), ((uint64_t)(sub_142643980)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f40dc = sub_145a26610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26610(void)
{
    return sub_145a26620();
}

uint64_t sub_145a26620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d76c68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d76c68)), ((uint64_t)(sub_1446aa150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446aa160)), ((uint64_t)(sub_1446aa190)), ((uint64_t)(sub_1446aa1a0)));
        *(uint64_u *)&g_146d76b4f = sub_145a26690();
        *(uint64_u *)&g_146d76bab = sub_145a266a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26690(void)
{
    return sub_145a266b0();
}

uint64_t sub_145a266a0(void)
{
    return sub_145a26770();
}

uint64_t sub_145a266b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d76378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d76378)), ((uint64_t)(sub_1446aa240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146d762fb = sub_145a26710();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26710(void)
{
    return sub_145a26720();
}

uint64_t sub_145a26720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d762b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d762b0)), ((uint64_t)(sub_1446aa250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d764c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d764c0)), ((uint64_t)(sub_1446aa220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146d76443 = sub_145a267d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a267d0(void)
{
    return sub_145a267e0();
}

uint64_t sub_145a267e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d763f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d763f8)), ((uint64_t)(sub_1446aa230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
