#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a844c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f300.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419258c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/animation/animation_14317dd10.h"
#include "americas/src/sub_story/game/peds/peds_1448d2c30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae60.h"
#include "americas/src/sub_story/game/network/network_145884610.h"
#include "americas/src/sub_story/game/network/network_145b1c270.h"
#include "americas/src/sub_story/game/system/system_145d31030.h"

uint64_t sub_145a844c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d86708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d86708)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d2c30)), ((uint64_t)(sub_145b1c270)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d86389 = sub_145a84550();
        *(uint64_u *)&g_146d86613 = sub_145884610();
        *(uint64_u *)&g_146d8666f = sub_145a84560();
        *(uint64_u *)&g_146d866cb = sub_145a84570();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dae60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84550(void)
{
    return sub_145a84580();
}

uint64_t sub_145a84560(void)
{
    return sub_145a84640();
}

uint64_t sub_145a84570(void)
{
    return sub_145a845e0();
}

uint64_t sub_145a84580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9e520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9e520)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14317e0a0)), ((uint64_t)(sub_145d31030)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c66b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a845e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac2410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac2410)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316d040)), ((uint64_t)(sub_14316d070)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145884670());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a84640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac23f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac23f0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14316d1d0)), ((uint64_t)(sub_14316d210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ac23b7 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145884670());
    }
    return (uint64_t)v1;
}
