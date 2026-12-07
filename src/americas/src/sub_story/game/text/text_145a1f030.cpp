#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a1f030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/animation/animation_1431c3550.h"
#include "americas/src/sub_story/game/animation/animation_1431c35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3620.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c37c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4240.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145afb660.h"
#include "americas/src/sub_story/game/network/network_145d3f480.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5cd0.h"

uint64_t sub_145a1f030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acfa68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acfa68)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3550)), ((uint64_t)(sub_145afb660)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a1f090());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1f090(void)
{
    return sub_145a1f0a0();
}

uint64_t sub_145a1f0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acf3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acf3e8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c37c0)), ((uint64_t)(sub_145d3f480)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146acf125 = sub_145a1f110();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141bec0c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1f110(void)
{
    return sub_145a1f120();
}

uint64_t sub_145a1f120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acb4e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acb4e8)), ((uint64_t)(sub_145ed5cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c4240)), ((uint64_t)(sub_145ed5cd0)), ((uint64_t)(sub_145955790)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a1f180());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1f180(void)
{
    return ((uint64_t)(sub_145a1f190()));
}

struct class_14659e650 *sub_145a1f190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acb400));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acb400)), ((uint64_t)(sub_140a64340)));
}
