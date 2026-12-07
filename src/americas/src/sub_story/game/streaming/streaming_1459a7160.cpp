#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7160.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141b574d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1422226a0.h"
#include "americas/src/sub_story/game/animation/animation_1422226b0.h"
#include "americas/src/sub_story/game/animation/animation_1422226c0.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/animation/animation_142222710.h"
#include "americas/src/sub_story/game/animation/animation_142222720.h"
#include "americas/src/sub_story/game/animation/animation_142222750.h"
#include "americas/src/sub_story/game/animation/animation_142222a60.h"
#include "americas/src/sub_story/game/animation/animation_142222a70.h"
#include "americas/src/sub_story/game/animation/animation_142222a80.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/network/network_145ea6b60.h"

uint64_t sub_1459a7160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846268)), ((uint64_t)(sub_145ea6b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1422226a0)));
        *(uint64_u *)&g_1468461ef = sub_1459a71c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a71c0(void)
{
    return sub_1459a71d0();
}

uint64_t sub_1459a71d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468461a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468461a8)), ((uint64_t)(sub_1422226b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422226c0)), ((uint64_t)(sub_141b574d0)), ((uint64_t)(sub_142222700)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a7230());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7230(void)
{
    return sub_1459a7240();
}

uint64_t sub_1459a7240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146846150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146846150)), ((uint64_t)(sub_142222710)));
        *(uint64_u *)&g_146846113 = sub_1459a7280();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7280(void)
{
    return sub_1459a7290();
}

uint64_t sub_1459a7290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9c638)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142222720)), ((uint64_t)(sub_142222750)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146846007 = sub_1459a72f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a72f0(void)
{
    return sub_1459a7300();
}

uint64_t sub_1459a7300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146845fc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146845fc0)), ((uint64_t)(sub_142222a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146845f43 = sub_1459a7360();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7360(void)
{
    return sub_1459a7370();
}

uint64_t sub_1459a7370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146845ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146845ef8)), ((uint64_t)(sub_142222a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
