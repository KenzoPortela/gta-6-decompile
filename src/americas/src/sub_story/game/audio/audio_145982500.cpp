#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145982500.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142334e50.h"
#include "americas/src/sub_story/game/control/control_142335020.h"
#include "americas/src/sub_story/game/control/control_142335030.h"
#include "americas/src/sub_story/game/control/control_142335160.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/peds/peds_1458d5f70.h"

uint64_t sub_145982500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867b48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142334e50)), ((uint64_t)(sub_142334e80)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982560());
    }
    return (uint64_t)v1;
}

uint64_t sub_145982560(void)
{
    return sub_145982570();
}

uint64_t sub_145982570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468679a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468679a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459825b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459825b0(void)
{
    return sub_1459825c0();
}

uint64_t sub_1459825c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468678d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468678d8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146867843 = sub_1458a3bb0();
        *(uint64_u *)&g_14686789f = sub_1458a3bc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982620());
    }
    return (uint64_t)v1;
}

uint64_t sub_145982620(void)
{
    return sub_145982630();
}

uint64_t sub_145982630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468683c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468683c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5f70());
    }
    return (uint64_t)v1;
}
