#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5e00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142331c30.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/peds/peds_1458d5f70.h"

uint64_t sub_1458d5e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468681d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468681d8)), ((uint64_t)(class_1461be5e0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142332270)), ((uint64_t)(sub_1423322a0)), ((uint64_t)(sub_1423322b0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5e60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5e60(void)
{
    return sub_1458d5e70();
}

uint64_t sub_1458d5e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468681b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468681b0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_14686811b = sub_1458a3bb0();
        *(uint64_u *)&g_146868177 = sub_1458a3bc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5ed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5ed0(void)
{
    return sub_1458d5ee0();
}

uint64_t sub_1458d5ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468680c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468680c0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5f20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5f20(void)
{
    return sub_1458d5f30();
}

uint64_t sub_1458d5f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868068)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5f70());
    }
    return (uint64_t)v1;
}
