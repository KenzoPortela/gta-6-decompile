#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bdaf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/task/ai_140a64780.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"
#include "americas/src/sub_story/game/task/ai_144ca2b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145a67600.h"

uint64_t sub_1458bdaf0(void)
{
    return sub_1458bdb10();
}

uint64_t sub_1458bdb00(void)
{
    return sub_1458bdb60();
}

uint64_t sub_1458bdb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda0f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda0f0)), ((uint64_t)(sub_144ca2c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2c80)), ((uint64_t)(sub_144ca2cb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458bdb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda6d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2b40)), ((uint64_t)(sub_145a67600)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146dda5e7 = sub_141b93a20();
        *(uint64_u *)&g_146dda643 = sub_141b93a20();
        *(uint64_u *)&g_146dda69f = sub_141b93a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}
