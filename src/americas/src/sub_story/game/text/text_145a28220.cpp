#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a28220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/system/system_1425c87b0.h"
#include "americas/src/sub_story/game/system/system_1425c87c0.h"
#include "americas/src/sub_story/game/system/system_1425c87d0.h"
#include "americas/src/sub_story/game/system/system_1425c87e0.h"
#include "americas/src/sub_story/game/system/system_1425c87f0.h"
#include "americas/src/sub_story/game/system/system_1425c8ef0.h"
#include "americas/src/sub_story/game/system/system_1425c8f00.h"
#include "americas/src/sub_story/game/system/system_1425c8f50.h"
#include "americas/src/sub_story/game/peds/peds_1459e05f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4010.h"

uint64_t sub_145a28220(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ba0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ba0a8)), ((uint64_t)(sub_1425c87e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_1425c87f0)));
        *(uint64_u *)&g_1468ba02b = sub_145a28310();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145a28320(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_145a28330(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145a28340(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a28310(void)
{
    return sub_145a28350();
}

void sub_145a28320(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1459e0600;
    return;
}

void sub_145a28330(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1459e05f0;
    return;
}

void sub_145a28340(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145bba3e0;
    return;
}

uint64_t sub_145a28350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b9fc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b9fc0)), ((uint64_t)(sub_1425c8ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c8f00)), ((uint64_t)(sub_145cb4010)), ((uint64_t)(sub_1425c8f50)));
        *(uint64_u *)&g_1468b9e8a = sub_145a283c0();
        *(uint64_u *)&g_1468b9f86 = sub_145a283d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a283c0(void)
{
    return sub_145a283e0();
}

uint64_t sub_145a283d0(void)
{
    return sub_145a28430();
}

uint64_t sub_145a283e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ba2a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ba2a0)), ((uint64_t)(sub_1425c87b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a28430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ba1e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ba1e8)), ((uint64_t)(sub_1425c87c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_1468ba16b = sub_145a28490();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a28490(void)
{
    return sub_145a284a0();
}

uint64_t sub_145a284a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ba120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ba120)), ((uint64_t)(sub_1425c87d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
