#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a868e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/network/network_1427d6260.h"
#include "americas/src/sub_story/game/network/network_1427d6270.h"
#include "americas/src/sub_story/game/network/network_1427d6860.h"
#include "americas/src/sub_story/game/network/network_1427d6890.h"

uint64_t sub_145a868e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a200)), ((uint64_t)(class_1462f1b60__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d6270)), ((uint64_t)(sub_1427d62a0)), ((uint64_t)(sub_1427d62b0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86940());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86940(void)
{
    return sub_145a86950();
}

uint64_t sub_145a86950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a1e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a1e0)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d67f0)), ((uint64_t)(sub_1427d6830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14691a1a7 = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a869c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a869c0(void)
{
    return sub_145a869d0();
}

uint64_t sub_145a869d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a160)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d6860)), ((uint64_t)(sub_1427d6890)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
