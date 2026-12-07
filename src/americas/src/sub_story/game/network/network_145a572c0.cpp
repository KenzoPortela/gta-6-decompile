#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a572c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff7b0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/scene/scene_145ecf590.h"

uint64_t sub_145a572c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75098)), ((uint64_t)(sub_145ecf590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff7b0)), ((uint64_t)(sub_142eefec0)), ((uint64_t)(sub_142eefee0)));
        *(uint64_u *)&g_146a74f51 = sub_145a57330();
        *(uint64_u *)&g_146a75019 = sub_145a57340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57330(void)
{
    return sub_145a57350();
}

uint64_t sub_145a57340(void)
{
    return sub_145a573a0();
}

uint64_t sub_145a57350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a74ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a74ce0)), ((uint64_t)(sub_142eeff80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a573a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a74ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a74ec0)), ((uint64_t)(sub_142eeff30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142eeff40)), ((uint64_t)(sub_142eeff70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
