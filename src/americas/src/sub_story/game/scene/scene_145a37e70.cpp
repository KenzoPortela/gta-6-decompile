#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a37e70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/stats/stats_142085fc0.h"
#include "americas/src/sub_story/game/task/ai_14235e880.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f00.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f30.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/task/ai_143c5a030.h"
#include "americas/src/sub_story/game/task/ai_143c5a040.h"
#include "americas/src/sub_story/game/task/ai_143c5a090.h"
#include "americas/src/sub_story/game/task/ai_143c5a0a0.h"
#include "americas/src/sub_story/game/task/ai_143c5a100.h"

uint64_t sub_145a37e70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c27460;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c27460, sub_143c5a030);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a4f00, sub_1424a4f30, sub_143c5a040);
        *(uint64_u *)&g_146c27385 = sub_145a37ed0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37ed0(void)
{
    return sub_145a37ee0();
}

uint64_t sub_145a37ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c272d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c272d8, sub_143c5a090);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142085fc0, sub_143c5a0a0, sub_140004380);
        *(uint64_u *)&g_146c26e01 = sub_145a37f50();
        *(uint64_u *)&g_146c2729c = sub_145a37f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37f50(void)
{
    return sub_145a37fc0();
}

uint64_t sub_145a37f60(void)
{
    return sub_145a37f70();
}

uint64_t sub_145a37f70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b32e48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b32e48, sub_14340fe00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a37fc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c26d30;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c26d30, sub_143c5a100);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235e880, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
