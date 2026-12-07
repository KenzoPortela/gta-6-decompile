#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bc540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/peds/peds_1430114a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458794d0.h"

uint64_t sub_1459bc540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a934a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a934a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430114a0)), ((uint64_t)(sub_1430114d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a9340d = sub_1459bc5c0();
        *(uint64_u *)&g_146a93469 = sub_1458794d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419bea10());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bc5c0(void)
{
    return sub_1459bc5d0();
}

uint64_t sub_1459bc5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a93290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a93290)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419bea10());
    }
    return (uint64_t)v1;
}
