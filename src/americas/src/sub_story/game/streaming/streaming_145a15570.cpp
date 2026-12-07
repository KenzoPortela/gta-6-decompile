#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15570.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/control/control_1423397a0.h"
#include "americas/src/sub_story/game/control/control_1423397b0.h"
#include "americas/src/sub_story/game/control/control_14233a4b0.h"
#include "americas/src/sub_story/game/control/control_14233a540.h"
#include "americas/src/sub_story/game/control/control_14233a5b0.h"
#include "americas/src/sub_story/game/control/control_14233a5e0.h"

uint64_t sub_145a15570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866970)), ((uint64_t)(class_1461b7bf0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423397b0)), ((uint64_t)(sub_1423397e0)), ((uint64_t)(sub_1423397f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a155d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a155d0(void)
{
    return sub_145a155e0();
}

uint64_t sub_145a155e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866948)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a15620());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15620(void)
{
    return sub_145a15630();
}

uint64_t sub_145a15630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468667b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468667b8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233a4b0)), ((uint64_t)(sub_14233a540)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14686677b = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a156a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a156a0(void)
{
    return sub_145a156b0();
}

uint64_t sub_145a156b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866730)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14233a5b0)), ((uint64_t)(sub_14233a5e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468666cb = sub_14159d770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
