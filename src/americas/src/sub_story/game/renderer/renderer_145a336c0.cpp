#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a336c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_14233c330.h"
#include "americas/src/sub_story/game/control/control_14233c340.h"
#include "americas/src/sub_story/game/control/control_14233c350.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/streaming/streaming_142341560.h"
#include "americas/src/sub_story/game/scene/scene_142344130.h"
#include "americas/src/sub_story/game/scene/scene_142344160.h"
#include "americas/src/sub_story/game/network/network_14589ce90.h"
#include "americas/src/sub_story/game/network/network_1458dffd0.h"
#include "americas/src/sub_story/game/task/ai_145ca2f30.h"

uint64_t sub_145a336c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146865df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146865df8)), ((uint64_t)(sub_14233c330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14589ce90)), ((uint64_t)(sub_14233c340)), ((uint64_t)(sub_14233c350)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a33720());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33720(void)
{
    return sub_145a33730();
}

uint64_t sub_145a33730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864eb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864eb8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca2f30)), ((uint64_t)(sub_142341560)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a33790());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33790(void)
{
    return sub_145a337a0();
}

uint64_t sub_145a337a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146864c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146864c70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a337e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a337e0(void)
{
    return sub_145a337f0();
}

uint64_t sub_145a337f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468642e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468642e8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142344130)), ((uint64_t)(sub_142344160)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dffd0());
    }
    return (uint64_t)v1;
}
