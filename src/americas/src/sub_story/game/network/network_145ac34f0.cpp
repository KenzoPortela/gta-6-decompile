#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac34f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_142646d40.h"
#include "americas/src/sub_story/game/peds/peds_14302e5c0.h"
#include "americas/src/sub_story/game/peds/peds_14302e5d0.h"
#include "americas/src/sub_story/game/peds/peds_14302e600.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818610.h"
#include "americas/src/sub_story/game/audio/audio_145a3db20.h"

uint64_t sub_145ac34f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bad68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bad68)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a3db20)), ((uint64_t)(sub_142646d40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8cde = sub_145ac3560();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac3560(void)
{
    return sub_145ac3570();
}

uint64_t sub_145ac3570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa0af0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa0af0)), ((uint64_t)(sub_14302e5c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e5d0)), ((uint64_t)(sub_14302e600)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
