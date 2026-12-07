#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918e40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14132b840.h"
#include "americas/src/sub_story/game/renderer/renderer_141648a70.h"
#include "americas/src/sub_story/game/text/text_14189c030.h"
#include "americas/src/sub_story/game/scene/scene_141fe4030.h"
#include "americas/src/sub_story/game/peds/peds_142cc1950.h"
#include "americas/src/sub_story/game/peds/peds_142cc19d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/scene/scene_142e80af0.h"
#include "americas/src/sub_story/game/scene/scene_142e80b00.h"
#include "americas/src/sub_story/game/text/text_143610de0.h"
#include "americas/src/sub_story/game/text/text_143610df0.h"
#include "americas/src/sub_story/game/text/text_143610e20.h"
#include "americas/src/sub_story/game/text/text_143610e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145ec6810.h"

uint64_t sub_145918e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a02ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a02ad8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cc1950)), ((uint64_t)(sub_145ec6810)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a02959 = sub_145918ec0();
        *(uint64_u *)&g_146a029f5 = sub_145918ed0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}

uint64_t sub_145918ec0(void)
{
    return sub_145918ee0();
}

uint64_t sub_145918ed0(void)
{
    return sub_145918f30();
}

uint64_t sub_145918ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a4eea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a4eea8)), ((uint64_t)(sub_142e80af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e80b00)), ((uint64_t)(sub_141fe4030)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145918f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5be60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5be60)), ((uint64_t)(sub_143610de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143610df0)), ((uint64_t)(sub_14189c030)), ((uint64_t)(sub_142dd3840)));
        *(uint64_u *)&g_146b5bde1 = sub_145918f90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145918f90(void)
{
    return sub_145918fa0();
}

uint64_t sub_145918fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5bc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5bc58)), ((uint64_t)(sub_143610e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143610e30)), ((uint64_t)(sub_141648a70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
