#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"

uint64_t sub_145a27750(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab77d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab77d0, sub_1430e91e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422a4640, sub_142255e80, sub_1430e91f0);
        *(uint64_u *)&g_146ab76bb = sub_145a277c0();
        *(uint64_u *)&g_146ab7757 = sub_145a277d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a277c0(void)
{
    return sub_145a278a0();
}

uint64_t sub_145a277d0(void)
{
    return sub_145a277e0();
}

uint64_t sub_145a277e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab78c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab78c0, sub_1430e91d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab450, sub_145eaaee0, sub_1422a4070);
        *(uint64_u *)&g_146ab7845 = sub_145a27840();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27840(void)
{
    return sub_145a27850();
}

uint64_t sub_145a27850(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab7ff8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab7ff8, sub_1430e9080);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1430e9090, sub_1430e90c0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a278a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab7f30;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab7f30, sub_1430e90d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1430e90e0, sub_1430e9130, sub_142644740);
        *(uint64_u *)&g_146ab7dd9 = sub_145a27900();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27900(void)
{
    return sub_145a27910();
}

uint64_t sub_145a27910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ab7ae0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ab7ae0, sub_1430e9160);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1430e9170, sub_1430e91b0, sub_140004380);
    }
    return (uint64_t)v1;
}
