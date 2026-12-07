#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b000c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd60.h"
#include "americas/src/sub_story/game/peds/peds_1416fe610.h"
#include "americas/src/sub_story/game/camera/camera_14203f260.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_142c1e0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143681230.h"
#include "americas/src/sub_story/game/frontend/frontend_143681280.h"

uint64_t sub_145b000c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b74690;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b74690, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14203f260, sub_143681230, sub_140c10490);
        *(uint64_u *)&g_146b74653 = sub_145b00130();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415dbd60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00130(void)
{
    return sub_145b00140();
}

uint64_t sub_145b00140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e8cf8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469e8cf8, sub_142c1e0f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}
