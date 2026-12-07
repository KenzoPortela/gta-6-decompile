#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e77c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/peds/peds_1448d0770.h"
#include "americas/src/sub_story/game/peds/peds_1448d0880.h"
#include "americas/src/sub_story/game/peds/peds_1458bf640.h"

uint64_t sub_145e77c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9970)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d0770)), ((uint64_t)(sub_1448d07a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d88f87 = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bf640());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e77cb0(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146d88fc0)));
}
