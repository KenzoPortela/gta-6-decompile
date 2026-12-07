#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142645230.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e50.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e60.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e90.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818190.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c6a0.h"

uint64_t sub_145b85370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf3f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf3f60)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a4c6a0)), ((uint64_t)(sub_142645230)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e93bb = sub_145b853e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b853e0(void)
{
    return sub_145b853f0();
}

uint64_t sub_145b853f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7d008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7d008)), ((uint64_t)(sub_142fd4e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142fd4e60)), ((uint64_t)(sub_142fd4e90)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a7cd9f, 0x9231d970, 144, sub_140004380);
        sub_141293be0(&g_146a7cdc7, 0xad4df296);
        sub_141293be0(&g_146a7cdef, 0xf01e0c75);
        sub_141293be0(&g_146a7ce17, 0x6a55513c);
        sub_141293be0(&g_146a7ce3f, 0x91f56d4a);
        sub_141293be0(&g_146a7ce67, 0xbdb31d47);
        sub_141293be0(&g_146a7ce8f, 0xa9295a1a);
        sub_141293be0(&g_146a7ceb7, 0xc050048b);
        sub_141293be0(&g_146a7cedf, 0x973b2711);
    }
    return (uint64_t)v1;
}
