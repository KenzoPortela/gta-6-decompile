#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e2c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142128610.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2070.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2130.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae60.h"
#include "americas/src/sub_story/game/audio/audio_1458bcac0.h"
#include "americas/src/sub_story/game/text/text_1458d00e0.h"
#include "americas/src/sub_story/game/peds/peds_145e7e3b0.h"

uint64_t sub_145b1e2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6578)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d2070)), ((uint64_t)(sub_1448d20a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d87a56 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b1e330());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1e330(void)
{
    return sub_145b1e340();
}

uint64_t sub_145b1e340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6508)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458d00e0)), ((uint64_t)(sub_145e7e3b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8790b = sub_1458bcac0();
        *(uint64_u *)&g_146d87967 = sub_1457dae60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
