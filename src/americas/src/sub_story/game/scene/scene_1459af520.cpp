#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1459af520.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/task/ai_1446004b0.h"
#include "americas/src/sub_story/game/task/ai_1446006a0.h"
#include "americas/src/sub_story/game/task/ai_1446006d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446006e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600710.h"

uint64_t sub_1459af520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68d88)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446004b0)), ((uint64_t)(sub_1446004e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d68c93 = sub_141585360();
        *(uint64_u *)&g_146d68cef = sub_1459af5b0();
        *(uint64_u *)&g_146d68d4b = sub_1459af5c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af5b0(void)
{
    return sub_1459af5d0();
}

uint64_t sub_1459af5c0(void)
{
    return sub_1459af660();
}

uint64_t sub_1459af5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68be8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446006e0)), ((uint64_t)(sub_144600710)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459af630());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459af630(void)
{
    return ((uint64_t)(sub_1459af640()));
}

struct class_14659e650 *sub_1459af640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68b90));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68b90)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1459af660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68c48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446006a0)), ((uint64_t)(sub_1446006d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459af630());
    }
    return (uint64_t)v1;
}
