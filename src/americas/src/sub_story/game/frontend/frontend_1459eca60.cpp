#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eca60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/system/system_1423ce310.h"
#include "americas/src/sub_story/game/system/system_1423ce350.h"
#include "americas/src/sub_story/game/vfx/vfx_1423ce380.h"
#include "americas/src/sub_story/game/system/system_1423ce3c0.h"
#include "americas/src/sub_story/game/system/system_1423ce410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722470.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_143ed3030.h"
#include "americas/src/sub_story/game/network/network_143ed3040.h"
#include "americas/src/sub_story/game/network/network_143ed3400.h"
#include "americas/src/sub_story/game/network/network_143ed3be0.h"
#include "americas/src/sub_story/game/network/network_143ed3bf0.h"
#include "americas/src/sub_story/game/network/network_143ed3c20.h"
#include "americas/src/sub_story/game/network/network_143ed3c30.h"
#include "americas/src/sub_story/game/network/network_143ed3d80.h"
#include "americas/src/sub_story/game/network/network_143ed3fb0.h"
#include "americas/src/sub_story/game/network/network_143ed3fc0.h"
#include "americas/src/sub_story/game/network/network_143ed4010.h"
#include "americas/src/sub_story/game/network/network_143ed4050.h"
#include "americas/src/sub_story/game/network/network_143ed4110.h"
#include "americas/src/sub_story/game/network/network_143ed4120.h"
#include "americas/src/sub_story/game/network/network_143ed4170.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed41b0.h"
#include "americas/src/sub_story/game/network/network_143ed41e0.h"
#include "americas/src/sub_story/game/network/network_143ed41f0.h"
#include "americas/src/sub_story/game/network/network_143ed4200.h"
#include "americas/src/sub_story/game/network/network_143ed4290.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_1459eca60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6c830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6c830)), ((uint64_t)(sub_143ed3030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f7d0)), ((uint64_t)(sub_14276f820)), ((uint64_t)(sub_143ed3040)));
        *(uint64_u *)&g_146c6c547 = sub_1459ecaf0();
        *(uint64_u *)&g_146c6c5e3 = sub_1459ecb00();
        *(uint64_u *)&g_146c6c67f = sub_1459ecaf0();
        *(uint64_u *)&g_146c6c71b = sub_1459ecb10();
        *(uint64_u *)&g_146c6c7b7 = sub_14582c6e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecaf0(void)
{
    return sub_1459ecbc0();
}

uint64_t sub_1459ecb00(void)
{
    return sub_1459ecb20();
}

uint64_t sub_1459ecb10(void)
{
    return sub_1459ecb70();
}

uint64_t sub_1459ecb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a498)), ((uint64_t)(sub_143ed41e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce310)), ((uint64_t)(sub_1423ce350)), ((uint64_t)(sub_1423ce380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecb70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a5c0)), ((uint64_t)(sub_143ed4110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed4120)), ((uint64_t)(sub_143ed4170)), ((uint64_t)(sub_143ed41b0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6c3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6c3e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed3400)), ((uint64_t)(sub_143ed3430)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6c072 = sub_14582c6e0();
        *(uint64_u *)&g_146c6c10e = sub_14582c6e0();
        *(uint64_u *)&g_146c6c1aa = sub_14582c6e0();
        *(uint64_u *)&g_146c6c246 = sub_1459ecc60();
        *(uint64_u *)&g_146c6c2e2 = sub_1459ecc70();
        *(uint64_u *)&g_146c6c3aa = sub_1459ecc80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecc60(void)
{
    return sub_1459ecc90();
}

uint64_t sub_1459ecc70(void)
{
    return sub_1459ecce0();
}

uint64_t sub_1459ecc80(void)
{
    return sub_1459ecda0();
}

uint64_t sub_1459ecc90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a758)), ((uint64_t)(sub_143ed3fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed3fc0)), ((uint64_t)(sub_143ed4010)), ((uint64_t)(sub_143ed4050)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a3d0)), ((uint64_t)(sub_143ed41f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed4200)), ((uint64_t)(sub_143ed4230)), ((uint64_t)(sub_142722470)));
        *(uint64_u *)&g_146c6a353 = sub_1459ecd40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecd40(void)
{
    return sub_1459ecd50();
}

uint64_t sub_1459ecd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6a258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6a258)), ((uint64_t)(sub_143ed4290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce3c0)), ((uint64_t)(sub_1423ce410)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ecda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6b558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6b558)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed3bf0)), ((uint64_t)(sub_143ed3c20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c6b4df = sub_1459ece00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ece00(void)
{
    return sub_1459ece10();
}

uint64_t sub_1459ece10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6b438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6b438)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ed3c30)), ((uint64_t)(sub_143ed3c90)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
