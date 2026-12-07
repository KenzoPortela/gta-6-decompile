#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a894a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/camera/camera_143b63780.h"
#include "americas/src/sub_story/game/camera/camera_143b637e0.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9110.h"

uint64_t sub_145a894a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0de30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0de30)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b63780)), ((uint64_t)(sub_145ef9110)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c0ddf7 = sub_145a89510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89510(void)
{
    return sub_145a89520();
}

uint64_t sub_145a89520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28be0)), ((uint64_t)(sub_143c59a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c28b67 = sub_145a89580();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89580(void)
{
    return sub_145a89590();
}

uint64_t sub_145a89590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28d18)), ((uint64_t)(sub_143c59a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(208), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
