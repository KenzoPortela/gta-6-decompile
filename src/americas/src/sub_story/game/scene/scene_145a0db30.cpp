#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0db30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145caf4f0.h"
#include "americas/src/sub_story/game/audio/audio_145caf520.h"

uint64_t sub_145a0db30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1fe80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1fe80)), ((uint64_t)(sub_142513d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_142513d60)));
        *(uint64_u *)&g_1468ac419 = sub_145a0dba0();
        *(uint64_u *)&g_1468ac475 = sub_145a0dba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0dba0(void)
{
    return sub_145a0dbb0();
}

uint64_t sub_145a0dbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ac3c8)), ((uint64_t)(sub_142513ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145caf4f0)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_142513eb0)));
        *(uint64_u *)&g_1468ac2f7 = sub_145a0dc20();
        *(uint64_u *)&g_1468ac353 = sub_1458ac330();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0dc20(void)
{
    return sub_145a0dc30();
}

uint64_t sub_145a0dc30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ac128)), ((uint64_t)(sub_142513ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145caf520)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_1468ac093 = sub_140435740();
        *(uint64_u *)&g_1468ac0ef = sub_140435740();
    }
    return (uint64_t)v1;
}
