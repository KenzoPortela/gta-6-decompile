#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a79d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64610.h"
#include "americas/src/sub_story/game/audio/audio_140a647f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/camera/camera_143210f20.h"
#include "americas/src/sub_story/game/camera/camera_143210f80.h"
#include "americas/src/sub_story/game/camera/BoundingBox.h"
#include "americas/src/sub_story/game/camera/camera_143211610.h"
#include "americas/src/sub_story/game/camera/camera_143211940.h"
#include "americas/src/sub_story/game/camera/camera_143211950.h"
#include "americas/src/sub_story/game/camera/camera_143211980.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60ee0.h"
#include "americas/src/sub_story/game/network/network_145d404c0.h"
#include "americas/src/sub_story/game/network/network_145ed6380.h"

uint64_t sub_145a79d30(void)
{
    struct class_14659e650 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ada4e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ada4e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143210f80)), ((uint64_t)(sub_145a60ee0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ada4a7 = sub_145a79e00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a79e10());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a79e20(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a79e00(void)
{
    return sub_145a79e90();
}

uint64_t sub_145a79e10(void)
{
    return sub_145a79e30();
}

void sub_145a79e20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143210fb0;
    return;
}

uint64_t sub_145a79e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ada790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ada790)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143210f20)), ((uint64_t)(sub_145ed6380)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ada711 = sub_141642290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a79e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ada448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ada448)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143211610)), ((uint64_t)(sub_145d404c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ada2bb = sub_145a79f00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a79f00(void)
{
    return sub_145a79f10();
}

uint64_t sub_145a79f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad9300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad9300)), ((uint64_t)(sub_143211940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143211950)), ((uint64_t)(sub_143211980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
