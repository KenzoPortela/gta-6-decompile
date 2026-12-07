#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458deb50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f3a0.h"
#include "americas/src/sub_story/game/physics/physics_14067f620.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/physics/physics_1420395a0.h"
#include "americas/src/sub_story/game/camera/camera_1420395d0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"
#include "americas/src/sub_story/game/task/ai_1436191d0.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/task/ai_143619780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ee0550.h"

uint64_t sub_1458deb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62030)), ((uint64_t)(sub_145ee0550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0320)), ((uint64_t)(sub_142bb0360)), ((uint64_t)(sub_1436191d0)));
        *(uint64_u *)&g_146b61f29 = sub_1458debc0();
        *(uint64_u *)&g_146b61fad = sub_1458ded10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458debc0(void)
{
    return sub_1458debd0();
}

uint64_t sub_1458debd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60d70)), ((uint64_t)(sub_143619760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143619770)));
        *(uint64_u *)&g_146b60c25 = sub_1458dec40();
        *(uint64_u *)&g_146b60ced = sub_1458dec50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dec40(void)
{
    return sub_1458dec80();
}

uint64_t sub_1458dec50(void)
{
    return ((uint64_t)(sub_1458dec60()));
}

struct class_14659e650 *sub_1458dec60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60d98));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60d98)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1458dec80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b61a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b61a00)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420395a0)), ((uint64_t)(sub_143619700)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b6109d, 0xdec06dd8, 0, sub_140c10490);
        sub_141293be0(&g_146b610c5, 0xb99b1878);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ded10());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ded10(void)
{
    return sub_1458ded20();
}

uint64_t sub_1458ded20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60bb0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420395d0)), ((uint64_t)(sub_143619780)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
