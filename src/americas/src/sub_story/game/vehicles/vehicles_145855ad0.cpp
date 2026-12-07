#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145855ad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_144ca9b40.h"
#include "americas/src/sub_story/game/audio/audio_144ca9cf0.h"
#include "americas/src/sub_story/game/animation/animation_144ca9dd0.h"
#include "americas/src/sub_story/game/animation/animation_144ca9ea0.h"
#include "americas/src/sub_story/game/animation/animation_144ca9ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc9f0.h"

uint64_t sub_145855ad0(void)
{
    return sub_145855ae0();
}

uint64_t sub_145855ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de42f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de42f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9b40)), ((uint64_t)(sub_144ca9b70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de405a = sub_145855b60();
        *(uint64_u *)&g_146de40de = sub_145855b70();
        *(uint64_u *)&g_146de413a = sub_1458fc9f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145855b60(void)
{
    return sub_145855b80();
}

uint64_t sub_145855b70(void)
{
    return sub_145855bd0();
}

uint64_t sub_145855b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de3be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de3be8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9ea0)), ((uint64_t)(sub_144ca9ed0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145855bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de3dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de3dc8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9cf0)), ((uint64_t)(sub_144ca9d30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de3d4f = sub_1458fc9f0();
    }
    return (uint64_t)v1;
}
