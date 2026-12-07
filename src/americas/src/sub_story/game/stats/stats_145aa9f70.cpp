#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9f70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fe00.h"
#include "americas/src/sub_story/game/streaming/streaming_145f2ac90.h"

uint64_t sub_145aa9f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d81440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d81440)), ((uint64_t)(sub_145f2ac90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146d813c3 = sub_145aa9fd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9fd0(void)
{
    return sub_145aa9fe0();
}

uint64_t sub_145aa9fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d81368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d81368)), ((uint64_t)(sub_14483fdc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14483fdd0)), ((uint64_t)(sub_14483fe00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
