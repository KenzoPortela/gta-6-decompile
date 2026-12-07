#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e9ee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbd10.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc60.h"
#include "americas/src/sub_story/game/audio/audio_1442bdc70.h"

uint64_t sub_1458e9ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd0780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd0780)), ((uint64_t)(sub_1442bdc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbce0)), ((uint64_t)(sub_1429cbd10)), ((uint64_t)(sub_1442bdc70)));
        *(uint64_u *)&g_146cd0683 = sub_1458e9f50();
        *(uint64_u *)&g_146cd0747 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e9f50(void)
{
    return sub_1458e9ee0();
}
