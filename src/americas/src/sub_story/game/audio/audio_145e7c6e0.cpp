#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e7c6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bddb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bde50.h"
#include "americas/src/sub_story/game/physics/physics_1448bdf50.h"
#include "americas/src/sub_story/game/frontend/frontend_1448be070.h"

uint64_t sub_145e7c6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8978)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bdf50)), ((uint64_t)(sub_1448bdf80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d97c85 = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e7c750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd89a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd89a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bddb0)), ((uint64_t)(sub_1448bddf0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e7c7b0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146d97cc0)));
}

uint64_t sub_145e7c7c0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146d97ce0)));
}
