#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47e10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/stats/stats_1418be6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/task/ai_142cbc820.h"
#include "americas/src/sub_story/game/task/ai_142cbcc60.h"
#include "americas/src/sub_story/game/task/ai_142cbcc90.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbcf70.h"
#include "americas/src/sub_story/game/task/ai_145ec6380.h"

uint64_t sub_145a47e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a04bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a04bc0)), ((uint64_t)(sub_145ec6380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcc60)), ((uint64_t)(sub_142cbcc90)), ((uint64_t)(sub_142cbcf70)));
        *(uint64_u *)&g_146a04b3f = sub_145a47e70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47e70(void)
{
    return sub_145a47e80();
}

uint64_t sub_145a47e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a04ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a04ad0)), ((uint64_t)(sub_142cbd070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbd080)), ((uint64_t)(sub_1418be6c0)), ((uint64_t)(sub_142cbd0b0)));
        *(uint64_u *)&g_146a04a53 = sub_145a47ee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47ee0(void)
{
    return sub_145a47ef0();
}

uint64_t sub_145a47ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a046c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a046c0)), ((uint64_t)(sub_142cbd240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_142cbd250)));
        *(uint64_u *)&g_146a04641 = sub_145a47f50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a47f50(void)
{
    return sub_145a47f60();
}

uint64_t sub_145a47f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05728)), ((uint64_t)(sub_142cbc820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a0569b = sub_140435740();
    }
    return (uint64_t)v1;
}
