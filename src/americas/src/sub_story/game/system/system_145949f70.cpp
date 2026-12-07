#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145949f70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/network/network_14587d2b0.h"
#include "americas/src/sub_story/game/camera/camera_145885820.h"
#include "americas/src/sub_story/game/system/system_145d30e30.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4ea0.h"
#include "americas/src/sub_story/game/peds/peds_145f39c10.h"

uint64_t sub_145949f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1df0)), ((uint64_t)(sub_14316e840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316e850)), ((uint64_t)(sub_14316e890)), ((uint64_t)(sub_14316e8c0)));
        *(uint64_u *)&g_146ac1b9e = sub_145949ff0();
        *(uint64_u *)&g_146ac1c3e = sub_14587d330();
        *(uint64_u *)&g_146ac1cda = sub_14587d330();
        *(uint64_u *)&g_146ac1d76 = sub_14594a000();
    }
    return (uint64_t)v1;
}

uint64_t sub_145949ff0(void)
{
    return sub_14594a060();
}

uint64_t sub_14594a000(void)
{
    return sub_14594a010();
}

uint64_t sub_14594a010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac16c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac16c8)), ((uint64_t)(sub_14316ea40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1880)), ((uint64_t)(sub_14316e9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_14316e9d0)));
        *(uint64_u *)&g_146ac17ff = sub_14594a0c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a0c0(void)
{
    return sub_14594a0d0();
}

uint64_t sub_14594a0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1790)), ((uint64_t)(sub_14316e9e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14316e9f0)));
        *(uint64_u *)&g_146ac1713 = sub_14594a130();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a130(void)
{
    return sub_14594a140();
}

uint64_t sub_14594a140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1608)), ((uint64_t)(sub_14316ea50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316ea60)), ((uint64_t)(sub_145ed4ea0)), ((uint64_t)(sub_14316eaa0)));
        *(uint64_u *)&g_146ac1519 = sub_14594a1c0();
        *(uint64_u *)&g_146ac15cd = sub_14594a1b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a1b0(void)
{
    return sub_14594a1d0();
}

uint64_t sub_14594a1c0(void)
{
    return sub_14594a230();
}

uint64_t sub_14594a1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dea4b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dea4b0)), ((uint64_t)(sub_145f39c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146dea437 = sub_145885820();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594a230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac1438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac1438)), ((uint64_t)(sub_14316eab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d30e30)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
