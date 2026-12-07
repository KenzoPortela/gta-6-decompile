#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145affe20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe610.h"
#include "americas/src/sub_story/game/camera/camera_14203f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_142c1e250.h"
#include "americas/src/sub_story/game/frontend/frontend_143681420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143681470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcf20.h"

uint64_t sub_145affe20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b74428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b74428)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14203f2f0)), ((uint64_t)(sub_143681420)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b743ef = sub_145affe90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dcf20());
    }
    return (uint64_t)v1;
}

uint64_t sub_145affe90(void)
{
    return sub_145affea0();
}

uint64_t sub_145affea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8a10)), ((uint64_t)(sub_142c1e250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}
