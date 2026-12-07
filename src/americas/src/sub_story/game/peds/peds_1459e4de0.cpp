#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e4de0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141347ed0.h"
#include "americas/src/sub_story/game/network/network_1416422c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a20.h"
#include "americas/src/sub_story/game/audio/audio_1436cb480.h"
#include "americas/src/sub_story/game/task/ai_1436cb520.h"
#include "americas/src/sub_story/game/task/ai_1436cb530.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3540.h"

uint64_t sub_1459e4de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b83d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b83d00)), ((uint64_t)(sub_145ee3540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_1436cb480)));
        *(uint64_u *)&g_146b83bb5 = sub_1459e4e50();
        *(uint64_u *)&g_146b83c7d = sub_1459e4e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4e50(void)
{
    return sub_1459e4e60();
}

uint64_t sub_1459e4e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b83b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b83b40)), ((uint64_t)(sub_1436cb520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e4a20)), ((uint64_t)(sub_141347ed0)), ((uint64_t)(sub_1436cb530)));
        *(uint64_u *)&g_146b83ac6 = sub_1416422c0();
    }
    return (uint64_t)v1;
}
