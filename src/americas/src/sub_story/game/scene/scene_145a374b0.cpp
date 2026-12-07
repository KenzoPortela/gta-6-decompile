#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a374b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/frontend/frontend_142381ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_142382000.h"
#include "americas/src/sub_story/game/frontend/frontend_142382620.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/audio/audio_142382660.h"
#include "americas/src/sub_story/game/audio/audio_142382670.h"
#include "americas/src/sub_story/game/audio/audio_142382740.h"
#include "americas/src/sub_story/game/audio/audio_142382750.h"

uint64_t sub_145a374b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687db38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687db38)), ((uint64_t)(sub_142381ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142382000)));
        *(uint64_u *)&g_14687d9b0 = sub_145a37520();
        *(uint64_u *)&g_14687da78 = sub_145a37530();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37520(void)
{
    return sub_145a37590();
}

uint64_t sub_145a37530(void)
{
    return sub_145a37540();
}

uint64_t sub_145a37540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d928)), ((uint64_t)(sub_142382620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d870)), ((uint64_t)(sub_142382660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142382670)));
        *(uint64_u *)&g_14687d7f2 = sub_145a375f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a375f0(void)
{
    return sub_145a37600();
}

uint64_t sub_145a37600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687d770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687d770)), ((uint64_t)(sub_142382740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142382750)));
    }
    return (uint64_t)v1;
}
