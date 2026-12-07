#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c3f90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/network/network_145885f00.h"
#include "americas/src/sub_story/game/system/system_145eb13c0.h"

uint64_t sub_1459c3f90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14688e020;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14688e020, sub_145eb13c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423fb940, sub_1423fb980, sub_1423fb9a0);
        *(uint64_u *)&g_14688ddd1 = sub_1459c4010();
        *(uint64_u *)&g_14688de99 = sub_1459c4020();
        *(uint64_u *)&g_14688dfa1 = sub_1459c40e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4010(void)
{
    return sub_1459c4030();
}

uint64_t sub_1459c4020(void)
{
    return sub_1459c4080();
}

uint64_t sub_1459c4030(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14688d9d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14688d9d8, sub_1423fbdf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423fbe00, sub_1423fbe40, sub_14235dac0);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4080(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14688dd50;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14688dd50, sub_1423fbba0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423fbbb0, sub_1423fbc00, sub_1423fbc40);
        *(uint64_u *)&g_14688dc3d = sub_1459c40e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c40e0(void)
{
    return sub_1459c40f0();
}

uint64_t sub_1459c40f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14688db98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14688db98, sub_1423fbd00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422a4640, sub_142255e80, sub_1423fbd10);
        *(uint64_u *)&g_14688daad = sub_1459c4150();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c4150(void)
{
    return sub_1459c4160();
}

uint64_t sub_1459c4160(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14688da60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14688da60, sub_1423fbd70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423fbd80, sub_1423fbdc0, sub_14235dac0);
    }
    return (uint64_t)v1;
}
