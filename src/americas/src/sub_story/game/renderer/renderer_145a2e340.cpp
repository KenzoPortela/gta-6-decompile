#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/animation/animation_142f1c5d0.h"
#include "americas/src/sub_story/game/animation/animation_142f1c5e0.h"
#include "americas/src/sub_story/game/animation/animation_142f1c630.h"
#include "americas/src/sub_story/game/animation/animation_142f1c670.h"
#include "americas/src/sub_story/game/animation/animation_142f1c680.h"
#include "americas/src/sub_story/game/animation/animation_142f1c6b0.h"
#include "americas/src/sub_story/game/peds/peds_142f1c6c0.h"
#include "americas/src/sub_story/game/peds/peds_142f1c6d0.h"
#include "americas/src/sub_story/game/peds/peds_142f1c700.h"
#include "americas/src/sub_story/game/peds/peds_142f1c710.h"
#include "americas/src/sub_story/game/peds/peds_142f1c720.h"
#include "americas/src/sub_story/game/peds/peds_142f1c750.h"
#include "americas/src/sub_story/game/peds/peds_142f1c7e0.h"
#include "americas/src/sub_story/game/scene/scene_142f1c810.h"

uint64_t sub_145a2e340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5f098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5f098)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c7e0)), ((uint64_t)(sub_142f1c810)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5f05f = sub_145a2e3b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2e3b0(void)
{
    return sub_145a2e3c0();
}

uint64_t sub_145a2e3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5faf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5faf8)), ((uint64_t)(sub_142f1c5d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c5e0)), ((uint64_t)(sub_142f1c630)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a5fa03 = sub_145a2e440();
        *(uint64_u *)&g_146a5fa5f = sub_145a2e450();
        *(uint64_u *)&g_146a5fabb = sub_145a2e460();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2e440(void)
{
    return sub_145a2e470();
}

uint64_t sub_145a2e450(void)
{
    return sub_145a2e4c0();
}

uint64_t sub_145a2e460(void)
{
    return sub_145a2e510();
}

uint64_t sub_145a2e470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5f2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5f2f0)), ((uint64_t)(sub_142f1c710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c720)), ((uint64_t)(sub_142f1c750)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2e4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5f378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5f378)), ((uint64_t)(sub_142f1c6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c6d0)), ((uint64_t)(sub_142f1c700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2e510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5f940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5f940)), ((uint64_t)(sub_142f1c670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c680)), ((uint64_t)(sub_142f1c6b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
