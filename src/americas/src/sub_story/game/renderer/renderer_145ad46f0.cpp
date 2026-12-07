#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad46f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446010c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144601100.h"
#include "americas/src/sub_story/game/network/network_144601230.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145858290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe9c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e689e0.h"

uint64_t sub_145ad46f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d654c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d654c8, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1446010c0, sub_145858290, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad4750());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad4750(void)
{
    return sub_145ad4760();
}

uint64_t sub_145ad4760(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d653d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d653d8, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144601230, sub_145e689e0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fe9c0());
    }
    return (uint64_t)v1;
}
