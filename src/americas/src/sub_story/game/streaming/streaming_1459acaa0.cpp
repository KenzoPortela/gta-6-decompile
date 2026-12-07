#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459acaa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140fa8f30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_141400f70.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/scene/scene_142d1daa0.h"
#include "americas/src/sub_story/game/scene/scene_142d1dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142d1df70.h"
#include "americas/src/sub_story/game/renderer/renderer_142d1dfa0.h"
#include "americas/src/sub_story/game/task/ai_142d1dfb0.h"
#include "americas/src/sub_story/game/task/ai_142d1dfc0.h"
#include "americas/src/sub_story/game/task/ai_142d1dfd0.h"
#include "americas/src/sub_story/game/task/ai_142d1e000.h"
#include "americas/src/sub_story/game/task/ai_142d2db10.h"
#include "americas/src/sub_story/game/task/ai_142d2db20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9f00.h"
#include "americas/src/sub_story/game/scene/scene_145d0d240.h"
#include "americas/src/sub_story/game/weapons/weapons_145eca130.h"

uint64_t sub_1459acaa0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a15160;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a15160, sub_145eca130);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142d1df70, sub_142d1dfa0, sub_142d1dfb0);
        *(uint64_u *)&g_146a15015 = sub_1459acb10();
        *(uint64_u *)&g_146a150dd = sub_1459acb20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459acb10(void)
{
    return sub_1459acb30();
}

uint64_t sub_1459acb20(void)
{
    return sub_1459acc10();
}

uint64_t sub_1459acb30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a14f80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a14f80, sub_142d1dfc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142d1dfd0, sub_141400f70, sub_142d1e000);
        *(uint64_u *)&g_146a14e69 = sub_1459acba0();
        *(uint64_u *)&g_146a14f05 = sub_1459acba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459acba0(void)
{
    return sub_1459acbb0();
}

uint64_t sub_1459acbb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a13778;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a13778, sub_142d2db10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142d2db20, sub_140fa8f30, sub_140004380);
        sub_141293be0(&g_146a1372f, 0x5d1519f7, 48, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459acc10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a15480;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a15480, sub_1457c9ef0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d0d240, sub_142d1daa0, sub_140c10490);
        *(uint64_u *)&g_146a15403 = sub_1459acc80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459acc90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459acc80(void)
{
    return sub_1459accc0();
}

uint64_t sub_1459acc90(void)
{
    return sub_1459acca0();
}

struct class_14659e650 *sub_1459acca0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a15330;
    if (v1 != NULL) {
        return v1;
    }
    return sub_140c884b0(&g_146a15330, sub_1408cefd0);
}

uint64_t sub_1459accc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a153b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a153b8, sub_142d1dba0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd5d50, sub_1422ea3a0, sub_140004380);
    }
    return (uint64_t)v1;
}
