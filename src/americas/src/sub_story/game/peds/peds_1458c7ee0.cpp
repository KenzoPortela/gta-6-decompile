#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7ee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/task/ai_143506940.h"
#include "americas/src/sub_story/game/task/ai_143506b80.h"
#include "americas/src/sub_story/game/task/ai_143506c30.h"
#include "americas/src/sub_story/game/network/network_145879870.h"

uint64_t sub_1458c7ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b730)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143506940)), ((uint64_t)(sub_1435069a0)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3b487 = sub_1458c7f80();
        *(uint64_u *)&g_146b3b523 = sub_1458c7f80();
        *(uint64_u *)&g_146b3b5bf = sub_1458c7fa0();
        *(uint64_u *)&g_146b3b65b = sub_1458c7f90();
        *(uint64_u *)&g_146b3b6f7 = sub_145879870();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8020());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c7f80(void)
{
    return sub_1458c7fb0();
}

uint64_t sub_1458c7f90(void)
{
    return sub_1458c7ee0();
}

uint64_t sub_1458c7fa0(void)
{
    return sub_1458c8050();
}

uint64_t sub_1458c7fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b210)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143506c30)), ((uint64_t)(sub_143506c60)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3b1d4 = sub_145879870();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8020());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8020(void)
{
    return ((uint64_t)(sub_1458c8030()));
}

struct class_14659e650 *sub_1458c8030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b0f8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b0f8)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1458c8050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3b418)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143506b80)), ((uint64_t)(sub_143506bb0)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3b3de = sub_145879870();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8020());
    }
    return (uint64_t)v1;
}
