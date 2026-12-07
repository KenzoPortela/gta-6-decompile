#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abcb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/peds/peds_1457c3dd0.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/audio/audio_145982500.h"

uint64_t sub_1458abcb0(void)
{
    return sub_1458abcc0();
}

uint64_t sub_1458abcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146867fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146867fe0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abd10());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458abd10(void)
{
    return sub_1458abd20();
}

uint64_t sub_1458abd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868690)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abd60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458abd60(void)
{
    return sub_1458abd70();
}

uint64_t sub_1458abd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868588)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146868437 = sub_1458a3bb0();
        *(uint64_u *)&g_146868493 = sub_1458a3bc0();
        *(uint64_u *)&g_1468684ef = sub_1457c3dd0();
        *(uint64_u *)&g_14686854b = sub_1458a3bd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982620());
    }
    return (uint64_t)v1;
}
