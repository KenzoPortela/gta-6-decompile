#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a381b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/script/script_142aeb800.h"
#include "americas/src/sub_story/game/script/script_142aeb840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6430.h"
#include "americas/src/sub_story/game/frontend/frontend_144352c50.h"
#include "americas/src/sub_story/game/frontend/frontend_144352d30.h"
#include "americas/src/sub_story/game/frontend/frontend_144352d40.h"
#include "americas/src/sub_story/game/frontend/frontend_144352d50.h"
#include "americas/src/sub_story/game/frontend/frontend_144352d60.h"
#include "americas/src/sub_story/game/audio/audio_145f09ed0.h"

uint64_t sub_145a381b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdf120)), ((uint64_t)(sub_145f09ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352c50)), ((uint64_t)(sub_144352c80)), ((uint64_t)(sub_144352c90)));
        *(uint64_u *)&g_146cdf0a0 = sub_145a38210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38210(void)
{
    return sub_145a38220();
}

uint64_t sub_145a38220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdeff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdeff0)), ((uint64_t)(sub_144352d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb800)), ((uint64_t)(sub_142aeb840)), ((uint64_t)(sub_144352d40)));
        *(uint64_u *)&g_146cdee3f = sub_145a38290();
        *(uint64_u *)&g_146cdef07 = sub_145a382a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38290(void)
{
    return sub_145a382b0();
}

uint64_t sub_145a382a0(void)
{
    return sub_145a38300();
}

uint64_t sub_145a382b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cded40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cded40)), ((uint64_t)(sub_144352d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdedc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdedc8)), ((uint64_t)(sub_144352d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6430)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
