#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc8f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ebc0.h"
#include "americas/src/sub_story/game/network/network_142ae50f0.h"
#include "americas/src/sub_story/game/network/network_142ae5140.h"
#include "americas/src/sub_story/game/network/network_142ae5150.h"
#include "americas/src/sub_story/game/network/network_142ae5160.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d6b0.h"

uint64_t sub_145afc8f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14698d798;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14698d798, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ae50f0, sub_145a1d6b0, sub_1457980f0);
        *(uint64_u *)&g_14698d5b9 = sub_145afc960();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afc960(void)
{
    return sub_145afc970();
}

uint64_t sub_145afc970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14698d4a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14698d4a8, sub_142ae5150);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ae5160, sub_142ae5190, sub_14281ebc0);
        *(uint64_u *)&g_14698d3bf = sub_140435740();
    }
    return (uint64_t)v1;
}
