#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597f450.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14067f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4950.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/audio/audio_1458be220.h"

uint64_t sub_14597f450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969f10)), ((uint64_t)(sub_1427f4bb0)));
        *(uint64_u *)&g_146969e91 = sub_14597f4a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458be230());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f4a0(void)
{
    return sub_14597f4b0();
}

uint64_t sub_14597f4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969f50)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4e720)), ((uint64_t)(sub_142a4e790)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597f510());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f510(void)
{
    return sub_14597f520();
}

uint64_t sub_14597f520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146969f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146969f30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597f560());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f560(void)
{
    return sub_14597f570();
}

uint64_t sub_14597f570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696a1c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696a1c8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146969fe7 = sub_1458be220();
        *(uint64_u *)&g_14696a083 = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
