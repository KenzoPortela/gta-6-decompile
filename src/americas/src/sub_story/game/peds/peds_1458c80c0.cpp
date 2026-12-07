#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c80c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/task/ai_143505860.h"
#include "americas/src/sub_story/game/task/ai_143505aa0.h"
#include "americas/src/sub_story/game/task/ai_143505b50.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_1458c80c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c5a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3c5a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143505860)), ((uint64_t)(sub_1435058c0)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3c2ff = sub_1458c8160();
        *(uint64_u *)&g_146b3c39b = sub_1458c8160();
        *(uint64_u *)&g_146b3c437 = sub_1458c8180();
        *(uint64_u *)&g_146b3c4d3 = sub_1458c8170();
        *(uint64_u *)&g_146b3c56f = sub_14582afb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8200());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8160(void)
{
    return sub_1458c8190();
}

uint64_t sub_1458c8170(void)
{
    return sub_1458c80c0();
}

uint64_t sub_1458c8180(void)
{
    return sub_1458c8230();
}

uint64_t sub_1458c8190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3c088)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143505b50)), ((uint64_t)(sub_143505b80)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3c04c = sub_14582afb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8200());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c8200(void)
{
    return ((uint64_t)(sub_1458c8210()));
}

struct class_14659e650 *sub_1458c8210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3bf70));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3bf70)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1458c8230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b3c290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b3c290)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143505aa0)), ((uint64_t)(sub_143505ad0)), ((uint64_t)(sub_143504000)));
        *(uint64_u *)&g_146b3c256 = sub_14582afb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c8200());
    }
    return (uint64_t)v1;
}
