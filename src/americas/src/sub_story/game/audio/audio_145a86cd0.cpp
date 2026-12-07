#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a86cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bfa0.h"
#include "americas/src/sub_story/game/animation/animation_142f1bfc0.h"
#include "americas/src/sub_story/game/peds/peds_142f1c250.h"
#include "americas/src/sub_story/game/system/system_1456e1af0.h"
#include "americas/src/sub_story/game/text/text_145829900.h"
#include "americas/src/sub_story/game/audio/audio_145d21520.h"
#include "americas/src/sub_story/game/audio/audio_145d21550.h"

uint64_t sub_145a86cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fd38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5fd38)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d21520)), ((uint64_t)(sub_142f1bfa0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86d30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86d30(void)
{
    return sub_145a86d40();
}

uint64_t sub_145a86d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fd18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5fd18)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1c200)), ((uint64_t)(sub_142f1c230)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a86da0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a86da0(void)
{
    return sub_145a86db0();
}

uint64_t sub_145a86db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fcf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5fcf8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d21550)), ((uint64_t)(sub_142f1c250)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a5fc7f = sub_145829900();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145829900());
    }
    return (uint64_t)v1;
}
