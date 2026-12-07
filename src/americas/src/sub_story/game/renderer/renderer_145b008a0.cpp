#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b008a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4cd0.h"
#include "americas/src/sub_story/game/audio/audio_14581d000.h"
#include "americas/src/sub_story/game/audio/audio_1458d5350.h"

uint64_t sub_145b008a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd60a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd60a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d4bf0)), ((uint64_t)(sub_1448d4c20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d83c98 = sub_145b00910();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5420());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00910(void)
{
    return sub_145b00920();
}

uint64_t sub_145b00920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd00b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd00b0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438d40a0)), ((uint64_t)(sub_1438d40d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581d000());
    }
    return (uint64_t)v1;
}
