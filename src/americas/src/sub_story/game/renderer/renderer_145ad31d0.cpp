#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad31d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"
#include "americas/src/sub_story/game/vfx/vfx_141502ce0.h"
#include "americas/src/sub_story/game/peds/peds_142d3b760.h"
#include "americas/src/sub_story/game/peds/peds_142d3bd10.h"
#include "americas/src/sub_story/game/peds/peds_142d3bd60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145eca9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145ecaa20.h"

uint64_t sub_145ad31d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a11c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a11c50)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d3b760)), ((uint64_t)(sub_145eca9f0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad3230());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad3230(void)
{
    return sub_145ad3240();
}

uint64_t sub_145ad3240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a11c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a11c28)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d3bd10)), ((uint64_t)(sub_145ecaa20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141502ce0());
    }
    return (uint64_t)v1;
}
