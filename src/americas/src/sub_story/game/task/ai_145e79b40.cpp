#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e79b40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/peds/peds_1448c9000.h"
#include "americas/src/sub_story/game/peds/peds_1448c9090.h"
#include "americas/src/sub_story/game/audio/audio_1458bd0f0.h"

uint64_t sub_145e79b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd75f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd75f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c9000)), ((uint64_t)(sub_1448c9030)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8d6e3 = sub_141440680();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bd0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e79bb0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146d8d720)));
}
