#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a97320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f01b0.h"
#include "americas/src/sub_story/game/control/control_1422f01c0.h"
#include "americas/src/sub_story/game/control/control_1422f01f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eef00.h"
#include "americas/src/sub_story/game/script/script_145ca0910.h"

uint64_t sub_145a97320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685cd60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685cd60)), ((uint64_t)(sub_1422f01b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0910)), ((uint64_t)(sub_1422f01c0)), ((uint64_t)(sub_1422f01f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a97380());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a97380(void)
{
    return sub_145a97390();
}

uint64_t sub_145a97390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685cd40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685cd40)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef00());
    }
    return (uint64_t)v1;
}
