#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a477c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/physics/physics_141dc88b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/physics/physics_1420b0ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/camera/camera_1440fc040.h"
#include "americas/src/sub_story/game/camera/camera_1440fc050.h"
#include "americas/src/sub_story/game/camera/camera_1440fc060.h"
#include "americas/src/sub_story/game/camera/camera_1440fc0a0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc0b0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc0e0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc100.h"
#include "americas/src/sub_story/game/camera/camera_1440fc110.h"
#include "americas/src/sub_story/game/camera/camera_1440fc140.h"
#include "americas/src/sub_story/game/camera/camera_1440fc150.h"

uint64_t sub_145a477c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cad070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cad070)), ((uint64_t)(sub_1440fc100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440fc110)), ((uint64_t)(sub_1440fc140)), ((uint64_t)(sub_1440fc150)));
        *(uint64_u *)&g_146cad037 = sub_145a47860();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a47870(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47860(void)
{
    return sub_145a47880();
}

void sub_145a47870(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141dc88b0;
    return;
}

uint64_t sub_145a47880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cad478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cad478)), ((uint64_t)(sub_1440fc040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146cad3ff = sub_145a478e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a478e0(void)
{
    return sub_145a478f0();
}

uint64_t sub_145a478f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cad3b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cad3b8)), ((uint64_t)(sub_1440fc050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440fc060)), ((uint64_t)(sub_1420b0ac0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a47950());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47950(void)
{
    return sub_145a47960();
}

uint64_t sub_145a47960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cad340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cad340)), ((uint64_t)(sub_1440fc0a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440fc0b0)), ((uint64_t)(sub_1440fc0e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
