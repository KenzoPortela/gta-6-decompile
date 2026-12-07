#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afdd80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4560.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4650.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4750.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4890.h"

uint64_t sub_145afdd80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9438)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d4560)), ((uint64_t)(sub_1448d4590)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8451d = sub_145afddf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afddf0(void)
{
    return sub_145afde00();
}

uint64_t sub_145afde00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d844b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d844b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d4750)), ((uint64_t)(sub_1448d4780)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8447d = sub_141a755a0();
    }
    return (uint64_t)v1;
}
