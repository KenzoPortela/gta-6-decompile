#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b6b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/scene/scene_145d0d080.h"

uint64_t sub_145a5b6b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a1e690;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a1e690, sub_142d16670);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_1422a4070);
        *(uint64_u *)&g_146a1e612 = sub_145a5b710();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b710(void)
{
    return sub_145a5b720();
}

uint64_t sub_145a5b720(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a1ebb0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a1ebb0, sub_142d16620);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142d16630, sub_145d0d080, sub_140004380);
        *(uint64_u *)&g_146a1ea95 = sub_145a5b780();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b780(void)
{
    return sub_145a5b790();
}

uint64_t sub_145a5b790(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a1e808;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a1e808, sub_142d16660);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}
