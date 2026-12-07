#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f5dc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/scene/scene_141fdc620.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f590.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_1431c6680.h"
#include "americas/src/sub_story/game/task/ai_1431c6690.h"
#include "americas/src/sub_story/game/task/ai_1431c6710.h"
#include "americas/src/sub_story/game/task/ai_1431c6720.h"
#include "americas/src/sub_story/game/task/ai_1431c6750.h"
#include "americas/src/sub_story/game/task/ai_1431c6760.h"
#include "americas/src/sub_story/game/task/ai_1431c6770.h"
#include "americas/src/sub_story/game/task/ai_1431c6980.h"
#include "americas/src/sub_story/game/task/ai_1431c6aa0.h"
#include "americas/src/sub_story/game/task/ai_1431c6ab0.h"
#include "americas/src/sub_story/game/network/network_145ed5f10.h"

uint64_t sub_1458f5dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac5ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac5ef8)), ((uint64_t)(sub_145ed5f10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c6980)));
        *(uint64_u *)&g_146ac5e7b = sub_1458f5e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f5e20(void)
{
    return sub_1458f5e30();
}

uint64_t sub_1458f5e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac5e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac5e08)), ((uint64_t)(sub_1431c6aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c6ab0)));
        *(uint64_u *)&g_146ac5d89 = sub_1458f5e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f5e90(void)
{
    return sub_1458f5ea0();
}

uint64_t sub_1458f5ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6658)), ((uint64_t)(sub_1431c6680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6690)), ((uint64_t)(sub_1431c66c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ac6505 = sub_1458f5f20();
        *(uint64_u *)&g_146ac6561 = sub_1458f5f20();
        *(uint64_u *)&g_146ac65bd = sub_1458f5f20();
        *(uint64_u *)&g_146ac6619 = sub_1458f5f20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f5f20(void)
{
    return sub_1458f5f30();
}

uint64_t sub_1458f5f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac64a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac64a0)), ((uint64_t)(sub_1431c6710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6720)), ((uint64_t)(sub_1431c6750)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ac629f = sub_1458f5fc0();
        *(uint64_u *)&g_146ac62fb = sub_1458f5fc0();
        *(uint64_u *)&g_146ac6357 = sub_1458f5fc0();
        *(uint64_u *)&g_146ac63b3 = sub_1458f5fd0();
        *(uint64_u *)&g_146ac640f = sub_1458f5fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f5fc0(void)
{
    return sub_1458f5fe0();
}

uint64_t sub_1458f5fd0(void)
{
    return sub_1458f6030();
}

uint64_t sub_1458f5fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6140)), ((uint64_t)(sub_1431c6770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f590)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f6030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6240)), ((uint64_t)(sub_1431c6760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd3d90)), ((uint64_t)(sub_141fdc620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
