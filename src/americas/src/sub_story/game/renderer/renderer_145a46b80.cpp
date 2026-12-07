#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46b80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_1432c4f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1432c50d0.h"
#include "americas/src/sub_story/game/audio/audio_1432c55c0.h"
#include "americas/src/sub_story/game/script/script_1432c55d0.h"
#include "americas/src/sub_story/game/script/script_1432c5610.h"
#include "americas/src/sub_story/game/script/script_1432c5630.h"
#include "americas/src/sub_story/game/script/script_1432c5660.h"
#include "americas/src/sub_story/game/script/script_1432c5670.h"
#include "americas/src/sub_story/game/script/script_1432c56a0.h"
#include "americas/src/sub_story/game/script/script_1432c56b0.h"
#include "americas/src/sub_story/game/script/script_1432c56e0.h"
#include "americas/src/sub_story/game/animation/animation_1458db0c0.h"

uint64_t sub_145a46b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02eb0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4f70)), ((uint64_t)(sub_1432c4fa0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b02e03 = sub_145a46bf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458db130());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46bf0(void)
{
    return sub_145a46c00();
}

uint64_t sub_145a46c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02b68)), ((uint64_t)(sub_1432c55c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c55d0)), ((uint64_t)(sub_1432c5610)), ((uint64_t)(sub_1432c5630)));
        *(uint64_u *)&g_146b02acd = sub_145a46c70();
        *(uint64_u *)&g_146b02b29 = sub_145a46c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46c70(void)
{
    return sub_145a46c90();
}

uint64_t sub_145a46c80(void)
{
    return sub_145a46ce0();
}

uint64_t sub_145a46c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02968)), ((uint64_t)(sub_1432c56e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a46ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02a78)), ((uint64_t)(sub_1432c5660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c5670)), ((uint64_t)(sub_1432c56a0)), ((uint64_t)(sub_1432c56b0)));
    }
    return (uint64_t)v1;
}
